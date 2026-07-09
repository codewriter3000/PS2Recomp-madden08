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

// Function: FUN_00815908
// Address: 0x815908 - 0x815a18
void FUN_00815908_0x815908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00815908_0x815908");
#endif

    switch (ctx->pc) {
        case 0x815990u: goto label_815990;
        case 0x8159d0u: goto label_8159d0;
        default: break;
    }

    ctx->pc = 0x815908u;

    // 0x815908: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x815908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x81590c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x81590cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815910: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x815910u;
    {
        const bool branch_taken_0x815910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x815914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815910u;
        // 0x815914: 0xa0502d  daddu       $t2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815910) {
            ctx->pc = 0x815A10u;
            goto label_815a10;
        }
    }
    ctx->pc = 0x815918u;
    // 0x815918: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x815918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81591c: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x81591cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x815920: 0x2442d760  addiu       $v0, $v0, -0x28A0
    ctx->pc = 0x815920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956896));
    // 0x815924: 0x3c051500  lui         $a1, 0x1500
    ctx->pc = 0x815924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5376 << 16));
    // 0x815928: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x815928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x81592c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x81592cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x815930: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x815930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x815934: 0xa5880  sll         $t3, $t2, 2
    ctx->pc = 0x815934u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x815938: 0xad240000  sw          $a0, 0x0($t1)
    ctx->pc = 0x815938u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 4));
    // 0x81593c: 0x24e70068  addiu       $a3, $a3, 0x68
    ctx->pc = 0x81593cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 104));
    // 0x815940: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x815940u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x815944: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x815944u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
    // 0x815948: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x815948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x81594c: 0xad22000c  sw          $v0, 0xC($t1)
    ctx->pc = 0x81594cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 2));
    // 0x815950: 0x10c00027  beqz        $a2, . + 4 + (0x27 << 2)
    ctx->pc = 0x815950u;
    {
        const bool branch_taken_0x815950 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x815954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815950u;
        // 0x815954: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815950) {
            ctx->pc = 0x8159F0u;
            goto label_8159f0;
        }
    }
    ctx->pc = 0x815958u;
    // 0x815958: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x815958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x81595c: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x81595cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x815960: 0x3c046c18  lui         $a0, 0x6C18
    ctx->pc = 0x815960u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27672 << 16));
    // 0x815964: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x815964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x815968: 0x34630404  ori         $v1, $v1, 0x404
    ctx->pc = 0x815968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1028);
    // 0x81596c: 0x3484bfe0  ori         $a0, $a0, 0xBFE0
    ctx->pc = 0x81596cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49120);
    // 0x815970: 0x252a0010  addiu       $t2, $t1, 0x10
    ctx->pc = 0x815970u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x815974: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x815974u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x815978: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x815978u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
    // 0x81597c: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x81597cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815980: 0xad24000c  sw          $a0, 0xC($t1)
    ctx->pc = 0x815980u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 4));
    // 0x815984: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x815984u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x815988: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x815988u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
    // 0x81598c: 0x0  nop
    ctx->pc = 0x81598cu;
    // NOP
label_815990:
    // 0x815990: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x815990u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x815994: 0x2508fffc  addiu       $t0, $t0, -0x4
    ctx->pc = 0x815994u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x815998: 0x2d040004  sltiu       $a0, $t0, 0x4
    ctx->pc = 0x815998u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x81599c: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x81599cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x8159a0: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x8159a0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x8159a4: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x8159a4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x8159a8: 0x78c30020  lq          $v1, 0x20($a2)
    ctx->pc = 0x8159a8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8159ac: 0x7ca30020  sq          $v1, 0x20($a1)
    ctx->pc = 0x8159acu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 3));
    // 0x8159b0: 0x78c20030  lq          $v0, 0x30($a2)
    ctx->pc = 0x8159b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x8159b4: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x8159b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x8159b8: 0x7ca20030  sq          $v0, 0x30($a1)
    ctx->pc = 0x8159b8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 2));
    // 0x8159bc: 0x1080fff4  beqz        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x8159BCu;
    {
        const bool branch_taken_0x8159bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8159C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8159BCu;
        // 0x8159c0: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8159bc) {
            ctx->pc = 0x815990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_815990;
        }
    }
    ctx->pc = 0x8159C4u;
    // 0x8159c4: 0x11000009  beqz        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8159C4u;
    {
        const bool branch_taken_0x8159c4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x8159C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8159C4u;
        // 0x8159c8: 0x25440180  addiu       $a0, $t2, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8159c4) {
            ctx->pc = 0x8159ECu;
            goto label_8159ec;
        }
    }
    ctx->pc = 0x8159CCu;
    // 0x8159cc: 0x0  nop
    ctx->pc = 0x8159ccu;
    // NOP
label_8159d0:
    // 0x8159d0: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x8159d0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8159d4: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x8159d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x8159d8: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x8159d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x8159dc: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x8159dcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x8159e0: 0x0  nop
    ctx->pc = 0x8159e0u;
    // NOP
    // 0x8159e4: 0x1500fffa  bnez        $t0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8159E4u;
    {
        const bool branch_taken_0x8159e4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x8159E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8159E4u;
        // 0x8159e8: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8159e4) {
            ctx->pc = 0x8159D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8159d0;
        }
    }
    ctx->pc = 0x8159ECu;
label_8159ec:
    // 0x8159ec: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x8159ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8159f0:
    // 0x8159f0: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x8159f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
    // 0x8159f4: 0xeb1821  addu        $v1, $a3, $t3
    ctx->pc = 0x8159f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x8159f8: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x8159f8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x8159fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x8159fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x815a00: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x815a00u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
    // 0x815a04: 0xad240004  sw          $a0, 0x4($t1)
    ctx->pc = 0x815a04u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 4));
    // 0x815a08: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x815a08u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
    // 0x815a0c: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x815a0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
label_815a10:
    // 0x815a10: 0x3e00008  jr          $ra
    ctx->pc = 0x815A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815A10u;
        // 0x815a14: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815A18u;
}
