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

// Function: sub_00794958
// Address: 0x794958 - 0x794a30
void sub_00794958_0x794958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00794958_0x794958");
#endif

    switch (ctx->pc) {
        case 0x794988u: goto label_794988;
        default: break;
    }

    ctx->pc = 0x794958u;

    // 0x794958: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x794958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79495c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x79495cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794960: 0x244401f8  addiu       $a0, $v0, 0x1F8
    ctx->pc = 0x794960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x794964: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x794964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x794968: 0x90820044  lbu         $v0, 0x44($a0)
    ctx->pc = 0x794968u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x95023Cu));
    // 0x79496c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x79496cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x794970: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x794970u;
    {
        const bool branch_taken_0x794970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x794974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794970u;
        // 0x794974: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794970) {
            ctx->pc = 0x794A24u;
            goto label_794a24;
        }
    }
    ctx->pc = 0x794978u;
    // 0x794978: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x794978u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79497c: 0x25490046  addiu       $t1, $t2, 0x46
    ctx->pc = 0x79497cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 70));
    // 0x794980: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x794980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x794984: 0x0  nop
    ctx->pc = 0x794984u;
    // NOP
label_794988:
    // 0x794988: 0x94a30018  lhu         $v1, 0x18($a1)
    ctx->pc = 0x794988u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x79498c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x79498cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x794990: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x794990u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x794994: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x794994u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794998: 0x3063070c  andi        $v1, $v1, 0x70C
    ctx->pc = 0x794998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1804);
    // 0x79499c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x79499Cu;
    {
        const bool branch_taken_0x79499c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7949A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79499Cu;
        // 0x7949a0: 0x3084070c  andi        $a0, $a0, 0x70C (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1804);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79499c) {
            ctx->pc = 0x7949BCu;
            goto label_7949bc;
        }
    }
    ctx->pc = 0x7949A4u;
    // 0x7949a4: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x7949a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7949a8: 0x443824  and         $a3, $v0, $a0
    ctx->pc = 0x7949a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7949ac: 0x54e00005  bnel        $a3, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7949ACu;
    {
        const bool branch_taken_0x7949ac = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x7949ac) {
            ctx->pc = 0x7949B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7949ACu;
            // 0x7949b0: 0x8d030000  lw          $v1, 0x0($t0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7949C4u;
            goto label_7949c4;
        }
    }
    ctx->pc = 0x7949B4u;
    // 0x7949b4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7949B4u;
    {
        const bool branch_taken_0x7949b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7949B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7949B4u;
        // 0x7949b8: 0x8d060000  lw          $a2, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7949b4) {
            ctx->pc = 0x794A0Cu;
            goto label_794a0c;
        }
    }
    ctx->pc = 0x7949BCu;
label_7949bc:
    // 0x7949bc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7949bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7949c0: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x7949c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_7949c4:
    // 0x7949c4: 0x30c40060  andi        $a0, $a2, 0x60
    ctx->pc = 0x7949c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)96);
    // 0x7949c8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x7949c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x7949cc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x7949ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7949d0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x7949d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7949d4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7949d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7949d8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7949D8u;
    {
        const bool branch_taken_0x7949d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7949DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7949D8u;
        // 0x7949dc: 0x30630060  andi        $v1, $v1, 0x60 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)96);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7949d8) {
            ctx->pc = 0x7949F8u;
            goto label_7949f8;
        }
    }
    ctx->pc = 0x7949E0u;
    // 0x7949e0: 0x94a20018  lhu         $v0, 0x18($a1)
    ctx->pc = 0x7949e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x7949e4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7949e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7949e8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7949E8u;
    {
        const bool branch_taken_0x7949e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7949ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7949E8u;
        // 0x7949ec: 0xe23825  or          $a3, $a3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7949e8) {
            ctx->pc = 0x7949FCu;
            goto label_7949fc;
        }
    }
    ctx->pc = 0x7949F0u;
    // 0x7949f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7949F0u;
    {
        const bool branch_taken_0x7949f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7949F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7949F0u;
        // 0x7949f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7949f0) {
            ctx->pc = 0x794A0Cu;
            goto label_794a0c;
        }
    }
    ctx->pc = 0x7949F8u;
label_7949f8:
    // 0x7949f8: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x7949f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
label_7949fc:
    // 0x7949fc: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7949FCu;
    {
        const bool branch_taken_0x7949fc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x794A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7949FCu;
        // 0x794a00: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7949fc) {
            ctx->pc = 0x794A0Cu;
            goto label_794a0c;
        }
    }
    ctx->pc = 0x794A04u;
    // 0x794a04: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x794A04u;
    {
        const bool branch_taken_0x794a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794A04u;
        // 0x794a08: 0xad020000  sw          $v0, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794a04) {
            ctx->pc = 0x794A24u;
            goto label_794a24;
        }
    }
    ctx->pc = 0x794A0Cu;
label_794a0c:
    // 0x794a0c: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x794a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x794a10: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x794a10u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x794a14: 0x91420044  lbu         $v0, 0x44($t2)
    ctx->pc = 0x794a14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 68)));
    // 0x794a18: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x794a18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x794a1c: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x794A1Cu;
    {
        const bool branch_taken_0x794a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x794A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794A1Cu;
        // 0x794a20: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794a1c) {
            ctx->pc = 0x794988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_794988;
        }
    }
    ctx->pc = 0x794A24u;
label_794a24:
    // 0x794a24: 0x3e00008  jr          $ra
    ctx->pc = 0x794A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794A24u;
        // 0x794a28: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794A2Cu;
    // 0x794a2c: 0x0  nop
    ctx->pc = 0x794a2cu;
    // NOP
}
