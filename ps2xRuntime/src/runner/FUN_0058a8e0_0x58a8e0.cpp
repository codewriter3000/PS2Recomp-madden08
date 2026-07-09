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

// Function: FUN_0058a8e0
// Address: 0x58a8e0 - 0x58a934
void FUN_0058a8e0_0x58a8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058a8e0_0x58a8e0");
#endif

    switch (ctx->pc) {
        case 0x58a8e0u: goto label_58a8e0;
        case 0x58a8e4u: goto label_58a8e4;
        case 0x58a8e8u: goto label_58a8e8;
        case 0x58a8ecu: goto label_58a8ec;
        case 0x58a8f0u: goto label_58a8f0;
        case 0x58a8f4u: goto label_58a8f4;
        case 0x58a8f8u: goto label_58a8f8;
        case 0x58a8fcu: goto label_58a8fc;
        case 0x58a900u: goto label_58a900;
        case 0x58a904u: goto label_58a904;
        case 0x58a908u: goto label_58a908;
        case 0x58a90cu: goto label_58a90c;
        case 0x58a910u: goto label_58a910;
        case 0x58a914u: goto label_58a914;
        case 0x58a918u: goto label_58a918;
        case 0x58a91cu: goto label_58a91c;
        case 0x58a920u: goto label_58a920;
        case 0x58a924u: goto label_58a924;
        case 0x58a928u: goto label_58a928;
        case 0x58a92cu: goto label_58a92c;
        case 0x58a930u: goto label_58a930;
        default: break;
    }

    ctx->pc = 0x58a8e0u;

label_58a8e0:
    // 0x58a8e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58a8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_58a8e4:
    // 0x58a8e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58a8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_58a8e8:
    // 0x58a8e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58a8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_58a8ec:
    // 0x58a8ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58a8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_58a8f0:
    // 0x58a8f0: 0x8e060f20  lw          $a2, 0xF20($s0)
    ctx->pc = 0x58a8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3872)));
label_58a8f4:
    // 0x58a8f4: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_58a8f8:
    if (ctx->pc == 0x58A8F8u) {
        ctx->pc = 0x58A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A8F4u;
        // 0x58a8f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A8FCu;
        goto label_58a8fc;
    }
    ctx->pc = 0x58A8F4u;
    {
        const bool branch_taken_0x58a8f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A8F4u;
        // 0x58a8f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a8f4) {
            ctx->pc = 0x58A914u;
            goto label_58a914;
        }
    }
    ctx->pc = 0x58A8FCu;
label_58a8fc:
    // 0x58a8fc: 0x8cc20060  lw          $v0, 0x60($a2)
    ctx->pc = 0x58a8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
label_58a900:
    // 0x58a900: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x58a900u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_58a904:
    // 0x58a904: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x58a904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_58a908:
    // 0x58a908: 0x60f809  jalr        $v1
label_58a90c:
    if (ctx->pc == 0x58A90Cu) {
        ctx->pc = 0x58A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A908u;
        // 0x58a90c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A910u;
        goto label_58a910;
    }
    ctx->pc = 0x58A908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x58A910u);
        ctx->pc = 0x58A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A908u;
        // 0x58a90c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A908u, 0x58A910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x58A910u;
label_58a910:
    // 0x58a910: 0xae000f20  sw          $zero, 0xF20($s0)
    ctx->pc = 0x58a910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3872), GPR_U32(ctx, 0));
label_58a914:
    // 0x58a914: 0xc1dbe1a  jal         func_76F868
label_58a918:
    if (ctx->pc == 0x58A918u) {
        ctx->pc = 0x58A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A914u;
        // 0x58a918: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A91Cu;
        goto label_58a91c;
    }
    ctx->pc = 0x58A914u;
    SET_GPR_U32(ctx, 31, 0x58A91Cu);
    ctx->pc = 0x58A918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A914u;
    // 0x58a918: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76F868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76F868u, 0x58A914u, 0x58A91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A91Cu;
label_58a91c:
    // 0x58a91c: 0xc1607de  jal         func_581F78
label_58a920:
    if (ctx->pc == 0x58A920u) {
        ctx->pc = 0x58A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A91Cu;
        // 0x58a920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A924u;
        goto label_58a924;
    }
    ctx->pc = 0x58A91Cu;
    SET_GPR_U32(ctx, 31, 0x58A924u);
    ctx->pc = 0x58A920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A91Cu;
    // 0x58a920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581F78u, 0x58A91Cu, 0x58A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A924u;
label_58a924:
    // 0x58a924: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58a924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_58a928:
    // 0x58a928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_58a92c:
    // 0x58a92c: 0x3e00008  jr          $ra
label_58a930:
    if (ctx->pc == 0x58A930u) {
        ctx->pc = 0x58A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A92Cu;
        // 0x58a930: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A934u;
        goto label_fallthrough_0x58a92c;
    }
    ctx->pc = 0x58A92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A92Cu;
        // 0x58a930: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x58a92c:
    ctx->pc = 0x58A934u;
}
