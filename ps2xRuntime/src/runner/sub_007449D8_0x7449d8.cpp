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

// Function: sub_007449D8
// Address: 0x7449d8 - 0x744a78
void sub_007449D8_0x7449d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007449D8_0x7449d8");
#endif

    switch (ctx->pc) {
        case 0x744a00u: goto label_744a00;
        case 0x744a50u: goto label_744a50;
        default: break;
    }

    ctx->pc = 0x7449d8u;

    // 0x7449d8: 0x248a0008  addiu       $t2, $a0, 0x8
    ctx->pc = 0x7449d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7449dc: 0xa4a00006  sh          $zero, 0x6($a1)
    ctx->pc = 0x7449dcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x7449e0: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x7449e0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x7449e4: 0x8d0830e8  lw          $t0, 0x30E8($t0)
    ctx->pc = 0x7449e4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x9130E8u));
    // 0x7449e8: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x7449e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7449ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7449ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7449f0: 0x3c0c0091  lui         $t4, 0x91
    ctx->pc = 0x7449f0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)145 << 16));
    // 0x7449f4: 0x258cf568  addiu       $t4, $t4, -0xA98
    ctx->pc = 0x7449f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294964584));
    // 0x7449f8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x7449f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7449fc: 0x620c2  srl         $a0, $a2, 3
    ctx->pc = 0x7449fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
label_744a00:
    // 0x744a00: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x744a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x744a04: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x744a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x744a08: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x744a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x744a0c: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x744a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x744a10: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x744a10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x744a14: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x744a14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x744a18: 0xcb3804  sllv        $a3, $t3, $a2
    ctx->pc = 0x744a18u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 6) & 0x1F));
    // 0x744a1c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x744a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x744a20: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x744a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x744a24: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x744A24u;
    {
        const bool branch_taken_0x744a24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x744A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744A24u;
        // 0x744a28: 0x2cc40010  sltiu       $a0, $a2, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x744a24) {
            ctx->pc = 0x744A38u;
            goto label_744a38;
        }
    }
    ctx->pc = 0x744A2Cu;
    // 0x744a2c: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x744a2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x744a30: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x744a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x744a34: 0xa4a20006  sh          $v0, 0x6($a1)
    ctx->pc = 0x744a34u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 2));
label_744a38:
    // 0x744a38: 0x1480fff1  bnez        $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x744A38u;
    {
        const bool branch_taken_0x744a38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x744A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744A38u;
        // 0x744a3c: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744a38) {
            ctx->pc = 0x744A00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744a00;
        }
    }
    ctx->pc = 0x744A40u;
    // 0x744a40: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x744a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x744a44: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x744a44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744a48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x744a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744a4c: 0x0  nop
    ctx->pc = 0x744a4cu;
    // NOP
label_744a50:
    // 0x744a50: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x744a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x744a54: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x744a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x744a58: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x744a58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x744a5c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x744a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x744a60: 0x2cc20010  sltiu       $v0, $a2, 0x10
    ctx->pc = 0x744a60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x744a64: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x744A64u;
    {
        const bool branch_taken_0x744a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x744A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744A64u;
        // 0x744a68: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744a64) {
            ctx->pc = 0x744A50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744a50;
        }
    }
    ctx->pc = 0x744A6Cu;
    // 0x744a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x744A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744A74u;
    // 0x744a74: 0x0  nop
    ctx->pc = 0x744a74u;
    // NOP
}
