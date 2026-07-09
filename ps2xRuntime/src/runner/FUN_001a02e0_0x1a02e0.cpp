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

// Function: FUN_001a02e0
// Address: 0x1a02e0 - 0x1a07a8
void FUN_001a02e0_0x1a02e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a02e0_0x1a02e0");
#endif

    switch (ctx->pc) {
        case 0x1a0340u: goto label_1a0340;
        case 0x1a0358u: goto label_1a0358;
        case 0x1a0378u: goto label_1a0378;
        case 0x1a0390u: goto label_1a0390;
        case 0x1a03a4u: goto label_1a03a4;
        case 0x1a0514u: goto label_1a0514;
        case 0x1a05c8u: goto label_1a05c8;
        case 0x1a0744u: goto label_1a0744;
        case 0x1a0758u: goto label_1a0758;
        default: break;
    }

    ctx->pc = 0x1a02e0u;

    // 0x1a02e0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x1a02e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x1a02e4: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x1a02e4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x1a02e8: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x1a02e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x1a02ec: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x1a02ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x1a02f0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1a02f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a02f4: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x1a02f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x1a02f8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1a02f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a02fc: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x1a02fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x1a0300: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1a0300u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0304: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x1a0304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x1a0308: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1a0308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a030c: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x1a030cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x1a0310: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a0310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0314: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x1a0314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x1a0318: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a0318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a031c: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x1a031cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x1a0320: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x1a0320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x1a0324: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x1a0324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x1a0328: 0xafa800c8  sw          $t0, 0xC8($sp)
    ctx->pc = 0x1a0328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 8));
    // 0x1a032c: 0xafa900cc  sw          $t1, 0xCC($sp)
    ctx->pc = 0x1a032cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 9));
    // 0x1a0330: 0xafaa00d0  sw          $t2, 0xD0($sp)
    ctx->pc = 0x1a0330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 10));
    // 0x1a0334: 0xafab00d4  sw          $t3, 0xD4($sp)
    ctx->pc = 0x1a0334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 11));
    // 0x1a0338: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1A0338u;
    SET_GPR_U32(ctx, 31, 0x1A0340u);
    ctx->pc = 0x1A033Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0338u;
    // 0x1a033c: 0x8fbe0188  lw          $fp, 0x188($sp) (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1A0338u, 0x1A0340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0340u;
label_1a0340:
    // 0x1a0340: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a0340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0344: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a0344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0348: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a0348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a034c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a034cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0350: 0xc073bda  jal         func_1CEF68
    ctx->pc = 0x1A0350u;
    SET_GPR_U32(ctx, 31, 0x1A0358u);
    ctx->pc = 0x1A0354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0350u;
    // 0x1a0354: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEF68u, 0x1A0350u, 0x1A0358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0358u;
label_1a0358:
    // 0x1a0358: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a0358u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a035c: 0x5640000d  bnel        $s2, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1A035Cu;
    {
        const bool branch_taken_0x1a035c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a035c) {
            ctx->pc = 0x1A0360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A035Cu;
            // 0x1a0360: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0394u;
            goto label_1a0394;
        }
    }
    ctx->pc = 0x1A0364u;
    // 0x1a0364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a0364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0368: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1a0368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a036c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1a036cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a0370: 0xc073d96  jal         func_1CF658
    ctx->pc = 0x1A0370u;
    SET_GPR_U32(ctx, 31, 0x1A0378u);
    ctx->pc = 0x1A0374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0370u;
    // 0x1a0374: 0x27a70090  addiu       $a3, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CF658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF658u, 0x1A0370u, 0x1A0378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0378u;
label_1a0378:
    // 0x1a0378: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a0378u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a037c: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A037Cu;
    {
        const bool branch_taken_0x1a037c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A037Cu;
        // 0x1a0380: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a037c) {
            ctx->pc = 0x1A0394u;
            goto label_1a0394;
        }
    }
    ctx->pc = 0x1A0384u;
    // 0x1a0384: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x1a0384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1a0388: 0xc073b4a  jal         func_1CED28
    ctx->pc = 0x1A0388u;
    SET_GPR_U32(ctx, 31, 0x1A0390u);
    ctx->pc = 0x1A038Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0388u;
    // 0x1a038c: 0x27a500c0  addiu       $a1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CED28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CED28u, 0x1A0388u, 0x1A0390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0390u;
label_1a0390:
    // 0x1a0390: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a0390u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a0394:
    // 0x1a0394: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0394u;
    {
        const bool branch_taken_0x1a0394 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0394u;
        // 0x1a0398: 0xafa000c4  sw          $zero, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0394) {
            ctx->pc = 0x1A03A8u;
            goto label_1a03a8;
        }
    }
    ctx->pc = 0x1A039Cu;
    // 0x1a039c: 0xc073b74  jal         func_1CEDD0
    ctx->pc = 0x1A039Cu;
    SET_GPR_U32(ctx, 31, 0x1A03A4u);
    ctx->pc = 0x1A03A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A039Cu;
    // 0x1a03a0: 0x27a400c4  addiu       $a0, $sp, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEDD0u, 0x1A039Cu, 0x1A03A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A03A4u;
label_1a03a4:
    // 0x1a03a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a03a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a03a8:
    // 0x1a03a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a03a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a03ac: 0x164000a4  bnez        $s2, . + 4 + (0xA4 << 2)
    ctx->pc = 0x1A03ACu;
    {
        const bool branch_taken_0x1a03ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A03B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A03ACu;
        // 0x1a03b0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a03ac) {
            ctx->pc = 0x1A0640u;
            goto label_1a0640;
        }
    }
    ctx->pc = 0x1A03B4u;
    // 0x1a03b4: 0x2e26001f  sltiu       $a2, $s1, 0x1F
    ctx->pc = 0x1a03b4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1a03b8: 0x14c0000c  bnez        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x1A03B8u;
    {
        const bool branch_taken_0x1a03b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A03BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A03B8u;
        // 0x1a03bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a03b8) {
            ctx->pc = 0x1A03ECu;
            goto label_1a03ec;
        }
    }
    ctx->pc = 0x1A03C0u;
    // 0x1a03c0: 0x2e220078  sltiu       $v0, $s1, 0x78
    ctx->pc = 0x1a03c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x1a03c4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A03C4u;
    {
        const bool branch_taken_0x1a03c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A03C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A03C4u;
        // 0x1a03c8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a03c4) {
            ctx->pc = 0x1A03E8u;
            goto label_1a03e8;
        }
    }
    ctx->pc = 0x1A03CCu;
    // 0x1a03cc: 0x2623ffe2  addiu       $v1, $s1, -0x1E
    ctx->pc = 0x1a03ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967266));
    // 0x1a03d0: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1a03d0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1a03d4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A03D4u;
    {
        const bool branch_taken_0x1a03d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a03d4) {
            ctx->pc = 0x1A03D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A03D4u;
            // 0x1a03d8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A03DCu;
            goto label_1a03dc;
        }
    }
    ctx->pc = 0x1A03DCu;
label_1a03dc:
    // 0x1a03dc: 0x1812  mflo        $v1
    ctx->pc = 0x1a03dcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1a03e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A03E0u;
    {
        const bool branch_taken_0x1a03e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A03E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A03E0u;
        // 0x1a03e4: 0x3064ffff  andi        $a0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a03e0) {
            ctx->pc = 0x1A03ECu;
            goto label_1a03ec;
        }
    }
    ctx->pc = 0x1A03E8u;
label_1a03e8:
    // 0x1a03e8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1a03e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1a03ec:
    // 0x1a03ec: 0x14c0000d  bnez        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x1A03ECu;
    {
        const bool branch_taken_0x1a03ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A03F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A03ECu;
        // 0x1a03f0: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a03ec) {
            ctx->pc = 0x1A0424u;
            goto label_1a0424;
        }
    }
    ctx->pc = 0x1A03F4u;
    // 0x1a03f4: 0x2e220078  sltiu       $v0, $s1, 0x78
    ctx->pc = 0x1a03f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x1a03f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A03F8u;
    {
        const bool branch_taken_0x1a03f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A03FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A03F8u;
        // 0x1a03fc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a03f8) {
            ctx->pc = 0x1A041Cu;
            goto label_1a041c;
        }
    }
    ctx->pc = 0x1A0400u;
    // 0x1a0400: 0x2623ffec  addiu       $v1, $s1, -0x14
    ctx->pc = 0x1a0400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967276));
    // 0x1a0404: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1a0404u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1a0408: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0408u;
    {
        const bool branch_taken_0x1a0408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0408) {
            ctx->pc = 0x1A040Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0408u;
            // 0x1a040c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0410u;
            goto label_1a0410;
        }
    }
    ctx->pc = 0x1A0410u;
label_1a0410:
    // 0x1a0410: 0x1812  mflo        $v1
    ctx->pc = 0x1a0410u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1a0414: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0414u;
    {
        const bool branch_taken_0x1a0414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0414u;
        // 0x1a0418: 0x3065ffff  andi        $a1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0414) {
            ctx->pc = 0x1A0428u;
            goto label_1a0428;
        }
    }
    ctx->pc = 0x1A041Cu;
label_1a041c:
    // 0x1a041c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A041Cu;
    {
        const bool branch_taken_0x1a041c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A041Cu;
        // 0x1a0420: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a041c) {
            ctx->pc = 0x1A0428u;
            goto label_1a0428;
        }
    }
    ctx->pc = 0x1A0424u;
label_1a0424:
    // 0x1a0424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a0424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a0428:
    // 0x1a0428: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A0428u;
    {
        const bool branch_taken_0x1a0428 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0428u;
        // 0x1a042c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0428) {
            ctx->pc = 0x1A0440u;
            goto label_1a0440;
        }
    }
    ctx->pc = 0x1A0430u;
    // 0x1a0430: 0x2e220078  sltiu       $v0, $s1, 0x78
    ctx->pc = 0x1a0430u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x1a0434: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A0434u;
    {
        const bool branch_taken_0x1a0434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0434u;
        // 0x1a0438: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0434) {
            ctx->pc = 0x1A0454u;
            goto label_1a0454;
        }
    }
    ctx->pc = 0x1A043Cu;
    // 0x1a043c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1a043cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1a0440:
    // 0x1a0440: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x1a0440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1a0444: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1a0444u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0448: 0x8c890030  lw          $t1, 0x30($a0)
    ctx->pc = 0x1a0448u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1a044c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x1A044Cu;
    {
        const bool branch_taken_0x1a044c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A044Cu;
        // 0x1a0450: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a044c) {
            ctx->pc = 0x1A0600u;
            goto label_1a0600;
        }
    }
    ctx->pc = 0x1A0454u;
label_1a0454:
    // 0x1a0454: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1a0454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a0458: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x1a0458u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a045c: 0x2624ffe2  addiu       $a0, $s1, -0x1E
    ctx->pc = 0x1a045cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967266));
    // 0x1a0460: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1a0460u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0464: 0x828823  subu        $s1, $a0, $v0
    ctx->pc = 0x1a0464u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a0468: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A0468u;
    {
        const bool branch_taken_0x1a0468 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x1A046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0468u;
        // 0x1a046c: 0x3a38021  addu        $s0, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0468) {
            ctx->pc = 0x1A0484u;
            goto label_1a0484;
        }
    }
    ctx->pc = 0x1A0470u;
    // 0x1a0470: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1a0470u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a0474: 0x0  nop
    ctx->pc = 0x1a0474u;
    // NOP
    // 0x1a0478: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a0478u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a047c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A047Cu;
    {
        const bool branch_taken_0x1a047c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A047Cu;
        // 0x1a0480: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a047c) {
            ctx->pc = 0x1A04A4u;
            goto label_1a04a4;
        }
    }
    ctx->pc = 0x1A0484u;
label_1a0484:
    // 0x1a0484: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1a0484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1a0488: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x1a0488u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x1a048c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1a048cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1a0490: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a0490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a0494: 0x0  nop
    ctx->pc = 0x1a0494u;
    // NOP
    // 0x1a0498: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a0498u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a049c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1a049cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x1a04a0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1a04a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1a04a4:
    // 0x1a04a4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1a04a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1a04a8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1a04a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1a04ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1a04acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a04b0: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x1a04b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x1a04b4: 0x3b32821  addu        $a1, $sp, $s3
    ctx->pc = 0x1a04b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 19)));
    // 0x1a04b8: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x1a04b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a04bc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a04bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a04c0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a04c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a04c4: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1a04c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a04c8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A04C8u;
    {
        const bool branch_taken_0x1a04c8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1A04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04C8u;
        // 0x1a04cc: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a04c8) {
            ctx->pc = 0x1A04E4u;
            goto label_1a04e4;
        }
    }
    ctx->pc = 0x1A04D0u;
    // 0x1a04d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a04d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a04d4: 0x0  nop
    ctx->pc = 0x1a04d4u;
    // NOP
    // 0x1a04d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a04d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a04dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A04DCu;
    {
        const bool branch_taken_0x1a04dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A04E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04DCu;
        // 0x1a04e0: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a04dc) {
            ctx->pc = 0x1A0504u;
            goto label_1a0504;
        }
    }
    ctx->pc = 0x1A04E4u;
label_1a04e4:
    // 0x1a04e4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1a04e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a04e8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a04e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a04ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1a04ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1a04f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a04f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a04f4: 0x0  nop
    ctx->pc = 0x1a04f4u;
    // NOP
    // 0x1a04f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a04f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a04fc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1a04fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1a0500: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1a0500u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1a0504:
    // 0x1a0504: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1a0504u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1a0508: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1a0508u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a050c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1A050Cu;
    SET_GPR_U32(ctx, 31, 0x1A0514u);
    ctx->pc = 0x1A0510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A050Cu;
    // 0x1a0510: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1A050Cu, 0x1A0514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0514u;
label_1a0514:
    // 0x1a0514: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1a0514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a0518: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x1a0518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a051c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1a051cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0520: 0x73a821  addu        $s5, $v1, $s3
    ctx->pc = 0x1a0520u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1a0524: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A0524u;
    {
        const bool branch_taken_0x1a0524 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x1A0528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0524u;
        // 0x1a0528: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0524) {
            ctx->pc = 0x1A0540u;
            goto label_1a0540;
        }
    }
    ctx->pc = 0x1A052Cu;
    // 0x1a052c: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1a052cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a0530: 0x0  nop
    ctx->pc = 0x1a0530u;
    // NOP
    // 0x1a0534: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a0534u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a0538: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A0538u;
    {
        const bool branch_taken_0x1a0538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0538u;
        // 0x1a053c: 0xb32021  addu        $a0, $a1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0538) {
            ctx->pc = 0x1A0560u;
            goto label_1a0560;
        }
    }
    ctx->pc = 0x1A0540u;
label_1a0540:
    // 0x1a0540: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1a0540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1a0544: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x1a0544u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x1a0548: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1a0548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1a054c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a054cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a0550: 0x0  nop
    ctx->pc = 0x1a0550u;
    // NOP
    // 0x1a0554: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a0554u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a0558: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1a0558u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x1a055c: 0xb32021  addu        $a0, $a1, $s3
    ctx->pc = 0x1a055cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
label_1a0560:
    // 0x1a0560: 0xb41021  addu        $v0, $a1, $s4
    ctx->pc = 0x1a0560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x1a0564: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1a0564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a0568: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a0568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a056c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1a056cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1a0570: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1a0570u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1a0574: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1a0574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0578: 0xa31023  subu        $v0, $a1, $v1
    ctx->pc = 0x1a0578u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1a057c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A057Cu;
    {
        const bool branch_taken_0x1a057c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1A0580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A057Cu;
        // 0x1a0580: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a057c) {
            ctx->pc = 0x1A0598u;
            goto label_1a0598;
        }
    }
    ctx->pc = 0x1A0584u;
    // 0x1a0584: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a0584u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0588: 0x0  nop
    ctx->pc = 0x1a0588u;
    // NOP
    // 0x1a058c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a058cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a0590: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A0590u;
    {
        const bool branch_taken_0x1a0590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0590u;
        // 0x1a0594: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0590) {
            ctx->pc = 0x1A05B8u;
            goto label_1a05b8;
        }
    }
    ctx->pc = 0x1A0598u;
label_1a0598:
    // 0x1a0598: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1a0598u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a059c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a059cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a05a0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1a05a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1a05a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a05a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a05a8: 0x0  nop
    ctx->pc = 0x1a05a8u;
    // NOP
    // 0x1a05ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a05acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a05b0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1a05b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1a05b4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1a05b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1a05b8:
    // 0x1a05b8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1a05b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1a05bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1a05bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a05c0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1A05C0u;
    SET_GPR_U32(ctx, 31, 0x1A05C8u);
    ctx->pc = 0x1A05C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A05C0u;
    // 0x1a05c4: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1A05C0u, 0x1A05C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A05C8u;
label_1a05c8:
    // 0x1a05c8: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1a05c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1a05cc: 0x624821  addu        $t1, $v1, $v0
    ctx->pc = 0x1a05ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a05d0: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x1a05d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a05d4: 0x532821  addu        $a1, $v0, $s3
    ctx->pc = 0x1a05d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a05d8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1a05d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1a05dc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1a05dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a05e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1a05e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a05e4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1a05e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a05e8: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x1a05e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a05ec: 0x532821  addu        $a1, $v0, $s3
    ctx->pc = 0x1a05ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a05f0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1a05f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1a05f4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1a05f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a05f8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1a05f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a05fc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1a05fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1a0600:
    // 0x1a0600: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1a0600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a0604: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1a0604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a0608: 0x2022018  mult        $a0, $s0, $v0
    ctx->pc = 0x1a0608u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1a060c: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x1a060cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1a0610: 0x1221818  mult        $v1, $t1, $v0
    ctx->pc = 0x1a0610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1a0614: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1a0614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a0618: 0x24840032  addiu       $a0, $a0, 0x32
    ctx->pc = 0x1a0618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 50));
    // 0x1a061c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A061Cu;
    {
        const bool branch_taken_0x1a061c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a061c) {
            ctx->pc = 0x1A0620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A061Cu;
            // 0x1a0620: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0624u;
            goto label_1a0624;
        }
    }
    ctx->pc = 0x1A0624u;
label_1a0624:
    // 0x1a0624: 0x24630032  addiu       $v1, $v1, 0x32
    ctx->pc = 0x1a0624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 50));
    // 0x1a0628: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1a0628u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1a062c: 0x1812  mflo        $v1
    ctx->pc = 0x1a062cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1a0630: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x1a0630u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1a0634: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x1a0634u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0638: 0x2012  mflo        $a0
    ctx->pc = 0x1a0638u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1a063c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a063cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a0640:
    // 0x1a0640: 0x2f6001b  divu        $zero, $s7, $s6
    ctx->pc = 0x1a0640u;
    { uint32_t divisor = GPR_U32(ctx, 22); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 23) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 23) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,23); } }
    // 0x1a0644: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0644u;
    {
        const bool branch_taken_0x1a0644 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0644) {
            ctx->pc = 0x1A0648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0644u;
            // 0x1a0648: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A064Cu;
            goto label_1a064c;
        }
    }
    ctx->pc = 0x1A064Cu;
label_1a064c:
    // 0x1a064c: 0x2012  mflo        $a0
    ctx->pc = 0x1a064cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1a0650: 0x1640003e  bnez        $s2, . + 4 + (0x3E << 2)
    ctx->pc = 0x1A0650u;
    {
        const bool branch_taken_0x1a0650 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0650u;
        // 0x1a0654: 0x8fa30180  lw          $v1, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0650) {
            ctx->pc = 0x1A074Cu;
            goto label_1a074c;
        }
    }
    ctx->pc = 0x1A0658u;
    // 0x1a0658: 0x90102b  sltu        $v0, $a0, $s0
    ctx->pc = 0x1a0658u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1a065c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A065Cu;
    {
        const bool branch_taken_0x1a065c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A065Cu;
        // 0x1a0660: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a065c) {
            ctx->pc = 0x1A0698u;
            goto label_1a0698;
        }
    }
    ctx->pc = 0x1A0664u;
    // 0x1a0664: 0x2042823  subu        $a1, $s0, $a0
    ctx->pc = 0x1a0664u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1a0668: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a0668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a066c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x1a066cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1a0670: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A0670u;
    {
        const bool branch_taken_0x1a0670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0670u;
        // 0x1a0674: 0x8fa300d4  lw          $v1, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0670) {
            ctx->pc = 0x1A0688u;
            goto label_1a0688;
        }
    }
    ctx->pc = 0x1A0678u;
    // 0x1a0678: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1a0678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a067c: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x1a067cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1a0680: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A0680u;
    {
        const bool branch_taken_0x1a0680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0680u;
        // 0x1a0684: 0xa2800b  movn        $s0, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0680) {
            ctx->pc = 0x1A06A0u;
            goto label_1a06a0;
        }
    }
    ctx->pc = 0x1A0688u;
label_1a0688:
    // 0x1a0688: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x1a0688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1a068c: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x1a068cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1a0690: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0690u;
    {
        const bool branch_taken_0x1a0690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0690u;
        // 0x1a0694: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0690) {
            ctx->pc = 0x1A06A0u;
            goto label_1a06a0;
        }
    }
    ctx->pc = 0x1A0698u;
label_1a0698:
    // 0x1a0698: 0x8fb000c0  lw          $s0, 0xC0($sp)
    ctx->pc = 0x1a0698u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a069c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a069cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a06a0:
    // 0x1a06a0: 0x1640002a  bnez        $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A06A0u;
    {
        const bool branch_taken_0x1a06a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A06A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06A0u;
        // 0x1a06a4: 0x8fa30180  lw          $v1, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06a0) {
            ctx->pc = 0x1A074Cu;
            goto label_1a074c;
        }
    }
    ctx->pc = 0x1A06A8u;
    // 0x1a06a8: 0x89102b  sltu        $v0, $a0, $t1
    ctx->pc = 0x1a06a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1a06ac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A06ACu;
    {
        const bool branch_taken_0x1a06ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A06B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06ACu;
        // 0x1a06b0: 0x1241023  subu        $v0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06ac) {
            ctx->pc = 0x1A06CCu;
            goto label_1a06cc;
        }
    }
    ctx->pc = 0x1A06B4u;
    // 0x1a06b4: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x1a06b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1a06b8: 0x24840  sll         $t1, $v0, 1
    ctx->pc = 0x1a06b8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a06bc: 0x2098021  addu        $s0, $s0, $t1
    ctx->pc = 0x1a06bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x1a06c0: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x1a06c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1a06c4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1A06C4u;
    {
        const bool branch_taken_0x1a06c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A06C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06C4u;
        // 0x1a06c8: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06c4) {
            ctx->pc = 0x1A0714u;
            goto label_1a0714;
        }
    }
    ctx->pc = 0x1A06CCu;
label_1a06cc:
    // 0x1a06cc: 0x124102b  sltu        $v0, $t1, $a0
    ctx->pc = 0x1a06ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1a06d0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A06D0u;
    {
        const bool branch_taken_0x1a06d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A06D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06D0u;
        // 0x1a06d4: 0x891023  subu        $v0, $a0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06d0) {
            ctx->pc = 0x1A0714u;
            goto label_1a0714;
        }
    }
    ctx->pc = 0x1A06D8u;
    // 0x1a06d8: 0x24840  sll         $t1, $v0, 1
    ctx->pc = 0x1a06d8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a06dc: 0x2091823  subu        $v1, $s0, $t1
    ctx->pc = 0x1a06dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x1a06e0: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x1a06e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1a06e4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A06E4u;
    {
        const bool branch_taken_0x1a06e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A06E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06E4u;
        // 0x1a06e8: 0x8fa500d4  lw          $a1, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06e4) {
            ctx->pc = 0x1A0710u;
            goto label_1a0710;
        }
    }
    ctx->pc = 0x1A06ECu;
    // 0x1a06ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a06ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a06f0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A06F0u;
    {
        const bool branch_taken_0x1a06f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A06F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06F0u;
        // 0x1a06f4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06f0) {
            ctx->pc = 0x1A0700u;
            goto label_1a0700;
        }
    }
    ctx->pc = 0x1A06F8u;
    // 0x1a06f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A06F8u;
    {
        const bool branch_taken_0x1a06f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A06FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06F8u;
        // 0x1a06fc: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06f8) {
            ctx->pc = 0x1A0714u;
            goto label_1a0714;
        }
    }
    ctx->pc = 0x1A0700u;
label_1a0700:
    // 0x1a0700: 0x122102b  sltu        $v0, $t1, $v0
    ctx->pc = 0x1a0700u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1a0704: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a0704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0708: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A0708u;
    {
        const bool branch_taken_0x1a0708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0708u;
        // 0x1a070c: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0708) {
            ctx->pc = 0x1A0714u;
            goto label_1a0714;
        }
    }
    ctx->pc = 0x1A0710u;
label_1a0710:
    // 0x1a0710: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x1a0710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1a0714:
    // 0x1a0714: 0x1640000d  bnez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x1A0714u;
    {
        const bool branch_taken_0x1a0714 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0714u;
        // 0x1a0718: 0x8fa30180  lw          $v1, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0714) {
            ctx->pc = 0x1A074Cu;
            goto label_1a074c;
        }
    }
    ctx->pc = 0x1A071Cu;
    // 0x1a071c: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x1a071cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1a0720: 0x562018  mult        $a0, $v0, $s6
    ctx->pc = 0x1a0720u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1a0724: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x1a0724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1a0728: 0x13c00012  beqz        $fp, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A0728u;
    {
        const bool branch_taken_0x1a0728 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0728u;
        // 0x1a072c: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0728) {
            ctx->pc = 0x1A0774u;
            goto label_1a0774;
        }
    }
    ctx->pc = 0x1A0730u;
    // 0x1a0730: 0x8fa700c8  lw          $a3, 0xC8($sp)
    ctx->pc = 0x1a0730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1a0734: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1a0734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0738: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1a0738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a073c: 0xc067f64  jal         func_19FD90
    ctx->pc = 0x1A073Cu;
    SET_GPR_U32(ctx, 31, 0x1A0744u);
    ctx->pc = 0x1A0740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A073Cu;
    // 0x1a0740: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1A073Cu, 0x1A0744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0744u;
label_1a0744:
    // 0x1a0744: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1A0744u;
    {
        const bool branch_taken_0x1a0744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0744u;
        // 0x1a0748: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0744) {
            ctx->pc = 0x1A0778u;
            goto label_1a0778;
        }
    }
    ctx->pc = 0x1A074Cu;
label_1a074c:
    // 0x1a074c: 0x13c00009  beqz        $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A074Cu;
    {
        const bool branch_taken_0x1a074c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A074Cu;
        // 0x1a0750: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a074c) {
            ctx->pc = 0x1A0774u;
            goto label_1a0774;
        }
    }
    ctx->pc = 0x1A0754u;
    // 0x1a0754: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a0754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a0758:
    // 0x1a0758: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1a0758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a075c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1a075cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a0760: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x1a0760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x1a0764: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a0764u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a0768: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x1a0768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1a076c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A076Cu;
    {
        const bool branch_taken_0x1a076c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A076Cu;
        // 0x1a0770: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a076c) {
            ctx->pc = 0x1A0758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a0758;
        }
    }
    ctx->pc = 0x1A0774u;
label_1a0774:
    // 0x1a0774: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1a0774u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1a0778:
    // 0x1a0778: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x1a0778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1a077c: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x1a077cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1a0780: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x1a0780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1a0784: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x1a0784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1a0788: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x1a0788u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a078c: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x1a078cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a0790: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x1a0790u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a0794: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x1a0794u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a0798: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x1a0798u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a079c: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x1a079cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a07a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A07A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A07A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A07A0u;
        // 0x1a07a4: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A07A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A07A8u;
}
