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

// Function: sub_001FE940
// Address: 0x1fe940 - 0x1fe9e8
void sub_001FE940_0x1fe940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE940_0x1fe940");
#endif

    ctx->pc = 0x1fe940u;

    // 0x1fe940: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1fe940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1fe944: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x1fe944u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1fe948: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1FE948u;
    {
        const bool branch_taken_0x1fe948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE948u;
        // 0x1fe94c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe948) {
            ctx->pc = 0x1FE9D4u;
            goto label_1fe9d4;
        }
    }
    ctx->pc = 0x1FE950u;
    // 0x1fe950: 0x24a3ffd7  addiu       $v1, $a1, -0x29
    ctx->pc = 0x1fe950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967255));
    // 0x1fe954: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x1fe954u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1fe958: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1FE958u;
    {
        const bool branch_taken_0x1fe958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE958u;
        // 0x1fe95c: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe958) {
            ctx->pc = 0x1FE9D4u;
            goto label_1fe9d4;
        }
    }
    ctx->pc = 0x1FE960u;
    // 0x1fe960: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fe960u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fe964: 0x24423e80  addiu       $v0, $v0, 0x3E80
    ctx->pc = 0x1fe964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16000));
    // 0x1fe968: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fe968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fe96c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fe96cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fe970: 0x800008  jr          $a0
    ctx->pc = 0x1FE970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FE978u: goto label_1fe978;
            case 0x1FE980u: goto label_1fe980;
            case 0x1FE988u: goto label_1fe988;
            case 0x1FE990u: goto label_1fe990;
            case 0x1FE998u: goto label_1fe998;
            case 0x1FE9A8u: goto label_1fe9a8;
            case 0x1FE9B8u: goto label_1fe9b8;
            case 0x1FE9C8u: goto label_1fe9c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE970u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FE978u;
label_1fe978:
    // 0x1fe978: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1FE978u;
    {
        const bool branch_taken_0x1fe978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE978u;
        // 0x1fe97c: 0x8ce20018  lw          $v0, 0x18($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe978) {
            ctx->pc = 0x1FE9CCu;
            goto label_1fe9cc;
        }
    }
    ctx->pc = 0x1FE980u;
label_1fe980:
    // 0x1fe980: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1FE980u;
    {
        const bool branch_taken_0x1fe980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE980u;
        // 0x1fe984: 0x8ce20018  lw          $v0, 0x18($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe980) {
            ctx->pc = 0x1FE9BCu;
            goto label_1fe9bc;
        }
    }
    ctx->pc = 0x1FE988u;
label_1fe988:
    // 0x1fe988: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FE988u;
    {
        const bool branch_taken_0x1fe988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE988u;
        // 0x1fe98c: 0x8ce20018  lw          $v0, 0x18($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe988) {
            ctx->pc = 0x1FE9ACu;
            goto label_1fe9ac;
        }
    }
    ctx->pc = 0x1FE990u;
label_1fe990:
    // 0x1fe990: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FE990u;
    {
        const bool branch_taken_0x1fe990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE990u;
        // 0x1fe994: 0x8ce20018  lw          $v0, 0x18($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe990) {
            ctx->pc = 0x1FE99Cu;
            goto label_1fe99c;
        }
    }
    ctx->pc = 0x1FE998u;
label_1fe998:
    // 0x1fe998: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x1fe998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_1fe99c:
    // 0x1fe99c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1fe99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1fe9a0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FE9A0u;
    {
        const bool branch_taken_0x1fe9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9A0u;
        // 0x1fe9a4: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe9a0) {
            ctx->pc = 0x1FE9D4u;
            goto label_1fe9d4;
        }
    }
    ctx->pc = 0x1FE9A8u;
label_1fe9a8:
    // 0x1fe9a8: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x1fe9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_1fe9ac:
    // 0x1fe9ac: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x1fe9acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x1fe9b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FE9B0u;
    {
        const bool branch_taken_0x1fe9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9B0u;
        // 0x1fe9b4: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe9b0) {
            ctx->pc = 0x1FE9D4u;
            goto label_1fe9d4;
        }
    }
    ctx->pc = 0x1FE9B8u;
label_1fe9b8:
    // 0x1fe9b8: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x1fe9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_1fe9bc:
    // 0x1fe9bc: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x1fe9bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x1fe9c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE9C0u;
    {
        const bool branch_taken_0x1fe9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9C0u;
        // 0x1fe9c4: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe9c0) {
            ctx->pc = 0x1FE9D4u;
            goto label_1fe9d4;
        }
    }
    ctx->pc = 0x1FE9C8u;
label_1fe9c8:
    // 0x1fe9c8: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x1fe9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_1fe9cc:
    // 0x1fe9cc: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1fe9ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1fe9d0: 0x38440001  xori        $a0, $v0, 0x1
    ctx->pc = 0x1fe9d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1fe9d4:
    // 0x1fe9d4: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FE9D4u;
    {
        const bool branch_taken_0x1fe9d4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe9d4) {
            ctx->pc = 0x1FE9D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE9D4u;
            // 0x1fe9d8: 0xa1040000  sb          $a0, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE9DCu;
            goto label_1fe9dc;
        }
    }
    ctx->pc = 0x1FE9DCu;
label_1fe9dc:
    // 0x1fe9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9DCu;
        // 0x1fe9e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE9E4u;
    // 0x1fe9e4: 0x0  nop
    ctx->pc = 0x1fe9e4u;
    // NOP
}
