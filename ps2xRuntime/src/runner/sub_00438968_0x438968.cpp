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

// Function: sub_00438968
// Address: 0x438968 - 0x4389d8
void sub_00438968_0x438968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00438968_0x438968");
#endif

    switch (ctx->pc) {
        case 0x43897cu: goto label_43897c;
        case 0x438994u: goto label_438994;
        case 0x4389bcu: goto label_4389bc;
        default: break;
    }

    ctx->pc = 0x438968u;

    // 0x438968: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x438968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43896c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43896cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x438970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x438970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x438974: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x438974u;
    SET_GPR_U32(ctx, 31, 0x43897Cu);
    ctx->pc = 0x438978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438974u;
    // 0x438978: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x438974u, 0x43897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43897Cu;
label_43897c:
    // 0x43897c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x43897Cu;
    {
        const bool branch_taken_0x43897c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x438980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43897Cu;
        // 0x438980: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43897c) {
            ctx->pc = 0x4389C4u;
            goto label_4389c4;
        }
    }
    ctx->pc = 0x438984u;
    // 0x438984: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438988: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43898c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43898Cu;
    SET_GPR_U32(ctx, 31, 0x438994u);
    ctx->pc = 0x438990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43898Cu;
    // 0x438990: 0x24a5b5a8  addiu       $a1, $a1, -0x4A58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43898Cu, 0x438994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438994u;
label_438994:
    // 0x438994: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438998: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x438998u;
    {
        const bool branch_taken_0x438998 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x43899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438998u;
        // 0x43899c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438998) {
            ctx->pc = 0x4389C4u;
            goto label_4389c4;
        }
    }
    ctx->pc = 0x4389A0u;
    // 0x4389a0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4389a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4389a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4389a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4389a8: 0x24a5b698  addiu       $a1, $a1, -0x4968
    ctx->pc = 0x4389a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948504));
    // 0x4389ac: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x4389acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x4389b0: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x4389b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4389b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4389B4u;
    SET_GPR_U32(ctx, 31, 0x4389BCu);
    ctx->pc = 0x4389B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4389B4u;
    // 0x4389b8: 0x2408000f  addiu       $t0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4389B4u, 0x4389BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4389BCu;
label_4389bc:
    // 0x4389bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4389bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4389c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4389c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4389c4:
    // 0x4389c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4389c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4389c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4389c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4389cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4389CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4389D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4389CCu;
        // 0x4389d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4389CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4389D4u;
    // 0x4389d4: 0x0  nop
    ctx->pc = 0x4389d4u;
    // NOP
}
