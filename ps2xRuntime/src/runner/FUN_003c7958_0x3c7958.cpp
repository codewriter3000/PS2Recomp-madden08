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

// Function: FUN_003c7958
// Address: 0x3c7958 - 0x3c7a38
void FUN_003c7958_0x3c7958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c7958_0x3c7958");
#endif

    switch (ctx->pc) {
        case 0x3c797cu: goto label_3c797c;
        case 0x3c79e0u: goto label_3c79e0;
        case 0x3c79e8u: goto label_3c79e8;
        case 0x3c7a08u: goto label_3c7a08;
        case 0x3c7a24u: goto label_3c7a24;
        default: break;
    }

    ctx->pc = 0x3c7958u;

    // 0x3c7958: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c7958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c795c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c795cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c7960: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c7960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c7964: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c7964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c7968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c796c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c796cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7970: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c7970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7974: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C7974u;
    SET_GPR_U32(ctx, 31, 0x3C797Cu);
    ctx->pc = 0x3C7978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7974u;
    // 0x3c7978: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7974u, 0x3C797Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C797Cu;
label_3c797c:
    // 0x3c797c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c797cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3c7980: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3C7980u;
    {
        const bool branch_taken_0x3c7980 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C7984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7980u;
        // 0x3c7984: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7980) {
            ctx->pc = 0x3C79C8u;
            goto label_3c79c8;
        }
    }
    ctx->pc = 0x3C7988u;
    // 0x3c7988: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x3c7988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3c798c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3C798Cu;
    {
        const bool branch_taken_0x3c798c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C798Cu;
        // 0x3c7990: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c798c) {
            ctx->pc = 0x3C79A4u;
            goto label_3c79a4;
        }
    }
    ctx->pc = 0x3C7994u;
    // 0x3c7994: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3C7994u;
    {
        const bool branch_taken_0x3c7994 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C7998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7994u;
        // 0x3c7998: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7994) {
            ctx->pc = 0x3C79B8u;
            goto label_3c79b8;
        }
    }
    ctx->pc = 0x3C799Cu;
    // 0x3c799c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3C799Cu;
    {
        const bool branch_taken_0x3c799c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C79A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C799Cu;
        // 0x3c79a0: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c799c) {
            ctx->pc = 0x3C7A10u;
            goto label_3c7a10;
        }
    }
    ctx->pc = 0x3C79A4u;
label_3c79a4:
    // 0x3c79a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c79a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3c79a8: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3C79A8u;
    {
        const bool branch_taken_0x3c79a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C79ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C79A8u;
        // 0x3c79ac: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c79a8) {
            ctx->pc = 0x3C79F0u;
            goto label_3c79f0;
        }
    }
    ctx->pc = 0x3C79B0u;
    // 0x3c79b0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3C79B0u;
    {
        const bool branch_taken_0x3c79b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C79B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C79B0u;
        // 0x3c79b4: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c79b0) {
            ctx->pc = 0x3C7A14u;
            goto label_3c7a14;
        }
    }
    ctx->pc = 0x3C79B8u;
label_3c79b8:
    // 0x3c79b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c79b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c79bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c79bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c79c0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3C79C0u;
    {
        const bool branch_taken_0x3c79c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C79C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C79C0u;
        // 0x3c79c4: 0x24a5a938  addiu       $a1, $a1, -0x56C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c79c0) {
            ctx->pc = 0x3C7A00u;
            goto label_3c7a00;
        }
    }
    ctx->pc = 0x3C79C8u;
label_3c79c8:
    // 0x3c79c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3c79c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3c79cc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c79ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c79d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c79d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c79d4: 0x24a52490  addiu       $a1, $a1, 0x2490
    ctx->pc = 0x3c79d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9360));
    // 0x3c79d8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C79D8u;
    SET_GPR_U32(ctx, 31, 0x3C79E0u);
    ctx->pc = 0x3C79DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C79D8u;
    // 0x3c79dc: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C79D8u, 0x3C79E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C79E0u;
label_3c79e0:
    // 0x3c79e0: 0xc0f32ac  jal         func_3CCAB0
    ctx->pc = 0x3C79E0u;
    SET_GPR_U32(ctx, 31, 0x3C79E8u);
    ctx->pc = 0x3C79E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C79E0u;
    // 0x3c79e4: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAB0u, 0x3C79E0u, 0x3C79E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C79E8u;
label_3c79e8:
    // 0x3c79e8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3C79E8u;
    {
        const bool branch_taken_0x3c79e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C79ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C79E8u;
        // 0x3c79ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c79e8) {
            ctx->pc = 0x3C7A28u;
            goto label_3c7a28;
        }
    }
    ctx->pc = 0x3C79F0u;
label_3c79f0:
    // 0x3c79f0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c79f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c79f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c79f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c79f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c79f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c79fc: 0x24a5a948  addiu       $a1, $a1, -0x56B8
    ctx->pc = 0x3c79fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945096));
label_3c7a00:
    // 0x3c7a00: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C7A00u;
    SET_GPR_U32(ctx, 31, 0x3C7A08u);
    ctx->pc = 0x3C7A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7A00u;
    // 0x3c7a04: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C7A00u, 0x3C7A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7A08u;
label_3c7a08:
    // 0x3c7a08: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3C7A08u;
    {
        const bool branch_taken_0x3c7a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A08u;
        // 0x3c7a0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7a08) {
            ctx->pc = 0x3C7A28u;
            goto label_3c7a28;
        }
    }
    ctx->pc = 0x3C7A10u;
label_3c7a10:
    // 0x3c7a10: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c7a10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c7a14:
    // 0x3c7a14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c7a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7a18: 0x24a5a958  addiu       $a1, $a1, -0x56A8
    ctx->pc = 0x3c7a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945112));
    // 0x3c7a1c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C7A1Cu;
    SET_GPR_U32(ctx, 31, 0x3C7A24u);
    ctx->pc = 0x3C7A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7A1Cu;
    // 0x3c7a20: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C7A1Cu, 0x3C7A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7A24u;
label_3c7a24:
    // 0x3c7a24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c7a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c7a28:
    // 0x3c7a28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c7a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c7a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c7a30: 0x3e00008  jr          $ra
    ctx->pc = 0x3C7A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7A30u;
        // 0x3c7a34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7A38u;
}
