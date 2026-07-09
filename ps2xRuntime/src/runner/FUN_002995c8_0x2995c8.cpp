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

// Function: FUN_002995c8
// Address: 0x2995c8 - 0x299c08
void FUN_002995c8_0x2995c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002995c8_0x2995c8");
#endif

    switch (ctx->pc) {
        case 0x299600u: goto label_299600;
        case 0x299624u: goto label_299624;
        case 0x299650u: goto label_299650;
        case 0x2996b0u: goto label_2996b0;
        case 0x299730u: goto label_299730;
        case 0x299788u: goto label_299788;
        case 0x299898u: goto label_299898;
        case 0x2998a0u: goto label_2998a0;
        case 0x2998f0u: goto label_2998f0;
        case 0x299904u: goto label_299904;
        case 0x299928u: goto label_299928;
        case 0x2999a8u: goto label_2999a8;
        case 0x299a24u: goto label_299a24;
        case 0x299a44u: goto label_299a44;
        case 0x299a50u: goto label_299a50;
        case 0x299a78u: goto label_299a78;
        case 0x299a88u: goto label_299a88;
        case 0x299a9cu: goto label_299a9c;
        case 0x299aa8u: goto label_299aa8;
        case 0x299ae4u: goto label_299ae4;
        case 0x299afcu: goto label_299afc;
        case 0x299b08u: goto label_299b08;
        case 0x299b10u: goto label_299b10;
        case 0x299b28u: goto label_299b28;
        case 0x299b30u: goto label_299b30;
        case 0x299b58u: goto label_299b58;
        case 0x299b60u: goto label_299b60;
        case 0x299b68u: goto label_299b68;
        case 0x299bacu: goto label_299bac;
        case 0x299bd8u: goto label_299bd8;
        default: break;
    }

    ctx->pc = 0x2995c8u;

    // 0x2995c8: 0x27bdfc30  addiu       $sp, $sp, -0x3D0
    ctx->pc = 0x2995c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966320));
    // 0x2995cc: 0x7fb003c0  sq          $s0, 0x3C0($sp)
    ctx->pc = 0x2995ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 16));
    // 0x2995d0: 0x7fb40380  sq          $s4, 0x380($sp)
    ctx->pc = 0x2995d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), GPR_VEC(ctx, 20));
    // 0x2995d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2995d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2995d8: 0x7fb70350  sq          $s7, 0x350($sp)
    ctx->pc = 0x2995d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 23));
    // 0x2995dc: 0x7fb103b0  sq          $s1, 0x3B0($sp)
    ctx->pc = 0x2995dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), GPR_VEC(ctx, 17));
    // 0x2995e0: 0x7fb203a0  sq          $s2, 0x3A0($sp)
    ctx->pc = 0x2995e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), GPR_VEC(ctx, 18));
    // 0x2995e4: 0x7fb30390  sq          $s3, 0x390($sp)
    ctx->pc = 0x2995e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 19));
    // 0x2995e8: 0x7fb50370  sq          $s5, 0x370($sp)
    ctx->pc = 0x2995e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 21));
    // 0x2995ec: 0x7fb60360  sq          $s6, 0x360($sp)
    ctx->pc = 0x2995ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 22));
    // 0x2995f0: 0x7fbe0340  sq          $fp, 0x340($sp)
    ctx->pc = 0x2995f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 30));
    // 0x2995f4: 0xffbf0330  sd          $ra, 0x330($sp)
    ctx->pc = 0x2995f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 816), GPR_U64(ctx, 31));
    // 0x2995f8: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2995F8u;
    SET_GPR_U32(ctx, 31, 0x299600u);
    ctx->pc = 0x2995FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2995F8u;
    // 0x2995fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2995F8u, 0x299600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299600u;
label_299600:
    // 0x299600: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x299600u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x299604: 0xaf82fc20  sw          $v0, -0x3E0($gp)
    ctx->pc = 0x299604u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966304), GPR_U32(ctx, 2));
    // 0x299608: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x299608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x29960c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29960cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299610: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x299610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x299614: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x299614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299618: 0xafa00318  sw          $zero, 0x318($sp)
    ctx->pc = 0x299618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 792), GPR_U32(ctx, 0));
    // 0x29961c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x29961Cu;
    SET_GPR_U32(ctx, 31, 0x299624u);
    ctx->pc = 0x299620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29961Cu;
    // 0x299620: 0xafa0031c  sw          $zero, 0x31C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 796), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x29961Cu, 0x299624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299624u;
label_299624:
    // 0x299624: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x299624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x299628: 0x27a90034  addiu       $t1, $sp, 0x34
    ctx->pc = 0x299628u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x29962c: 0x27aa0038  addiu       $t2, $sp, 0x38
    ctx->pc = 0x29962cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x299630: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x299630u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x299634: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x299634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x299638: 0xaf82fc24  sw          $v0, -0x3DC($gp)
    ctx->pc = 0x299638u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966308), GPR_U32(ctx, 2));
    // 0x29963c: 0x8c646008  lw          $a0, 0x6008($v1)
    ctx->pc = 0x29963cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x886008u));
    // 0x299640: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x299640u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x299644: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x299644u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299648: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x299648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29964c: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x29964cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_299650:
    // 0x299650: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x299650u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x299654: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x299654u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x299658: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x299658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x29965c: 0x2e83000d  sltiu       $v1, $s4, 0xD
    ctx->pc = 0x29965cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x299660: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x299660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x299664: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x299664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x299668: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x299668u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x29966c: 0xad050000  sw          $a1, 0x0($t0)
    ctx->pc = 0x29966cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 5));
    // 0x299670: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x299670u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x299674: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x299674u;
    {
        const bool branch_taken_0x299674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x299678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299674u;
        // 0x299678: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299674) {
            ctx->pc = 0x299650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_299650;
        }
    }
    ctx->pc = 0x29967Cu;
    // 0x29967c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x29967cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x299680: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x299680u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x299684: 0x244d6008  addiu       $t5, $v0, 0x6008
    ctx->pc = 0x299684u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 24584));
    // 0x299688: 0x2413000d  addiu       $s3, $zero, 0xD
    ctx->pc = 0x299688u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x29968c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x29968cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299690: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x299690u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x299694: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x299694u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x299698: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x299698u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x29969c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x29969cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2996a0: 0x26e600d0  addiu       $a2, $s7, 0xD0
    ctx->pc = 0x2996a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 208));
    // 0x2996a4: 0x254500d0  addiu       $a1, $t2, 0xD0
    ctx->pc = 0x2996a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 208));
    // 0x2996a8: 0x252400d0  addiu       $a0, $t1, 0xD0
    ctx->pc = 0x2996a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 208));
    // 0x2996ac: 0x0  nop
    ctx->pc = 0x2996acu;
    // NOP
label_2996b0:
    // 0x2996b0: 0x528c0007  beql        $s4, $t4, . + 4 + (0x7 << 2)
    ctx->pc = 0x2996B0u;
    {
        const bool branch_taken_0x2996b0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 12));
        if (branch_taken_0x2996b0) {
            ctx->pc = 0x2996B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2996B0u;
            // 0x2996b4: 0xafb3031c  sw          $s3, 0x31C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 796), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2996D0u;
            goto label_2996d0;
        }
    }
    ctx->pc = 0x2996B8u;
    // 0x2996b8: 0x52800005  beql        $s4, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2996B8u;
    {
        const bool branch_taken_0x2996b8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2996b8) {
            ctx->pc = 0x2996BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2996B8u;
            // 0x2996bc: 0xafb30318  sw          $s3, 0x318($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 792), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2996D0u;
            goto label_2996d0;
        }
    }
    ctx->pc = 0x2996C0u;
    // 0x2996c0: 0x528b0003  beql        $s4, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2996C0u;
    {
        const bool branch_taken_0x2996c0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 11));
        if (branch_taken_0x2996c0) {
            ctx->pc = 0x2996C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2996C0u;
            // 0x2996c4: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2996D0u;
            goto label_2996d0;
        }
    }
    ctx->pc = 0x2996C8u;
    // 0x2996c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2996C8u;
    {
        const bool branch_taken_0x2996c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2996CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2996C8u;
        // 0x2996cc: 0x8da20004  lw          $v0, 0x4($t5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2996c8) {
            ctx->pc = 0x2996D4u;
            goto label_2996d4;
        }
    }
    ctx->pc = 0x2996D0u;
label_2996d0:
    // 0x2996d0: 0x8da20004  lw          $v0, 0x4($t5)
    ctx->pc = 0x2996d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_2996d4:
    // 0x2996d4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2996d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2996d8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2996d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2996dc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2996dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2996e0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x2996e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2996e4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x2996e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x2996e8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2996e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2996ec: 0x2508000c  addiu       $t0, $t0, 0xC
    ctx->pc = 0x2996ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x2996f0: 0x2e82000b  sltiu       $v0, $s4, 0xB
    ctx->pc = 0x2996f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2996f4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2996f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2996f8: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x2996f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
    // 0x2996fc: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x2996fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x299700: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x299700u;
    {
        const bool branch_taken_0x299700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x299704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299700u;
        // 0x299704: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299700) {
            ctx->pc = 0x2996B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2996b0;
        }
    }
    ctx->pc = 0x299708u;
    // 0x299708: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x299708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x29970c: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x29970cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x299710: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x299710u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x299714: 0x8c676010  lw          $a3, 0x6010($v1)
    ctx->pc = 0x299714u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24592)));
    // 0x299718: 0x493021  addu        $a2, $v0, $t1
    ctx->pc = 0x299718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x29971c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x29971cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299720: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x299720u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x299724: 0x572821  addu        $a1, $v0, $s7
    ctx->pc = 0x299724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x299728: 0x4a2021  addu        $a0, $v0, $t2
    ctx->pc = 0x299728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x29972c: 0x0  nop
    ctx->pc = 0x29972cu;
    // NOP
label_299730:
    // 0x299730: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x299730u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x299734: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x299734u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x299738: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x299738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x29973c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x29973cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x299740: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x299740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x299744: 0x2e83000b  sltiu       $v1, $s4, 0xB
    ctx->pc = 0x299744u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x299748: 0x24e7000c  addiu       $a3, $a3, 0xC
    ctx->pc = 0x299748u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x29974c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x29974cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x299750: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x299750u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
    // 0x299754: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x299754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x299758: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x299758u;
    {
        const bool branch_taken_0x299758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x29975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299758u;
        // 0x29975c: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299758) {
            ctx->pc = 0x299730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_299730;
        }
    }
    ctx->pc = 0x299760u;
    // 0x299760: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x299760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x299764: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x299764u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x299768: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x299768u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x29976c: 0x8c676014  lw          $a3, 0x6014($v1)
    ctx->pc = 0x29976cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24596)));
    // 0x299770: 0x493021  addu        $a2, $v0, $t1
    ctx->pc = 0x299770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x299774: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x299774u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299778: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x299778u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x29977c: 0x572821  addu        $a1, $v0, $s7
    ctx->pc = 0x29977cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x299780: 0x4a2021  addu        $a0, $v0, $t2
    ctx->pc = 0x299780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x299784: 0x0  nop
    ctx->pc = 0x299784u;
    // NOP
label_299788:
    // 0x299788: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x299788u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x29978c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x29978cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x299790: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x299790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x299794: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x299794u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x299798: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x299798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x29979c: 0x2e830007  sltiu       $v1, $s4, 0x7
    ctx->pc = 0x29979cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2997a0: 0x24e7000c  addiu       $a3, $a3, 0xC
    ctx->pc = 0x2997a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x2997a4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2997a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2997a8: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x2997a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
    // 0x2997ac: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x2997acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x2997b0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2997B0u;
    {
        const bool branch_taken_0x2997b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2997B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2997B0u;
        // 0x2997b4: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2997b0) {
            ctx->pc = 0x299788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_299788;
        }
    }
    ctx->pc = 0x2997B8u;
    // 0x2997b8: 0x132100  sll         $a0, $s3, 4
    ctx->pc = 0x2997b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x2997bc: 0x3c024957  lui         $v0, 0x4957
    ctx->pc = 0x2997bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18775 << 16));
    // 0x2997c0: 0x1241821  addu        $v1, $t1, $a0
    ctx->pc = 0x2997c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2997c4: 0x1442821  addu        $a1, $t2, $a0
    ctx->pc = 0x2997c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x2997c8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2997c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2997cc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2997ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2997d0: 0x34425354  ori         $v0, $v0, 0x5354
    ctx->pc = 0x2997d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21332);
    // 0x2997d4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x2997d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x2997d8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2997d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2997dc: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x2997dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x2997e0: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x2997e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x2997e4: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x2997e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x2997e8: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x2997e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x2997ec: 0x1232821  addu        $a1, $t1, $v1
    ctx->pc = 0x2997ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x2997f0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2997f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x2997f4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2997f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2997f8: 0x3c024f4c  lui         $v0, 0x4F4C
    ctx->pc = 0x2997f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20300 << 16));
    // 0x2997fc: 0x132100  sll         $a0, $s3, 4
    ctx->pc = 0x2997fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x299800: 0x1432821  addu        $a1, $t2, $v1
    ctx->pc = 0x299800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x299804: 0x34425354  ori         $v0, $v0, 0x5354
    ctx->pc = 0x299804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21332);
    // 0x299808: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x299808u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x29980c: 0x2e31821  addu        $v1, $s7, $v1
    ctx->pc = 0x29980cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x299810: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x299810u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x299814: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x299814u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x299818: 0x2665ffff  addiu       $a1, $s3, -0x1
    ctx->pc = 0x299818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x29981c: 0x1241021  addu        $v0, $t1, $a0
    ctx->pc = 0x29981cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x299820: 0xafa50310  sw          $a1, 0x310($sp)
    ctx->pc = 0x299820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 784), GPR_U32(ctx, 5));
    // 0x299824: 0x3c034954  lui         $v1, 0x4954
    ctx->pc = 0x299824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18772 << 16));
    // 0x299828: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x299828u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x29982c: 0x1442821  addu        $a1, $t2, $a0
    ctx->pc = 0x29982cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x299830: 0x34635354  ori         $v1, $v1, 0x5354
    ctx->pc = 0x299830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21332);
    // 0x299834: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x299834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x299838: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x299838u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x29983c: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x29983cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x299840: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x299840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x299844: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x299844u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x299848: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x299848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x29984c: 0x8f83fc20  lw          $v1, -0x3E0($gp)
    ctx->pc = 0x29984cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966304)));
    // 0x299850: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x299850u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299854: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x299854u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
    // 0x299858: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x299858u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29985c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x29985cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x299860: 0x1060007f  beqz        $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x299860u;
    {
        const bool branch_taken_0x299860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x299864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299860u;
        // 0x299864: 0xac460008  sw          $a2, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299860) {
            ctx->pc = 0x299A60u;
            goto label_299a60;
        }
    }
    ctx->pc = 0x299868u;
    // 0x299868: 0x2663fffe  addiu       $v1, $s3, -0x2
    ctx->pc = 0x299868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967294));
    // 0x29986c: 0x2662fffd  addiu       $v0, $s3, -0x3
    ctx->pc = 0x29986cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967293));
    // 0x299870: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x299870u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x299874: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x299874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x299878: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x299878u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x29987c: 0x3c1e0001  lui         $fp, 0x1
    ctx->pc = 0x29987cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)1 << 16));
    // 0x299880: 0xafa30328  sw          $v1, 0x328($sp)
    ctx->pc = 0x299880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 808), GPR_U32(ctx, 3));
    // 0x299884: 0x37de0003  ori         $fp, $fp, 0x3
    ctx->pc = 0x299884u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)3);
    // 0x299888: 0xafa20324  sw          $v0, 0x324($sp)
    ctx->pc = 0x299888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 804), GPR_U32(ctx, 2));
    // 0x29988c: 0x3c160088  lui         $s6, 0x88
    ctx->pc = 0x29988cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)136 << 16));
    // 0x299890: 0xafb00320  sw          $s0, 0x320($sp)
    ctx->pc = 0x299890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 800), GPR_U32(ctx, 16));
    // 0x299894: 0x2e0a82d  daddu       $s5, $s7, $zero
    ctx->pc = 0x299894u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_299898:
    // 0x299898: 0xc194700  jal         func_651C00
    ctx->pc = 0x299898u;
    SET_GPR_U32(ctx, 31, 0x2998A0u);
    ctx->pc = 0x29989Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299898u;
    // 0x29989c: 0x3284ffff  andi        $a0, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x299898u, 0x2998A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2998A0u;
label_2998a0:
    // 0x2998a0: 0x34049a82  ori         $a0, $zero, 0x9A82
    ctx->pc = 0x2998a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x2998a4: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x2998a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x2998a8: 0x34848aa8  ori         $a0, $a0, 0x8AA8
    ctx->pc = 0x2998a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)35496);
    // 0x2998ac: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x2998acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x2998b0: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x2998b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x2998b4: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x2998b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x2998b8: 0x34844754  ori         $a0, $a0, 0x4754
    ctx->pc = 0x2998b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
    // 0x2998bc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x2998bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x2998c0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2998c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2998c4: 0xffa40008  sd          $a0, 0x8($sp)
    ctx->pc = 0x2998c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 4));
    // 0x2998c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2998c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2998cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2998ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2998d0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2998d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2998d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2998d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2998d8: 0x26c75fe8  addiu       $a3, $s6, 0x5FE8
    ctx->pc = 0x2998d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 24552));
    // 0x2998dc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2998dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2998e0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2998e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2998e4: 0xafbe0020  sw          $fp, 0x20($sp)
    ctx->pc = 0x2998e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
    // 0x2998e8: 0xc086412  jal         func_219048
    ctx->pc = 0x2998E8u;
    SET_GPR_U32(ctx, 31, 0x2998F0u);
    ctx->pc = 0x2998ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2998E8u;
    // 0x2998ec: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219048u, 0x2998E8u, 0x2998F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2998F0u;
label_2998f0:
    // 0x2998f0: 0x8ec45fe8  lw          $a0, 0x5FE8($s6)
    ctx->pc = 0x2998f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24552)));
    // 0x2998f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2998f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2998f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2998f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2998fc: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x2998FCu;
    SET_GPR_U32(ctx, 31, 0x299904u);
    ctx->pc = 0x299900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2998FCu;
    // 0x299900: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x2998FCu, 0x299904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299904u;
label_299904:
    // 0x299904: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x299904u;
    {
        const bool branch_taken_0x299904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x299908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299904u;
        // 0x299908: 0x8f83fc24  lw          $v1, -0x3DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299904) {
            ctx->pc = 0x299950u;
            goto label_299950;
        }
    }
    ctx->pc = 0x29990Cu;
    // 0x29990c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x29990cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x299910: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x299910u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x299914: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x299914u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x299918: 0xafb4032c  sw          $s4, 0x32C($sp)
    ctx->pc = 0x299918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 812), GPR_U32(ctx, 20));
    // 0x29991c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x29991cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x299920: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x299920u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299924: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x299924u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_299928:
    // 0x299928: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x299928u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x29992c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x29992cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x299930: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x299930u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x299934: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x299934u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x299938: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x299938u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x29993c: 0x2e62002a  sltiu       $v0, $s3, 0x2A
    ctx->pc = 0x29993cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x299940: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x299940u;
    {
        const bool branch_taken_0x299940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x299944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299940u;
        // 0x299944: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299940) {
            ctx->pc = 0x299928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_299928;
        }
    }
    ctx->pc = 0x299948u;
    // 0x299948: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x299948u;
    {
        const bool branch_taken_0x299948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299948u;
        // 0x29994c: 0x26d05fe8  addiu       $s0, $s6, 0x5FE8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 24552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299948) {
            ctx->pc = 0x299A10u;
            goto label_299a10;
        }
    }
    ctx->pc = 0x299950u;
label_299950:
    // 0x299950: 0x8fa3031c  lw          $v1, 0x31C($sp)
    ctx->pc = 0x299950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 796)));
    // 0x299954: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x299954u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x299958: 0x8fa50310  lw          $a1, 0x310($sp)
    ctx->pc = 0x299958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x29995c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x29995cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x299960: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x299960u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x299964: 0x8f84fc24  lw          $a0, -0x3DC($gp)
    ctx->pc = 0x299964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966308)));
    // 0x299968: 0x2a26021  addu        $t4, $s5, $v0
    ctx->pc = 0x299968u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x29996c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x29996cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x299970: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x299970u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x299974: 0x2a35821  addu        $t3, $s5, $v1
    ctx->pc = 0x299974u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x299978: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x299978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x29997c: 0x8fa30324  lw          $v1, 0x324($sp)
    ctx->pc = 0x29997cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 804)));
    // 0x299980: 0x8fa20320  lw          $v0, 0x320($sp)
    ctx->pc = 0x299980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x299984: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x299984u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299988: 0xafb4032c  sw          $s4, 0x32C($sp)
    ctx->pc = 0x299988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 812), GPR_U32(ctx, 20));
    // 0x29998c: 0x2a34821  addu        $t1, $s5, $v1
    ctx->pc = 0x29998cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x299990: 0x2a25021  addu        $t2, $s5, $v0
    ctx->pc = 0x299990u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x299994: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x299994u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x299998: 0x8fa20328  lw          $v0, 0x328($sp)
    ctx->pc = 0x299998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 808)));
    // 0x29999c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29999cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2999a0: 0x2a24021  addu        $t0, $s5, $v0
    ctx->pc = 0x2999a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2999a4: 0x0  nop
    ctx->pc = 0x2999a4u;
    // NOP
label_2999a8:
    // 0x2999a8: 0x8fa30318  lw          $v1, 0x318($sp)
    ctx->pc = 0x2999a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 792)));
    // 0x2999ac: 0x56630004  bnel        $s3, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2999ACu;
    {
        const bool branch_taken_0x2999ac = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x2999ac) {
            ctx->pc = 0x2999B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2999ACu;
            // 0x2999b0: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2999C0u;
            goto label_2999c0;
        }
    }
    ctx->pc = 0x2999B4u;
    // 0x2999b4: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x2999b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2999b8: 0x8d830000  lw          $v1, 0x0($t4)
    ctx->pc = 0x2999b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2999bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2999bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2999c0:
    // 0x2999c0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2999c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2999c4: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x2999c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2999c8: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x2999c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2999cc: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x2999ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2999d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2999d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2999d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2999d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2999d8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2999D8u;
    {
        const bool branch_taken_0x2999d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2999d8) {
            ctx->pc = 0x2999DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2999D8u;
            // 0x2999dc: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2999F0u;
            goto label_2999f0;
        }
    }
    ctx->pc = 0x2999E0u;
    // 0x2999e0: 0xaca70004  sw          $a3, 0x4($a1)
    ctx->pc = 0x2999e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 7));
    // 0x2999e4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2999e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2999e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2999E8u;
    {
        const bool branch_taken_0x2999e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2999ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2999E8u;
        // 0x2999ec: 0xaca70008  sw          $a3, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2999e8) {
            ctx->pc = 0x2999F8u;
            goto label_2999f8;
        }
    }
    ctx->pc = 0x2999F0u;
label_2999f0:
    // 0x2999f0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2999f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2999f4: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x2999f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
label_2999f8:
    // 0x2999f8: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x2999f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x2999fc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2999fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x299a00: 0x2e62002a  sltiu       $v0, $s3, 0x2A
    ctx->pc = 0x299a00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x299a04: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x299A04u;
    {
        const bool branch_taken_0x299a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x299A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299A04u;
        // 0x299a08: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299a04) {
            ctx->pc = 0x2999A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2999a8;
        }
    }
    ctx->pc = 0x299A0Cu;
    // 0x299a0c: 0x26d05fe8  addiu       $s0, $s6, 0x5FE8
    ctx->pc = 0x299a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 24552));
label_299a10:
    // 0x299a10: 0x8ec25fe8  lw          $v0, 0x5FE8($s6)
    ctx->pc = 0x299a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24552)));
    // 0x299a14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x299A14u;
    {
        const bool branch_taken_0x299a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x299A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299A14u;
        // 0x299a18: 0x8e120008  lw          $s2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299a14) {
            ctx->pc = 0x299A24u;
            goto label_299a24;
        }
    }
    ctx->pc = 0x299A1Cu;
    // 0x299a1c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x299A1Cu;
    SET_GPR_U32(ctx, 31, 0x299A24u);
    ctx->pc = 0x299A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299A1Cu;
    // 0x299a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x299A1Cu, 0x299A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299A24u;
label_299a24:
    // 0x299a24: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x299a24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x299a28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x299a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x299a2c: 0xaec05fe8  sw          $zero, 0x5FE8($s6)
    ctx->pc = 0x299a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 24552), GPR_U32(ctx, 0));
    // 0x299a30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x299a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x299a34: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x299a34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x299a38: 0x8fb4032c  lw          $s4, 0x32C($sp)
    ctx->pc = 0x299a38u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 812)));
    // 0x299a3c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x299A3Cu;
    SET_GPR_U32(ctx, 31, 0x299A44u);
    ctx->pc = 0x299A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299A3Cu;
    // 0x299a40: 0xa6000004  sh          $zero, 0x4($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x299A3Cu, 0x299A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299A44u;
label_299a44:
    // 0x299a44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x299a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299a48: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x299A48u;
    SET_GPR_U32(ctx, 31, 0x299A50u);
    ctx->pc = 0x299A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299A48u;
    // 0x299a4c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x299A48u, 0x299A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299A50u;
label_299a50:
    // 0x299a50: 0x8f83fc20  lw          $v1, -0x3E0($gp)
    ctx->pc = 0x299a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966304)));
    // 0x299a54: 0x283182b  sltu        $v1, $s4, $v1
    ctx->pc = 0x299a54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x299a58: 0x1460ff8f  bnez        $v1, . + 4 + (-0x71 << 2)
    ctx->pc = 0x299A58u;
    {
        const bool branch_taken_0x299a58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x299a58) {
            ctx->pc = 0x299898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_299898;
        }
    }
    ctx->pc = 0x299A60u;
label_299a60:
    // 0x299a60: 0x8f84fc20  lw          $a0, -0x3E0($gp)
    ctx->pc = 0x299a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966304)));
    // 0x299a64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x299a64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299a68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x299a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299a6c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x299a6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299a70: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x299A70u;
    SET_GPR_U32(ctx, 31, 0x299A78u);
    ctx->pc = 0x299A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299A70u;
    // 0x299a74: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x299A70u, 0x299A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299A78u;
label_299a78:
    // 0x299a78: 0x8f90fc20  lw          $s0, -0x3E0($gp)
    ctx->pc = 0x299a78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966304)));
    // 0x299a7c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x299a7cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299a80: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x299a80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299a84: 0x0  nop
    ctx->pc = 0x299a84u;
    // NOP
label_299a88:
    // 0x299a88: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x299a88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299a8c: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x299a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x299a90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x299a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299a94: 0xc0a64f8  jal         func_2993E0
    ctx->pc = 0x299A94u;
    SET_GPR_U32(ctx, 31, 0x299A9Cu);
    ctx->pc = 0x299A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299A94u;
    // 0x299a98: 0xafa5032c  sw          $a1, 0x32C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 812), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2993E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2993E0u, 0x299A94u, 0x299A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299A9Cu;
label_299a9c:
    // 0x299a9c: 0x8f82fc20  lw          $v0, -0x3E0($gp)
    ctx->pc = 0x299a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966304)));
    // 0x299aa0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x299AA0u;
    {
        const bool branch_taken_0x299aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x299AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299AA0u;
        // 0x299aa4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299aa0) {
            ctx->pc = 0x299AD0u;
            goto label_299ad0;
        }
    }
    ctx->pc = 0x299AA8u;
label_299aa8:
    // 0x299aa8: 0x8f82fc24  lw          $v0, -0x3DC($gp)
    ctx->pc = 0x299aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966308)));
    // 0x299aac: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x299aacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x299ab0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x299ab0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x299ab4: 0x2631002a  addiu       $s1, $s1, 0x2A
    ctx->pc = 0x299ab4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 42));
    // 0x299ab8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x299ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x299abc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x299abcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x299ac0: 0x8f82fc20  lw          $v0, -0x3E0($gp)
    ctx->pc = 0x299ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966304)));
    // 0x299ac4: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x299ac4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x299ac8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x299AC8u;
    {
        const bool branch_taken_0x299ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x299ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299AC8u;
        // 0x299acc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299ac8) {
            ctx->pc = 0x299AA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_299aa8;
        }
    }
    ctx->pc = 0x299AD0u;
label_299ad0:
    // 0x299ad0: 0x8f85fc20  lw          $a1, -0x3E0($gp)
    ctx->pc = 0x299ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966304)));
    // 0x299ad4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x299ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299ad8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x299ad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299adc: 0xc0a6476  jal         func_2991D8
    ctx->pc = 0x299ADCu;
    SET_GPR_U32(ctx, 31, 0x299AE4u);
    ctx->pc = 0x299AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299ADCu;
    // 0x299ae0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2991D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2991D8u, 0x299ADCu, 0x299AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299AE4u;
label_299ae4:
    // 0x299ae4: 0x8fb4032c  lw          $s4, 0x32C($sp)
    ctx->pc = 0x299ae4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 812)));
    // 0x299ae8: 0x2e82002a  sltiu       $v0, $s4, 0x2A
    ctx->pc = 0x299ae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x299aec: 0x5440ffe6  bnel        $v0, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x299AECu;
    {
        const bool branch_taken_0x299aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x299aec) {
            ctx->pc = 0x299AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299AECu;
            // 0x299af0: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x299A88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_299a88;
        }
    }
    ctx->pc = 0x299AF4u;
    // 0x299af4: 0xc1946ac  jal         func_651AB0
    ctx->pc = 0x299AF4u;
    SET_GPR_U32(ctx, 31, 0x299AFCu);
    ctx->pc = 0x299AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299AF4u;
    // 0x299af8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651AB0u, 0x299AF4u, 0x299AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299AFCu;
label_299afc:
    // 0x299afc: 0xafa20314  sw          $v0, 0x314($sp)
    ctx->pc = 0x299afcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 788), GPR_U32(ctx, 2));
    // 0x299b00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x299b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299b04: 0x0  nop
    ctx->pc = 0x299b04u;
    // NOP
label_299b08:
    // 0x299b08: 0xc0a64f8  jal         func_2993E0
    ctx->pc = 0x299B08u;
    SET_GPR_U32(ctx, 31, 0x299B10u);
    ctx->pc = 0x299B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299B08u;
    // 0x299b0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2993E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2993E0u, 0x299B08u, 0x299B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299B10u;
label_299b10:
    // 0x299b10: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x299b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x299b14: 0x8fa30314  lw          $v1, 0x314($sp)
    ctx->pc = 0x299b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 788)));
    // 0x299b18: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x299B18u;
    {
        const bool branch_taken_0x299b18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x299B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299B18u;
        // 0x299b1c: 0xafa2032c  sw          $v0, 0x32C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 812), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299b18) {
            ctx->pc = 0x299BC0u;
            goto label_299bc0;
        }
    }
    ctx->pc = 0x299B20u;
    // 0x299b20: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x299b20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x299b24: 0x0  nop
    ctx->pc = 0x299b24u;
    // NOP
label_299b28:
    // 0x299b28: 0xc1946c4  jal         func_651B10
    ctx->pc = 0x299B28u;
    SET_GPR_U32(ctx, 31, 0x299B30u);
    ctx->pc = 0x299B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299B28u;
    // 0x299b2c: 0x261e0001  addiu       $fp, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x299B28u, 0x299B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299B30u;
label_299b30:
    // 0x299b30: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x299b30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299b34: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x299b34u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299b38: 0x8f82fc20  lw          $v0, -0x3E0($gp)
    ctx->pc = 0x299b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966304)));
    // 0x299b3c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x299B3Cu;
    {
        const bool branch_taken_0x299b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x299B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299B3Cu;
        // 0x299b40: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299b3c) {
            ctx->pc = 0x299B98u;
            goto label_299b98;
        }
    }
    ctx->pc = 0x299B44u;
    // 0x299b44: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x299b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x299b48: 0x148900  sll         $s1, $s4, 4
    ctx->pc = 0x299b48u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x299b4c: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x299b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299b50: 0x5a900  sll         $s5, $a1, 4
    ctx->pc = 0x299b50u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x299b54: 0x0  nop
    ctx->pc = 0x299b54u;
    // NOP
label_299b58:
    // 0x299b58: 0xc194700  jal         func_651C00
    ctx->pc = 0x299B58u;
    SET_GPR_U32(ctx, 31, 0x299B60u);
    ctx->pc = 0x299B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299B58u;
    // 0x299b5c: 0x3264ffff  andi        $a0, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x299B58u, 0x299B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299B60u;
label_299b60:
    // 0x299b60: 0xc19474c  jal         func_651D30
    ctx->pc = 0x299B60u;
    SET_GPR_U32(ctx, 31, 0x299B68u);
    ctx->pc = 0x299B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299B60u;
    // 0x299b64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651D30u, 0x299B60u, 0x299B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299B68u;
label_299b68:
    // 0x299b68: 0x14560007  bne         $v0, $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x299B68u;
    {
        const bool branch_taken_0x299b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x299B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299B68u;
        // 0x299b6c: 0x8f82fc20  lw          $v0, -0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299b68) {
            ctx->pc = 0x299B88u;
            goto label_299b88;
        }
    }
    ctx->pc = 0x299B70u;
    // 0x299b70: 0x8f82fc24  lw          $v0, -0x3DC($gp)
    ctx->pc = 0x299b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966308)));
    // 0x299b74: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x299b74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x299b78: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x299b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x299b7c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x299b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x299b80: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x299b80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x299b84: 0x8f82fc20  lw          $v0, -0x3E0($gp)
    ctx->pc = 0x299b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966304)));
label_299b88:
    // 0x299b88: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x299b88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x299b8c: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x299b8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x299b90: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x299B90u;
    {
        const bool branch_taken_0x299b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x299B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299B90u;
        // 0x299b94: 0x2358821  addu        $s1, $s1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299b90) {
            ctx->pc = 0x299B58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_299b58;
        }
    }
    ctx->pc = 0x299B98u;
label_299b98:
    // 0x299b98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x299b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299b9c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x299b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299ba0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x299ba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299ba4: 0xc0a6476  jal         func_2991D8
    ctx->pc = 0x299BA4u;
    SET_GPR_U32(ctx, 31, 0x299BACu);
    ctx->pc = 0x299BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299BA4u;
    // 0x299ba8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2991D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2991D8u, 0x299BA4u, 0x299BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299BACu;
label_299bac:
    // 0x299bac: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x299bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299bb0: 0x8fa30314  lw          $v1, 0x314($sp)
    ctx->pc = 0x299bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 788)));
    // 0x299bb4: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x299bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x299bb8: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x299BB8u;
    {
        const bool branch_taken_0x299bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x299BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299BB8u;
        // 0x299bbc: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x299bb8) {
            ctx->pc = 0x299B28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_299b28;
        }
    }
    ctx->pc = 0x299BC0u;
label_299bc0:
    // 0x299bc0: 0x8fb4032c  lw          $s4, 0x32C($sp)
    ctx->pc = 0x299bc0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 812)));
    // 0x299bc4: 0x2e82002a  sltiu       $v0, $s4, 0x2A
    ctx->pc = 0x299bc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x299bc8: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x299BC8u;
    {
        const bool branch_taken_0x299bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x299BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299BC8u;
        // 0x299bcc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299bc8) {
            ctx->pc = 0x299B08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_299b08;
        }
    }
    ctx->pc = 0x299BD0u;
    // 0x299bd0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x299BD0u;
    SET_GPR_U32(ctx, 31, 0x299BD8u);
    ctx->pc = 0x299BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299BD0u;
    // 0x299bd4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x299BD0u, 0x299BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299BD8u;
label_299bd8:
    // 0x299bd8: 0x7bb003c0  lq          $s0, 0x3C0($sp)
    ctx->pc = 0x299bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x299bdc: 0x7bb103b0  lq          $s1, 0x3B0($sp)
    ctx->pc = 0x299bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x299be0: 0x7bb203a0  lq          $s2, 0x3A0($sp)
    ctx->pc = 0x299be0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x299be4: 0x7bb30390  lq          $s3, 0x390($sp)
    ctx->pc = 0x299be4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x299be8: 0x7bb40380  lq          $s4, 0x380($sp)
    ctx->pc = 0x299be8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x299bec: 0x7bb50370  lq          $s5, 0x370($sp)
    ctx->pc = 0x299becu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x299bf0: 0x7bb60360  lq          $s6, 0x360($sp)
    ctx->pc = 0x299bf0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x299bf4: 0x7bb70350  lq          $s7, 0x350($sp)
    ctx->pc = 0x299bf4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x299bf8: 0x7bbe0340  lq          $fp, 0x340($sp)
    ctx->pc = 0x299bf8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x299bfc: 0xdfbf0330  ld          $ra, 0x330($sp)
    ctx->pc = 0x299bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x299c00: 0x3e00008  jr          $ra
    ctx->pc = 0x299C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x299C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299C00u;
        // 0x299c04: 0x27bd03d0  addiu       $sp, $sp, 0x3D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 976));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299C08u;
}
