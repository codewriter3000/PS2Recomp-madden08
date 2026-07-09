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

// Function: sub_0027E308
// Address: 0x27e308 - 0x27e3c8
void sub_0027E308_0x27e308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027E308_0x27e308");
#endif

    switch (ctx->pc) {
        case 0x27e340u: goto label_27e340;
        case 0x27e368u: goto label_27e368;
        case 0x27e38cu: goto label_27e38c;
        case 0x27e3b0u: goto label_27e3b0;
        default: break;
    }

    ctx->pc = 0x27e308u;

    // 0x27e308: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27e308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27e30c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x27e30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x27e310: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x27e310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x27e314: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x27e314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27e318: 0x24110050  addiu       $s1, $zero, 0x50
    ctx->pc = 0x27e318u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x27e31c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x27e31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x27e320: 0x45880a  movz        $s1, $v0, $a1
    ctx->pc = 0x27e320u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x27e324: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27e324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e328: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e32c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27e32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27e330: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e334: 0x24a51ec0  addiu       $a1, $a1, 0x1EC0
    ctx->pc = 0x27e334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7872));
    // 0x27e338: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E338u;
    SET_GPR_U32(ctx, 31, 0x27E340u);
    ctx->pc = 0x27E33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E338u;
    // 0x27e33c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E338u, 0x27E340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E340u;
label_27e340:
    // 0x27e340: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x27E340u;
    {
        const bool branch_taken_0x27e340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27e340) {
            ctx->pc = 0x27E344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27E340u;
            // 0x27e344: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27E3B4u;
            goto label_27e3b4;
        }
    }
    ctx->pc = 0x27E348u;
    // 0x27e348: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x27e348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27e34c: 0x10510018  beq         $v0, $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x27E34Cu;
    {
        const bool branch_taken_0x27e34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x27E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E34Cu;
        // 0x27e350: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e34c) {
            ctx->pc = 0x27E3B0u;
            goto label_27e3b0;
        }
    }
    ctx->pc = 0x27E354u;
    // 0x27e354: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e358: 0x24a51ef8  addiu       $a1, $a1, 0x1EF8
    ctx->pc = 0x27e358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7928));
    // 0x27e35c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x27e35cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e360: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E360u;
    SET_GPR_U32(ctx, 31, 0x27E368u);
    ctx->pc = 0x27E364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E360u;
    // 0x27e364: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E360u, 0x27E368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E368u;
label_27e368:
    // 0x27e368: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x27e368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27e36c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x27E36Cu;
    {
        const bool branch_taken_0x27e36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E36Cu;
        // 0x27e370: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e36c) {
            ctx->pc = 0x27E3B0u;
            goto label_27e3b0;
        }
    }
    ctx->pc = 0x27E374u;
    // 0x27e374: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e378: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x27e378u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e37c: 0x24a51f28  addiu       $a1, $a1, 0x1F28
    ctx->pc = 0x27e37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7976));
    // 0x27e380: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e384: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E384u;
    SET_GPR_U32(ctx, 31, 0x27E38Cu);
    ctx->pc = 0x27E388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E384u;
    // 0x27e388: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E384u, 0x27E38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E38Cu;
label_27e38c:
    // 0x27e38c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x27E38Cu;
    {
        const bool branch_taken_0x27e38c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27E390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E38Cu;
        // 0x27e390: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e38c) {
            ctx->pc = 0x27E3B4u;
            goto label_27e3b4;
        }
    }
    ctx->pc = 0x27E394u;
    // 0x27e394: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x27e394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x27e398: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x27e398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x27e39c: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x27e39cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x27e3a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x27e3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e3a4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x27e3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x27e3a8: 0xc197a10  jal         func_65E840
    ctx->pc = 0x27E3A8u;
    SET_GPR_U32(ctx, 31, 0x27E3B0u);
    ctx->pc = 0x27E3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E3A8u;
    // 0x27e3ac: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x27E3A8u, 0x27E3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E3B0u;
label_27e3b0:
    // 0x27e3b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27e3b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_27e3b4:
    // 0x27e3b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x27e3b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27e3b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27e3b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27e3bc: 0x3e00008  jr          $ra
    ctx->pc = 0x27E3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E3BCu;
        // 0x27e3c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27E3C4u;
    // 0x27e3c4: 0x0  nop
    ctx->pc = 0x27e3c4u;
    // NOP
}
