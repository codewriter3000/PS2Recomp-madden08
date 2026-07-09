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

// Function: sub_003D4260
// Address: 0x3d4260 - 0x3d4328
void sub_003D4260_0x3d4260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D4260_0x3d4260");
#endif

    switch (ctx->pc) {
        case 0x3d4298u: goto label_3d4298;
        case 0x3d42d4u: goto label_3d42d4;
        case 0x3d42e8u: goto label_3d42e8;
        case 0x3d42fcu: goto label_3d42fc;
        case 0x3d4310u: goto label_3d4310;
        default: break;
    }

    ctx->pc = 0x3d4260u;

    // 0x3d4260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d4260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d4264: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d4264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d4268: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d4268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d426c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d426cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d4270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d4274: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x3D4274u;
    {
        const bool branch_taken_0x3d4274 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D4278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4274u;
        // 0x3d4278: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4274) {
            ctx->pc = 0x3D4310u;
            goto label_3d4310;
        }
    }
    ctx->pc = 0x3D427Cu;
    // 0x3d427c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3d427cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d4280: 0x5060000e  beql        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3D4280u;
    {
        const bool branch_taken_0x3d4280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d4280) {
            ctx->pc = 0x3D4284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D4280u;
            // 0x3d4284: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D42BCu;
            goto label_3d42bc;
        }
    }
    ctx->pc = 0x3D4288u;
    // 0x3d4288: 0x8c62401c  lw          $v0, 0x401C($v1)
    ctx->pc = 0x3d4288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16412)));
    // 0x3d428c: 0x10500008  beq         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D428Cu;
    {
        const bool branch_taken_0x3d428c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x3D4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D428Cu;
        // 0x3d4290: 0x2463401c  addiu       $v1, $v1, 0x401C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16412));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d428c) {
            ctx->pc = 0x3D42B0u;
            goto label_3d42b0;
        }
    }
    ctx->pc = 0x3D4294u;
    // 0x3d4294: 0x0  nop
    ctx->pc = 0x3d4294u;
    // NOP
label_3d4298:
    // 0x3d4298: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3d4298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d429c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3D429Cu;
    {
        const bool branch_taken_0x3d429c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D42A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D429Cu;
        // 0x3d42a0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d429c) {
            ctx->pc = 0x3D4310u;
            goto label_3d4310;
        }
    }
    ctx->pc = 0x3D42A4u;
    // 0x3d42a4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3d42a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d42a8: 0x1450fffb  bne         $v0, $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3D42A8u;
    {
        const bool branch_taken_0x3d42a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x3d42a8) {
            ctx->pc = 0x3D4298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d4298;
        }
    }
    ctx->pc = 0x3D42B0u;
label_3d42b0:
    // 0x3d42b0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3d42b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d42b4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x3d42b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x3d42b8: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x3d42b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3d42bc:
    // 0x3d42bc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D42BCu;
    {
        const bool branch_taken_0x3d42bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d42bc) {
            ctx->pc = 0x3D42C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D42BCu;
            // 0x3d42c0: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D42D8u;
            goto label_3d42d8;
        }
    }
    ctx->pc = 0x3D42C4u;
    // 0x3d42c4: 0x3c056e67  lui         $a1, 0x6E67
    ctx->pc = 0x3d42c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28263 << 16));
    // 0x3d42c8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3d42c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d42cc: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D42CCu;
    SET_GPR_U32(ctx, 31, 0x3D42D4u);
    ctx->pc = 0x3D42D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D42CCu;
    // 0x3d42d0: 0x34a56474  ori         $a1, $a1, 0x6474 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25716);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D42CCu, 0x3D42D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D42D4u;
label_3d42d4:
    // 0x3d42d4: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3d42d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3d42d8:
    // 0x3d42d8: 0x3c056e67  lui         $a1, 0x6E67
    ctx->pc = 0x3d42d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28263 << 16));
    // 0x3d42dc: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3d42dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d42e0: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D42E0u;
    SET_GPR_U32(ctx, 31, 0x3D42E8u);
    ctx->pc = 0x3D42E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D42E0u;
    // 0x3d42e4: 0x34a56474  ori         $a1, $a1, 0x6474 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25716);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D42E0u, 0x3D42E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D42E8u;
label_3d42e8:
    // 0x3d42e8: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x3d42e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x3d42ec: 0x3c056e67  lui         $a1, 0x6E67
    ctx->pc = 0x3d42ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28263 << 16));
    // 0x3d42f0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3d42f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d42f4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D42F4u;
    SET_GPR_U32(ctx, 31, 0x3D42FCu);
    ctx->pc = 0x3D42F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D42F4u;
    // 0x3d42f8: 0x34a56474  ori         $a1, $a1, 0x6474 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25716);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D42F4u, 0x3D42FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D42FCu;
label_3d42fc:
    // 0x3d42fc: 0x3c056e67  lui         $a1, 0x6E67
    ctx->pc = 0x3d42fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28263 << 16));
    // 0x3d4300: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3d4300u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d4304: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d4304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4308: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D4308u;
    SET_GPR_U32(ctx, 31, 0x3D4310u);
    ctx->pc = 0x3D430Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4308u;
    // 0x3d430c: 0x34a56474  ori         $a1, $a1, 0x6474 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25716);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D4308u, 0x3D4310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4310u;
label_3d4310:
    // 0x3d4310: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d4310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d4314: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d4314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d4318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d4318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d431c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D431Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D431Cu;
        // 0x3d4320: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D431Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D4324u;
    // 0x3d4324: 0x0  nop
    ctx->pc = 0x3d4324u;
    // NOP
}
