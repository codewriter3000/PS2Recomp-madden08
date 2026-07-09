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

// Function: FUN_003ba1f0
// Address: 0x3ba1f0 - 0x3ba290
void FUN_003ba1f0_0x3ba1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ba1f0_0x3ba1f0");
#endif

    switch (ctx->pc) {
        case 0x3ba1f0u: goto label_3ba1f0;
        case 0x3ba1f4u: goto label_3ba1f4;
        case 0x3ba1f8u: goto label_3ba1f8;
        case 0x3ba1fcu: goto label_3ba1fc;
        case 0x3ba200u: goto label_3ba200;
        case 0x3ba204u: goto label_3ba204;
        case 0x3ba208u: goto label_3ba208;
        case 0x3ba20cu: goto label_3ba20c;
        case 0x3ba210u: goto label_3ba210;
        case 0x3ba214u: goto label_3ba214;
        case 0x3ba218u: goto label_3ba218;
        case 0x3ba21cu: goto label_3ba21c;
        case 0x3ba220u: goto label_3ba220;
        case 0x3ba224u: goto label_3ba224;
        case 0x3ba228u: goto label_3ba228;
        case 0x3ba22cu: goto label_3ba22c;
        case 0x3ba230u: goto label_3ba230;
        case 0x3ba234u: goto label_3ba234;
        case 0x3ba238u: goto label_3ba238;
        case 0x3ba23cu: goto label_3ba23c;
        case 0x3ba240u: goto label_3ba240;
        case 0x3ba244u: goto label_3ba244;
        case 0x3ba248u: goto label_3ba248;
        case 0x3ba24cu: goto label_3ba24c;
        case 0x3ba250u: goto label_3ba250;
        case 0x3ba254u: goto label_3ba254;
        case 0x3ba258u: goto label_3ba258;
        case 0x3ba25cu: goto label_3ba25c;
        case 0x3ba260u: goto label_3ba260;
        case 0x3ba264u: goto label_3ba264;
        case 0x3ba268u: goto label_3ba268;
        case 0x3ba26cu: goto label_3ba26c;
        case 0x3ba270u: goto label_3ba270;
        case 0x3ba274u: goto label_3ba274;
        case 0x3ba278u: goto label_3ba278;
        case 0x3ba27cu: goto label_3ba27c;
        case 0x3ba280u: goto label_3ba280;
        case 0x3ba284u: goto label_3ba284;
        case 0x3ba288u: goto label_3ba288;
        case 0x3ba28cu: goto label_3ba28c;
        default: break;
    }

    ctx->pc = 0x3ba1f0u;

label_3ba1f0:
    // 0x3ba1f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ba1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ba1f4:
    // 0x3ba1f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ba1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ba1f8:
    // 0x3ba1f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ba1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ba1fc:
    // 0x3ba1fc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ba1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ba200:
    // 0x3ba200: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ba200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ba204:
    // 0x3ba204: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ba208:
    // 0x3ba208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ba20c:
    // 0x3ba20c: 0x244222e8  addiu       $v0, $v0, 0x22E8
    ctx->pc = 0x3ba20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8936));
label_3ba210:
    // 0x3ba210: 0x24632310  addiu       $v1, $v1, 0x2310
    ctx->pc = 0x3ba210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8976));
label_3ba214:
    // 0x3ba214: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ba214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ba218:
    // 0x3ba218: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x3ba218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3ba21c:
    // 0x3ba21c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3ba21cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3ba220:
    // 0x3ba220: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3ba224:
    if (ctx->pc == 0x3BA224u) {
        ctx->pc = 0x3BA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA220u;
        // 0x3ba224: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA228u;
        goto label_3ba228;
    }
    ctx->pc = 0x3BA220u;
    {
        const bool branch_taken_0x3ba220 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA220u;
        // 0x3ba224: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba220) {
            ctx->pc = 0x3BA23Cu;
            goto label_3ba23c;
        }
    }
    ctx->pc = 0x3BA228u;
label_3ba228:
    // 0x3ba228: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3ba228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3ba22c:
    // 0x3ba22c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3ba22cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3ba230:
    // 0x3ba230: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3ba230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3ba234:
    // 0x3ba234: 0x60f809  jalr        $v1
label_3ba238:
    if (ctx->pc == 0x3BA238u) {
        ctx->pc = 0x3BA238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA234u;
        // 0x3ba238: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA23Cu;
        goto label_3ba23c;
    }
    ctx->pc = 0x3BA234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BA23Cu);
        ctx->pc = 0x3BA238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA234u;
        // 0x3ba238: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA234u, 0x3BA23Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BA23Cu;
label_3ba23c:
    // 0x3ba23c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3ba23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3ba240:
    // 0x3ba240: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3ba244:
    if (ctx->pc == 0x3BA244u) {
        ctx->pc = 0x3BA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA240u;
        // 0x3ba244: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA248u;
        goto label_3ba248;
    }
    ctx->pc = 0x3BA240u;
    {
        const bool branch_taken_0x3ba240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA240u;
        // 0x3ba244: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba240) {
            ctx->pc = 0x3BA254u;
            goto label_3ba254;
        }
    }
    ctx->pc = 0x3BA248u;
label_3ba248:
    // 0x3ba248: 0xc115d3c  jal         func_4574F0
label_3ba24c:
    if (ctx->pc == 0x3BA24Cu) {
        ctx->pc = 0x3BA250u;
        goto label_3ba250;
    }
    ctx->pc = 0x3BA248u;
    SET_GPR_U32(ctx, 31, 0x3BA250u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BA248u, 0x3BA250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA250u;
label_3ba250:
    // 0x3ba250: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ba250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ba254:
    // 0x3ba254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ba254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ba258:
    // 0x3ba258: 0x24422328  addiu       $v0, $v0, 0x2328
    ctx->pc = 0x3ba258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9000));
label_3ba25c:
    // 0x3ba25c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba25cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ba260:
    // 0x3ba260: 0xc0e3ccc  jal         func_38F330
label_3ba264:
    if (ctx->pc == 0x3BA264u) {
        ctx->pc = 0x3BA264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA260u;
        // 0x3ba264: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA268u;
        goto label_3ba268;
    }
    ctx->pc = 0x3BA260u;
    SET_GPR_U32(ctx, 31, 0x3BA268u);
    ctx->pc = 0x3BA264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA260u;
    // 0x3ba264: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3BA260u, 0x3BA268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA268u;
label_3ba268:
    // 0x3ba268: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3ba268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3ba26c:
    // 0x3ba26c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3ba270:
    if (ctx->pc == 0x3BA270u) {
        ctx->pc = 0x3BA270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA26Cu;
        // 0x3ba270: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA274u;
        goto label_3ba274;
    }
    ctx->pc = 0x3BA26Cu;
    {
        const bool branch_taken_0x3ba26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ba26c) {
            ctx->pc = 0x3BA270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BA26Cu;
            // 0x3ba270: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BA280u;
            goto label_3ba280;
        }
    }
    ctx->pc = 0x3BA274u;
label_3ba274:
    // 0x3ba274: 0xc115cfa  jal         func_4573E8
label_3ba278:
    if (ctx->pc == 0x3BA278u) {
        ctx->pc = 0x3BA278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA274u;
        // 0x3ba278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA27Cu;
        goto label_3ba27c;
    }
    ctx->pc = 0x3BA274u;
    SET_GPR_U32(ctx, 31, 0x3BA27Cu);
    ctx->pc = 0x3BA278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA274u;
    // 0x3ba278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BA274u, 0x3BA27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA27Cu;
label_3ba27c:
    // 0x3ba27c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ba27cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ba280:
    // 0x3ba280: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ba280u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ba284:
    // 0x3ba284: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ba288:
    // 0x3ba288: 0x3e00008  jr          $ra
label_3ba28c:
    if (ctx->pc == 0x3BA28Cu) {
        ctx->pc = 0x3BA28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA288u;
        // 0x3ba28c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA290u;
        goto label_fallthrough_0x3ba288;
    }
    ctx->pc = 0x3BA288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA288u;
        // 0x3ba28c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ba288:
    ctx->pc = 0x3BA290u;
}
