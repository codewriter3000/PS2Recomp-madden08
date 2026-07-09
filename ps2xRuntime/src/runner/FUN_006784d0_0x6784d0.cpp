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

// Function: FUN_006784d0
// Address: 0x6784d0 - 0x678570
void FUN_006784d0_0x6784d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006784d0_0x6784d0");
#endif

    switch (ctx->pc) {
        case 0x678514u: goto label_678514;
        case 0x67851cu: goto label_67851c;
        case 0x678554u: goto label_678554;
        default: break;
    }

    ctx->pc = 0x6784d0u;

    // 0x6784d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6784d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6784d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6784d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6784d8: 0x9390a564  lbu         $s0, -0x5A9C($gp)
    ctx->pc = 0x6784d8u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944100)));
    // 0x6784dc: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6784DCu;
    {
        const bool branch_taken_0x6784dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6784E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6784DCu;
        // 0x6784e0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6784dc) {
            ctx->pc = 0x67855Cu;
            goto label_67855c;
        }
    }
    ctx->pc = 0x6784E4u;
    // 0x6784e4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6784e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6784e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6784e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6784ec: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6784ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6784f0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6784f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6784f4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6784f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6784f8: 0x24a576a0  addiu       $a1, $a1, 0x76A0
    ctx->pc = 0x6784f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30368));
    // 0x6784fc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6784fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x678500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x678500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678504: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x678504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x678508: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x678508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67850c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67850Cu;
    SET_GPR_U32(ctx, 31, 0x678514u);
    ctx->pc = 0x678510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67850Cu;
    // 0x678510: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67850Cu, 0x678514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678514u;
label_678514:
    // 0x678514: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x678514u;
    SET_GPR_U32(ctx, 31, 0x67851Cu);
    ctx->pc = 0x678518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678514u;
    // 0x678518: 0x37a40008  ori         $a0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x678514u, 0x67851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67851Cu;
label_67851c:
    // 0x67851c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x67851cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x678520: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x678520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x678524: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x678524u;
    {
        const bool branch_taken_0x678524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x678528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678524u;
        // 0x678528: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678524) {
            ctx->pc = 0x67855Cu;
            goto label_67855c;
        }
    }
    ctx->pc = 0x67852Cu;
    // 0x67852c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x67852cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x678530: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x678530u;
    {
        const bool branch_taken_0x678530 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x678534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678530u;
        // 0x678534: 0x8f88a560  lw          $t0, -0x5AA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678530) {
            ctx->pc = 0x67855Cu;
            goto label_67855c;
        }
    }
    ctx->pc = 0x678538u;
    // 0x678538: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x678538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x67853c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x67853cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x678540: 0x24a576d8  addiu       $a1, $a1, 0x76D8
    ctx->pc = 0x678540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30424));
    // 0x678544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x678544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678548: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x678548u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x67854c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67854Cu;
    SET_GPR_U32(ctx, 31, 0x678554u);
    ctx->pc = 0x678550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67854Cu;
    // 0x678550: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67854Cu, 0x678554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678554u;
label_678554:
    // 0x678554: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x678554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x678558: 0x2c700001  sltiu       $s0, $v1, 0x1
    ctx->pc = 0x678558u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_67855c:
    // 0x67855c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x67855cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678560: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x678560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x678564: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x678564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x678568: 0x3e00008  jr          $ra
    ctx->pc = 0x678568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678568u;
        // 0x67856c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678570u;
}
