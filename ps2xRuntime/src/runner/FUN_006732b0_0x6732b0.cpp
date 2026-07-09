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

// Function: FUN_006732b0
// Address: 0x6732b0 - 0x673500
void FUN_006732b0_0x6732b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006732b0_0x6732b0");
#endif

    switch (ctx->pc) {
        case 0x6732e8u: goto label_6732e8;
        case 0x673330u: goto label_673330;
        case 0x673348u: goto label_673348;
        case 0x673358u: goto label_673358;
        case 0x673370u: goto label_673370;
        case 0x6733c0u: goto label_6733c0;
        case 0x6733d8u: goto label_6733d8;
        case 0x673410u: goto label_673410;
        case 0x673420u: goto label_673420;
        case 0x673430u: goto label_673430;
        case 0x673444u: goto label_673444;
        case 0x673458u: goto label_673458;
        case 0x6734a8u: goto label_6734a8;
        case 0x6734c0u: goto label_6734c0;
        case 0x6734d8u: goto label_6734d8;
        default: break;
    }

    ctx->pc = 0x6732b0u;

    // 0x6732b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6732b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6732b4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6732b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6732b8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6732b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6732bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6732bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6732c0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6732c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6732c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6732c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6732c8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6732c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6732cc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6732ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6732d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6732d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6732d4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6732d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6732d8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6732d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6732dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6732dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6732e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6732E0u;
    SET_GPR_U32(ctx, 31, 0x6732E8u);
    ctx->pc = 0x6732E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6732E0u;
    // 0x6732e4: 0x24a567f0  addiu       $a1, $a1, 0x67F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6732E0u, 0x6732E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6732E8u;
label_6732e8:
    // 0x6732e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6732e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6732ec: 0x1600007c  bnez        $s0, . + 4 + (0x7C << 2)
    ctx->pc = 0x6732ECu;
    {
        const bool branch_taken_0x6732ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6732F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6732ECu;
        // 0x6732f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6732ec) {
            ctx->pc = 0x6734E0u;
            goto label_6734e0;
        }
    }
    ctx->pc = 0x6732F4u;
    // 0x6732f4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6732f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6732f8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6732f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6732fc: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x6732FCu;
    {
        const bool branch_taken_0x6732fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x673300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6732FCu;
        // 0x673300: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6732fc) {
            ctx->pc = 0x6733D8u;
            goto label_6733d8;
        }
    }
    ctx->pc = 0x673304u;
    // 0x673304: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x673304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x673308: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x673308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x67330c: 0x24a56818  addiu       $a1, $a1, 0x6818
    ctx->pc = 0x67330cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26648));
    // 0x673310: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x673310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x673314: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673318: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x673318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x67331c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67331cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673320: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x673320u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x673324: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x673324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x673328: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673328u;
    SET_GPR_U32(ctx, 31, 0x673330u);
    ctx->pc = 0x67332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673328u;
    // 0x67332c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673328u, 0x673330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673330u;
label_673330:
    // 0x673330: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673334: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x673334u;
    {
        const bool branch_taken_0x673334 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673334u;
        // 0x673338: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673334) {
            ctx->pc = 0x67337Cu;
            goto label_67337c;
        }
    }
    ctx->pc = 0x67333Cu;
    // 0x67333c: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x67333cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x673340: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x673340u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x673344: 0x0  nop
    ctx->pc = 0x673344u;
    // NOP
label_673348:
    // 0x673348: 0x26456858  addiu       $a1, $s2, 0x6858
    ctx->pc = 0x673348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 26712));
    // 0x67334c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67334cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673350: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673350u;
    SET_GPR_U32(ctx, 31, 0x673358u);
    ctx->pc = 0x673354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673350u;
    // 0x673354: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673350u, 0x673358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673358u;
label_673358:
    // 0x673358: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67335c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67335Cu;
    {
        const bool branch_taken_0x67335c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67335Cu;
        // 0x673360: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67335c) {
            ctx->pc = 0x67337Cu;
            goto label_67337c;
        }
    }
    ctx->pc = 0x673364u;
    // 0x673364: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673368: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673368u;
    SET_GPR_U32(ctx, 31, 0x673370u);
    ctx->pc = 0x67336Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673368u;
    // 0x67336c: 0x26256878  addiu       $a1, $s1, 0x6878 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 26744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673368u, 0x673370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673370u;
label_673370:
    // 0x673370: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673374: 0x1200fff4  beqz        $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x673374u;
    {
        const bool branch_taken_0x673374 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x673378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673374u;
        // 0x673378: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673374) {
            ctx->pc = 0x673348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_673348;
        }
    }
    ctx->pc = 0x67337Cu;
label_67337c:
    // 0x67337c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67337Cu;
    {
        const bool branch_taken_0x67337c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x673380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67337Cu;
        // 0x673380: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67337c) {
            ctx->pc = 0x6733A0u;
            goto label_6733a0;
        }
    }
    ctx->pc = 0x673384u;
    // 0x673384: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x673384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x673388: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x673388u;
    {
        const bool branch_taken_0x673388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673388u;
        // 0x67338c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673388) {
            ctx->pc = 0x6733A0u;
            goto label_6733a0;
        }
    }
    ctx->pc = 0x673390u;
    // 0x673390: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673390u;
    {
        const bool branch_taken_0x673390 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x673394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673390u;
        // 0x673394: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673390) {
            ctx->pc = 0x6733A0u;
            goto label_6733a0;
        }
    }
    ctx->pc = 0x673398u;
    // 0x673398: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673398u;
    {
        const bool branch_taken_0x673398 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x67339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673398u;
        // 0x67339c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673398) {
            ctx->pc = 0x6733A8u;
            goto label_6733a8;
        }
    }
    ctx->pc = 0x6733A0u;
label_6733a0:
    // 0x6733a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6733a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6733a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6733a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6733a8:
    // 0x6733a8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6733A8u;
    {
        const bool branch_taken_0x6733a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6733ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6733A8u;
        // 0x6733ac: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6733a8) {
            ctx->pc = 0x6733C8u;
            goto label_6733c8;
        }
    }
    ctx->pc = 0x6733B0u;
    // 0x6733b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6733B0u;
    {
        const bool branch_taken_0x6733b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6733B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6733B0u;
        // 0x6733b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6733b0) {
            ctx->pc = 0x6733D8u;
            goto label_6733d8;
        }
    }
    ctx->pc = 0x6733B8u;
    // 0x6733b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6733B8u;
    SET_GPR_U32(ctx, 31, 0x6733C0u);
    ctx->pc = 0x6733BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6733B8u;
    // 0x6733bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6733B8u, 0x6733C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6733C0u;
label_6733c0:
    // 0x6733c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6733C0u;
    {
        const bool branch_taken_0x6733c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6733C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6733C0u;
        // 0x6733c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6733c0) {
            ctx->pc = 0x6733D8u;
            goto label_6733d8;
        }
    }
    ctx->pc = 0x6733C8u;
label_6733c8:
    // 0x6733c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6733C8u;
    {
        const bool branch_taken_0x6733c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6733c8) {
            ctx->pc = 0x6733D8u;
            goto label_6733d8;
        }
    }
    ctx->pc = 0x6733D0u;
    // 0x6733d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6733D0u;
    SET_GPR_U32(ctx, 31, 0x6733D8u);
    ctx->pc = 0x6733D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6733D0u;
    // 0x6733d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6733D0u, 0x6733D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6733D8u;
label_6733d8:
    // 0x6733d8: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x6733D8u;
    {
        const bool branch_taken_0x6733d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6733DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6733D8u;
        // 0x6733dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6733d8) {
            ctx->pc = 0x6734E0u;
            goto label_6734e0;
        }
    }
    ctx->pc = 0x6733E0u;
    // 0x6733e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6733e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6733e4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6733e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6733e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6733e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6733ec: 0x24a56888  addiu       $a1, $a1, 0x6888
    ctx->pc = 0x6733ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26760));
    // 0x6733f0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6733f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6733f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6733f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6733f8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6733f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6733fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6733fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673400: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x673400u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x673404: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x673404u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673408: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673408u;
    SET_GPR_U32(ctx, 31, 0x673410u);
    ctx->pc = 0x67340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673408u;
    // 0x67340c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673408u, 0x673410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673410u;
label_673410:
    // 0x673410: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673414: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x673414u;
    {
        const bool branch_taken_0x673414 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673414u;
        // 0x673418: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673414) {
            ctx->pc = 0x673464u;
            goto label_673464;
        }
    }
    ctx->pc = 0x67341Cu;
    // 0x67341c: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x67341cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
label_673420:
    // 0x673420: 0x26256858  addiu       $a1, $s1, 0x6858
    ctx->pc = 0x673420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 26712));
    // 0x673424: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x673424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673428: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673428u;
    SET_GPR_U32(ctx, 31, 0x673430u);
    ctx->pc = 0x67342Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673428u;
    // 0x67342c: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673428u, 0x673430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673430u;
label_673430:
    // 0x673430: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673434: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x673434u;
    {
        const bool branch_taken_0x673434 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673434u;
        // 0x673438: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673434) {
            ctx->pc = 0x673464u;
            goto label_673464;
        }
    }
    ctx->pc = 0x67343Cu;
    // 0x67343c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x67343Cu;
    SET_GPR_U32(ctx, 31, 0x673444u);
    ctx->pc = 0x673440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67343Cu;
    // 0x673440: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x67343Cu, 0x673444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673444u;
label_673444:
    // 0x673444: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x673444u;
    {
        const bool branch_taken_0x673444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x673448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673444u;
        // 0x673448: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673444) {
            ctx->pc = 0x67345Cu;
            goto label_67345c;
        }
    }
    ctx->pc = 0x67344Cu;
    // 0x67344c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67344cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673450: 0xc1fe85c  jal         func_7FA170
    ctx->pc = 0x673450u;
    SET_GPR_U32(ctx, 31, 0x673458u);
    ctx->pc = 0x673454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673450u;
    // 0x673454: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA170u, 0x673450u, 0x673458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673458u;
label_673458:
    // 0x673458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67345c:
    // 0x67345c: 0x1200fff0  beqz        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x67345Cu;
    {
        const bool branch_taken_0x67345c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x673460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67345Cu;
        // 0x673460: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67345c) {
            ctx->pc = 0x673420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_673420;
        }
    }
    ctx->pc = 0x673464u;
label_673464:
    // 0x673464: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x673464u;
    {
        const bool branch_taken_0x673464 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x673468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673464u;
        // 0x673468: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673464) {
            ctx->pc = 0x673488u;
            goto label_673488;
        }
    }
    ctx->pc = 0x67346Cu;
    // 0x67346c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x67346cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x673470: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x673470u;
    {
        const bool branch_taken_0x673470 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x673474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673470u;
        // 0x673474: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673470) {
            ctx->pc = 0x673488u;
            goto label_673488;
        }
    }
    ctx->pc = 0x673478u;
    // 0x673478: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673478u;
    {
        const bool branch_taken_0x673478 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673478u;
        // 0x67347c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673478) {
            ctx->pc = 0x673488u;
            goto label_673488;
        }
    }
    ctx->pc = 0x673480u;
    // 0x673480: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673480u;
    {
        const bool branch_taken_0x673480 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x673484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673480u;
        // 0x673484: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673480) {
            ctx->pc = 0x673490u;
            goto label_673490;
        }
    }
    ctx->pc = 0x673488u;
label_673488:
    // 0x673488: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x673488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67348c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67348cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_673490:
    // 0x673490: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x673490u;
    {
        const bool branch_taken_0x673490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x673494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673490u;
        // 0x673494: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673490) {
            ctx->pc = 0x6734B0u;
            goto label_6734b0;
        }
    }
    ctx->pc = 0x673498u;
    // 0x673498: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x673498u;
    {
        const bool branch_taken_0x673498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673498u;
        // 0x67349c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673498) {
            ctx->pc = 0x6734C0u;
            goto label_6734c0;
        }
    }
    ctx->pc = 0x6734A0u;
    // 0x6734a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6734A0u;
    SET_GPR_U32(ctx, 31, 0x6734A8u);
    ctx->pc = 0x6734A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6734A0u;
    // 0x6734a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6734A0u, 0x6734A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6734A8u;
label_6734a8:
    // 0x6734a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6734A8u;
    {
        const bool branch_taken_0x6734a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6734ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6734A8u;
        // 0x6734ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6734a8) {
            ctx->pc = 0x6734C0u;
            goto label_6734c0;
        }
    }
    ctx->pc = 0x6734B0u;
label_6734b0:
    // 0x6734b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6734B0u;
    {
        const bool branch_taken_0x6734b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6734b0) {
            ctx->pc = 0x6734C0u;
            goto label_6734c0;
        }
    }
    ctx->pc = 0x6734B8u;
    // 0x6734b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6734B8u;
    SET_GPR_U32(ctx, 31, 0x6734C0u);
    ctx->pc = 0x6734BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6734B8u;
    // 0x6734bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6734B8u, 0x6734C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6734C0u;
label_6734c0:
    // 0x6734c0: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6734C0u;
    {
        const bool branch_taken_0x6734c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6734C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6734C0u;
        // 0x6734c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6734c0) {
            ctx->pc = 0x6734E0u;
            goto label_6734e0;
        }
    }
    ctx->pc = 0x6734C8u;
    // 0x6734c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6734c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6734cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6734ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6734d0: 0xc19b690  jal         func_66DA40
    ctx->pc = 0x6734D0u;
    SET_GPR_U32(ctx, 31, 0x6734D8u);
    ctx->pc = 0x6734D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6734D0u;
    // 0x6734d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA40u, 0x6734D0u, 0x6734D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6734D8u;
label_6734d8:
    // 0x6734d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6734d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6734dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6734dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6734e0:
    // 0x6734e0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6734e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6734e4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6734e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6734e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6734e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6734ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6734ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6734f0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6734f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6734f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6734f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6734f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6734F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6734FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6734F8u;
        // 0x6734fc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6734F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673500u;
}
