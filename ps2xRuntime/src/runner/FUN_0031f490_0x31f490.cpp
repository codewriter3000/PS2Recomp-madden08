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

// Function: FUN_0031f490
// Address: 0x31f490 - 0x31f500
void FUN_0031f490_0x31f490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031f490_0x31f490");
#endif

    switch (ctx->pc) {
        case 0x31f4d4u: goto label_31f4d4;
        default: break;
    }

    ctx->pc = 0x31f490u;

    // 0x31f490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31f490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x31f494: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x31f494u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x31f498: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31f498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x31f49c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31f49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31f4a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31f4a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f4a4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x31f4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31f4a8: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x31f4a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x31f4ac: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x31f4acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31f4b0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x31F4B0u;
    {
        const bool branch_taken_0x31f4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F4B0u;
        // 0x31f4b4: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f4b0) {
            ctx->pc = 0x31F4E0u;
            goto label_31f4e0;
        }
    }
    ctx->pc = 0x31F4B8u;
    // 0x31f4b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x31f4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x31f4bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x31f4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f4c0: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x31f4c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x31f4c4: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x31f4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x31f4c8: 0xc2200b  movn        $a0, $a2, $v0
    ctx->pc = 0x31f4c8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 6));
    // 0x31f4cc: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x31F4CCu;
    SET_GPR_U32(ctx, 31, 0x31F4D4u);
    ctx->pc = 0x31F4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F4CCu;
    // 0x31f4d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x31F4CCu, 0x31F4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F4D4u;
label_31f4d4:
    // 0x31f4d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x31f4d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f4d8: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31F4D8u;
    {
        const bool branch_taken_0x31f4d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f4d8) {
            ctx->pc = 0x31F4DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F4D8u;
            // 0x31f4dc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F4E8u;
            goto label_31f4e8;
        }
    }
    ctx->pc = 0x31F4E0u;
label_31f4e0:
    // 0x31f4e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x31F4E0u;
    {
        const bool branch_taken_0x31f4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F4E0u;
        // 0x31f4e4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f4e0) {
            ctx->pc = 0x31F4F0u;
            goto label_31f4f0;
        }
    }
    ctx->pc = 0x31F4E8u;
label_31f4e8:
    // 0x31f4e8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x31f4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x31f4ec: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x31f4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31f4f0:
    // 0x31f4f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31f4f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31f4f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31f4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31f4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x31F4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F4F8u;
        // 0x31f4fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31F500u;
}
