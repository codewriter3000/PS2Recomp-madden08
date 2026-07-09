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

// Function: FUN_0068e280
// Address: 0x68e280 - 0x68e350
void FUN_0068e280_0x68e280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068e280_0x68e280");
#endif

    switch (ctx->pc) {
        case 0x68e2a0u: goto label_68e2a0;
        case 0x68e2b0u: goto label_68e2b0;
        case 0x68e2d4u: goto label_68e2d4;
        case 0x68e2e4u: goto label_68e2e4;
        case 0x68e2f0u: goto label_68e2f0;
        case 0x68e2f8u: goto label_68e2f8;
        case 0x68e30cu: goto label_68e30c;
        case 0x68e314u: goto label_68e314;
        case 0x68e31cu: goto label_68e31c;
        case 0x68e324u: goto label_68e324;
        case 0x68e32cu: goto label_68e32c;
        case 0x68e334u: goto label_68e334;
        case 0x68e33cu: goto label_68e33c;
        default: break;
    }

    ctx->pc = 0x68e280u;

    // 0x68e280: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68e280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68e284: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68e284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68e288: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68e288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e28c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x68e28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x68e290: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x68e290u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68e294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68e298: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x68E298u;
    SET_GPR_U32(ctx, 31, 0x68E2A0u);
    ctx->pc = 0x68E29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E298u;
    // 0x68e29c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x68E298u, 0x68E2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E2A0u;
label_68e2a0:
    // 0x68e2a0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x68E2A0u;
    {
        const bool branch_taken_0x68e2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68e2a0) {
            ctx->pc = 0x68E2A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68E2A0u;
            // 0x68e2a4: 0x8c5100a0  lw          $s1, 0xA0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68E2A8u;
            goto label_68e2a8;
        }
    }
    ctx->pc = 0x68E2A8u;
label_68e2a8:
    // 0x68e2a8: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x68E2A8u;
    SET_GPR_U32(ctx, 31, 0x68E2B0u);
    ctx->pc = 0x68E2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E2A8u;
    // 0x68e2ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x68E2A8u, 0x68E2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E2B0u;
label_68e2b0:
    // 0x68e2b0: 0x2e030006  sltiu       $v1, $s0, 0x6
    ctx->pc = 0x68e2b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x68e2b4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x68E2B4u;
    {
        const bool branch_taken_0x68e2b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E2B4u;
        // 0x68e2b8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e2b4) {
            ctx->pc = 0x68E2D4u;
            goto label_68e2d4;
        }
    }
    ctx->pc = 0x68E2BCu;
    // 0x68e2bc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x68e2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x68e2c0: 0x2442b7a0  addiu       $v0, $v0, -0x4860
    ctx->pc = 0x68e2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948768));
    // 0x68e2c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68e2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e2c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68e2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68e2cc: 0xc14aff0  jal         func_52BFC0
    ctx->pc = 0x68E2CCu;
    SET_GPR_U32(ctx, 31, 0x68E2D4u);
    ctx->pc = 0x68E2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E2CCu;
    // 0x68e2d0: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BFC0u, 0x68E2CCu, 0x68E2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E2D4u;
label_68e2d4:
    // 0x68e2d4: 0x3c045756  lui         $a0, 0x5756
    ctx->pc = 0x68e2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22358 << 16));
    // 0x68e2d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68e2d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e2dc: 0xc18de00  jal         func_637800
    ctx->pc = 0x68E2DCu;
    SET_GPR_U32(ctx, 31, 0x68E2E4u);
    ctx->pc = 0x68E2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E2DCu;
    // 0x68e2e0: 0x3484434f  ori         $a0, $a0, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x68E2DCu, 0x68E2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E2E4u;
label_68e2e4:
    // 0x68e2e4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x68e2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x68e2e8: 0xc123e82  jal         func_48FA08
    ctx->pc = 0x68E2E8u;
    SET_GPR_U32(ctx, 31, 0x68E2F0u);
    ctx->pc = 0x68E2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E2E8u;
    // 0x68e2ec: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA08u, 0x68E2E8u, 0x68E2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E2F0u;
label_68e2f0:
    // 0x68e2f0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68E2F0u;
    SET_GPR_U32(ctx, 31, 0x68E2F8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68E2F0u, 0x68E2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E2F8u;
label_68e2f8:
    // 0x68e2f8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x68e2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x68e2fc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x68E2FCu;
    {
        const bool branch_taken_0x68e2fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E2FCu;
        // 0x68e300: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e2fc) {
            ctx->pc = 0x68E30Cu;
            goto label_68e30c;
        }
    }
    ctx->pc = 0x68E304u;
    // 0x68e304: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x68E304u;
    SET_GPR_U32(ctx, 31, 0x68E30Cu);
    ctx->pc = 0x68E308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E304u;
    // 0x68e308: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x68E304u, 0x68E30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E30Cu;
label_68e30c:
    // 0x68e30c: 0xc1c0ef6  jal         func_703BD8
    ctx->pc = 0x68E30Cu;
    SET_GPR_U32(ctx, 31, 0x68E314u);
    ctx->pc = 0x703BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BD8u, 0x68E30Cu, 0x68E314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E314u;
label_68e314:
    // 0x68e314: 0xc14afd2  jal         func_52BF48
    ctx->pc = 0x68E314u;
    SET_GPR_U32(ctx, 31, 0x68E31Cu);
    ctx->pc = 0x68E318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E314u;
    // 0x68e318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BF48u, 0x68E314u, 0x68E31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E31Cu;
label_68e31c:
    // 0x68e31c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x68E31Cu;
    SET_GPR_U32(ctx, 31, 0x68E324u);
    ctx->pc = 0x68E320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E31Cu;
    // 0x68e320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x68E31Cu, 0x68E324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E324u;
label_68e324:
    // 0x68e324: 0xc14af42  jal         func_52BD08
    ctx->pc = 0x68E324u;
    SET_GPR_U32(ctx, 31, 0x68E32Cu);
    ctx->pc = 0x52BD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD08u, 0x68E324u, 0x68E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E32Cu;
label_68e32c:
    // 0x68e32c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x68E32Cu;
    SET_GPR_U32(ctx, 31, 0x68E334u);
    ctx->pc = 0x68E330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E32Cu;
    // 0x68e330: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x68E32Cu, 0x68E334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E334u;
label_68e334:
    // 0x68e334: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x68E334u;
    SET_GPR_U32(ctx, 31, 0x68E33Cu);
    ctx->pc = 0x68E338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E334u;
    // 0x68e338: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x68E334u, 0x68E33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E33Cu;
label_68e33c:
    // 0x68e33c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68e33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68e340: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x68e340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68e348: 0x3e00008  jr          $ra
    ctx->pc = 0x68E348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E348u;
        // 0x68e34c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E350u;
}
