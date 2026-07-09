#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_00719178
// Address: 0x719178 - 0x719280
void FUN_00719178_0x719178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00719178_0x719178");
#endif

    switch (ctx->pc) {
        case 0x71918cu: goto label_71918c;
        case 0x7191ccu: goto label_7191cc;
        case 0x7191d8u: goto label_7191d8;
        case 0x7191e4u: goto label_7191e4;
        case 0x7191f8u: goto label_7191f8;
        case 0x719204u: goto label_719204;
        case 0x719210u: goto label_719210;
        case 0x71925cu: goto label_71925c;
        case 0x719270u: goto label_719270;
        default: break;
    }

    ctx->pc = 0x719178u;

    // 0x719178: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x719178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x71917c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x71917cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x719180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x719180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x719184: 0xc1c61ae  jal         func_7186B8
    ctx->pc = 0x719184u;
    SET_GPR_U32(ctx, 31, 0x71918Cu);
    ctx->pc = 0x719188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719184u;
    // 0x719188: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7186B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7186B8u, 0x719184u, 0x71918Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71918Cu;
label_71918c:
    // 0x71918c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71918Cu;
    {
        const bool branch_taken_0x71918c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x719190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71918Cu;
        // 0x719190: 0x2e02000a  sltiu       $v0, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71918c) {
            ctx->pc = 0x71919Cu;
            goto label_71919c;
        }
    }
    ctx->pc = 0x719194u;
    // 0x719194: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x719194u;
    {
        const bool branch_taken_0x719194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719194u;
        // 0x719198: 0xaf9054ac  sw          $s0, 0x54AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21676), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719194) {
            ctx->pc = 0x719270u;
            goto label_719270;
        }
    }
    ctx->pc = 0x71919Cu;
label_71919c:
    // 0x71919c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x71919Cu;
    {
        const bool branch_taken_0x71919c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7191A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71919Cu;
        // 0x7191a0: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71919c) {
            ctx->pc = 0x719270u;
            goto label_719270;
        }
    }
    ctx->pc = 0x7191A4u;
    // 0x7191a4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x7191a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7191a8: 0x24426570  addiu       $v0, $v0, 0x6570
    ctx->pc = 0x7191a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25968));
    // 0x7191ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7191acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7191b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7191b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7191b4: 0x800008  jr          $a0
    ctx->pc = 0x7191B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7191BCu: goto label_7191bc;
            case 0x7191C4u: goto label_7191c4;
            case 0x7191F0u: goto label_7191f0;
            case 0x719228u: goto label_719228;
            case 0x719230u: goto label_719230;
            case 0x719238u: goto label_719238;
            case 0x719240u: goto label_719240;
            case 0x719248u: goto label_719248;
            case 0x719250u: goto label_719250;
            case 0x719264u: goto label_719264;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7191B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7191BCu;
label_7191bc:
    // 0x7191bc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x7191BCu;
    {
        const bool branch_taken_0x7191bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7191C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7191BCu;
        // 0x7191c0: 0x240400ab  addiu       $a0, $zero, 0xAB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7191bc) {
            ctx->pc = 0x719254u;
            goto label_719254;
        }
    }
    ctx->pc = 0x7191C4u;
label_7191c4:
    // 0x7191c4: 0xc1c61ac  jal         func_7186B0
    ctx->pc = 0x7191C4u;
    SET_GPR_U32(ctx, 31, 0x7191CCu);
    ctx->pc = 0x7191C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7191C4u;
    // 0x7191c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7186B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7186B0u, 0x7191C4u, 0x7191CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7191CCu;
label_7191cc:
    // 0x7191cc: 0x240400ac  addiu       $a0, $zero, 0xAC
    ctx->pc = 0x7191ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x7191d0: 0xc1c5f8e  jal         func_717E38
    ctx->pc = 0x7191D0u;
    SET_GPR_U32(ctx, 31, 0x7191D8u);
    ctx->pc = 0x7191D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7191D0u;
    // 0x7191d4: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717E38u, 0x7191D0u, 0x7191D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7191D8u;
label_7191d8:
    // 0x7191d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7191d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7191dc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x7191DCu;
    SET_GPR_U32(ctx, 31, 0x7191E4u);
    ctx->pc = 0x7191E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7191DCu;
    // 0x7191e0: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x7191DCu, 0x7191E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7191E4u;
label_7191e4:
    // 0x7191e4: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x7191e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x7191e8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7191E8u;
    {
        const bool branch_taken_0x7191e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7191ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7191E8u;
        // 0x7191ec: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7191e8) {
            ctx->pc = 0x719218u;
            goto label_719218;
        }
    }
    ctx->pc = 0x7191F0u;
label_7191f0:
    // 0x7191f0: 0xc1c61ac  jal         func_7186B0
    ctx->pc = 0x7191F0u;
    SET_GPR_U32(ctx, 31, 0x7191F8u);
    ctx->pc = 0x7191F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7191F0u;
    // 0x7191f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7186B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7186B0u, 0x7191F0u, 0x7191F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7191F8u;
label_7191f8:
    // 0x7191f8: 0x240400ac  addiu       $a0, $zero, 0xAC
    ctx->pc = 0x7191f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x7191fc: 0xc1c5f8e  jal         func_717E38
    ctx->pc = 0x7191FCu;
    SET_GPR_U32(ctx, 31, 0x719204u);
    ctx->pc = 0x719200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7191FCu;
    // 0x719200: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717E38u, 0x7191FCu, 0x719204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719204u;
label_719204:
    // 0x719204: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x719204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x719208: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x719208u;
    SET_GPR_U32(ctx, 31, 0x719210u);
    ctx->pc = 0x71920Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719208u;
    // 0x71920c: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x719208u, 0x719210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719210u;
label_719210:
    // 0x719210: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x719210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x719214: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x719214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_719218:
    // 0x719218: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x719218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x71921c: 0xac222c18  sw          $v0, 0x2C18($at)
    ctx->pc = 0x71921cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912C18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C18u, _value); } while (0);
    // 0x719220: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x719220u;
    {
        const bool branch_taken_0x719220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719220u;
        // 0x719224: 0xaf8354a4  sw          $v1, 0x54A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21668), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719220) {
            ctx->pc = 0x719270u;
            goto label_719270;
        }
    }
    ctx->pc = 0x719228u;
label_719228:
    // 0x719228: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x719228u;
    {
        const bool branch_taken_0x719228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719228u;
        // 0x71922c: 0x240400ac  addiu       $a0, $zero, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719228) {
            ctx->pc = 0x719254u;
            goto label_719254;
        }
    }
    ctx->pc = 0x719230u;
label_719230:
    // 0x719230: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x719230u;
    {
        const bool branch_taken_0x719230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719230u;
        // 0x719234: 0x240400ae  addiu       $a0, $zero, 0xAE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719230) {
            ctx->pc = 0x719254u;
            goto label_719254;
        }
    }
    ctx->pc = 0x719238u;
label_719238:
    // 0x719238: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x719238u;
    {
        const bool branch_taken_0x719238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719238u;
        // 0x71923c: 0x240400af  addiu       $a0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719238) {
            ctx->pc = 0x719254u;
            goto label_719254;
        }
    }
    ctx->pc = 0x719240u;
label_719240:
    // 0x719240: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x719240u;
    {
        const bool branch_taken_0x719240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719240u;
        // 0x719244: 0x240400b0  addiu       $a0, $zero, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719240) {
            ctx->pc = 0x719254u;
            goto label_719254;
        }
    }
    ctx->pc = 0x719248u;
label_719248:
    // 0x719248: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x719248u;
    {
        const bool branch_taken_0x719248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719248u;
        // 0x71924c: 0x240400b1  addiu       $a0, $zero, 0xB1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719248) {
            ctx->pc = 0x719254u;
            goto label_719254;
        }
    }
    ctx->pc = 0x719250u;
label_719250:
    // 0x719250: 0x240400b2  addiu       $a0, $zero, 0xB2
    ctx->pc = 0x719250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
label_719254:
    // 0x719254: 0xc1c5f8e  jal         func_717E38
    ctx->pc = 0x719254u;
    SET_GPR_U32(ctx, 31, 0x71925Cu);
    ctx->pc = 0x719258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719254u;
    // 0x719258: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717E38u, 0x719254u, 0x71925Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71925Cu;
label_71925c:
    // 0x71925c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x71925Cu;
    {
        const bool branch_taken_0x71925c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71925Cu;
        // 0x719260: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71925c) {
            ctx->pc = 0x719274u;
            goto label_719274;
        }
    }
    ctx->pc = 0x719264u;
label_719264:
    // 0x719264: 0x240400b3  addiu       $a0, $zero, 0xB3
    ctx->pc = 0x719264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 179));
    // 0x719268: 0xc1c5f8e  jal         func_717E38
    ctx->pc = 0x719268u;
    SET_GPR_U32(ctx, 31, 0x719270u);
    ctx->pc = 0x71926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719268u;
    // 0x71926c: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717E38u, 0x719268u, 0x719270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719270u;
label_719270:
    // 0x719270: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x719270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_719274:
    // 0x719274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x719274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x719278: 0x3e00008  jr          $ra
    ctx->pc = 0x719278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719278u;
        // 0x71927c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x719280u;
}
