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

// Function: FUN_003ebda8
// Address: 0x3ebda8 - 0x3ebe0c
void FUN_003ebda8_0x3ebda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ebda8_0x3ebda8");
#endif

    switch (ctx->pc) {
        case 0x3ebdc4u: goto label_3ebdc4;
        case 0x3ebdd4u: goto label_3ebdd4;
        case 0x3ebdf0u: goto label_3ebdf0;
        case 0x3ebdfcu: goto label_3ebdfc;
        default: break;
    }

    ctx->pc = 0x3ebda8u;

    // 0x3ebda8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ebda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ebdac: 0x3c056c6f  lui         $a1, 0x6C6F
    ctx->pc = 0x3ebdacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27759 << 16));
    // 0x3ebdb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ebdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ebdb4: 0x34a5676e  ori         $a1, $a1, 0x676E
    ctx->pc = 0x3ebdb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26478);
    // 0x3ebdb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ebdb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ebdbc: 0xc0f5892  jal         func_3D6248
    ctx->pc = 0x3EBDBCu;
    SET_GPR_U32(ctx, 31, 0x3EBDC4u);
    ctx->pc = 0x3EBDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBDBCu;
    // 0x3ebdc0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6248u, 0x3EBDBCu, 0x3EBDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBDC4u;
label_3ebdc4:
    // 0x3ebdc4: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3EBDC4u;
    {
        const bool branch_taken_0x3ebdc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ebdc4) {
            ctx->pc = 0x3EBDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EBDC4u;
            // 0x3ebdc8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EBE00u;
            goto label_3ebe00;
        }
    }
    ctx->pc = 0x3EBDCCu;
    // 0x3ebdcc: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3EBDCCu;
    SET_GPR_U32(ctx, 31, 0x3EBDD4u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3EBDCCu, 0x3EBDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBDD4u;
label_3ebdd4:
    // 0x3ebdd4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3ebdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3ebdd8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3ebdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3ebddc: 0x2c4203e8  sltiu       $v0, $v0, 0x3E8
    ctx->pc = 0x3ebddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1000) ? 1 : 0);
    // 0x3ebde0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EBDE0u;
    {
        const bool branch_taken_0x3ebde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ebde0) {
            ctx->pc = 0x3EBDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EBDE0u;
            // 0x3ebde4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EBE00u;
            goto label_3ebe00;
        }
    }
    ctx->pc = 0x3EBDE8u;
    // 0x3ebde8: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3EBDE8u;
    SET_GPR_U32(ctx, 31, 0x3EBDF0u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3EBDE8u, 0x3EBDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBDF0u;
label_3ebdf0:
    // 0x3ebdf0: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3ebdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x3ebdf4: 0xc0faea4  jal         func_3EBA90
    ctx->pc = 0x3EBDF4u;
    SET_GPR_U32(ctx, 31, 0x3EBDFCu);
    ctx->pc = 0x3EBDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBDF4u;
    // 0x3ebdf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EBA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EBA90u, 0x3EBDF4u, 0x3EBDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBDFCu;
label_3ebdfc:
    // 0x3ebdfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ebdfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ebe00:
    // 0x3ebe00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ebe00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ebe04: 0x3e00008  jr          $ra
    ctx->pc = 0x3EBE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EBE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBE04u;
        // 0x3ebe08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EBE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EBE0Cu;
}
