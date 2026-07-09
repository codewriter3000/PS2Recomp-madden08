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

// Function: sub_0079B2A0
// Address: 0x79b2a0 - 0x79b318
void sub_0079B2A0_0x79b2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079B2A0_0x79b2a0");
#endif

    switch (ctx->pc) {
        case 0x79b2b4u: goto label_79b2b4;
        case 0x79b2e8u: goto label_79b2e8;
        default: break;
    }

    ctx->pc = 0x79b2a0u;

    // 0x79b2a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x79b2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x79b2a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79b2a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b2a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x79b2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x79b2ac: 0xc1e3a16  jal         func_78E858
    ctx->pc = 0x79B2ACu;
    SET_GPR_U32(ctx, 31, 0x79B2B4u);
    ctx->pc = 0x79B2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B2ACu;
    // 0x79b2b0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E858u, 0x79B2ACu, 0x79B2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B2B4u;
label_79b2b4:
    // 0x79b2b4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x79b2b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x79b2b8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x79b2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79b2bc: 0xa7102a  slt         $v0, $a1, $a3
    ctx->pc = 0x79b2bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x79b2c0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x79B2C0u;
    {
        const bool branch_taken_0x79b2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B2C0u;
        // 0x79b2c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b2c0) {
            ctx->pc = 0x79B304u;
            goto label_79b304;
        }
    }
    ctx->pc = 0x79B2C8u;
    // 0x79b2c8: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x79b2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x79b2cc: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x79b2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x79b2d0: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x79b2d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x79b2d4: 0x8c6403cc  lw          $a0, 0x3CC($v1)
    ctx->pc = 0x79b2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 972)));
    // 0x79b2d8: 0xe52823  subu        $a1, $a3, $a1
    ctx->pc = 0x79b2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x79b2dc: 0x2442006d  addiu       $v0, $v0, 0x6D
    ctx->pc = 0x79b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 109));
    // 0x79b2e0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x79b2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x79b2e4: 0x0  nop
    ctx->pc = 0x79b2e4u;
    // NOP
label_79b2e8:
    // 0x79b2e8: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x79b2e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79b2ec: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x79b2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x79b2f0: 0x24840090  addiu       $a0, $a0, 0x90
    ctx->pc = 0x79b2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
    // 0x79b2f4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x79b2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x79b2f8: 0x0  nop
    ctx->pc = 0x79b2f8u;
    // NOP
    // 0x79b2fc: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79B2FCu;
    {
        const bool branch_taken_0x79b2fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x79B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B2FCu;
        // 0x79b300: 0x43300b  movn        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b2fc) {
            ctx->pc = 0x79B2E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79b2e8;
        }
    }
    ctx->pc = 0x79B304u;
label_79b304:
    // 0x79b304: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x79b304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79b308: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x79b308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b30c: 0x3e00008  jr          $ra
    ctx->pc = 0x79B30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B30Cu;
        // 0x79b310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B314u;
    // 0x79b314: 0x0  nop
    ctx->pc = 0x79b314u;
    // NOP
}
