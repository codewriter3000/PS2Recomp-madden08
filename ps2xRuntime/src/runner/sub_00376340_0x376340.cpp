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

// Function: sub_00376340
// Address: 0x376340 - 0x3763a8
void sub_00376340_0x376340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376340_0x376340");
#endif

    switch (ctx->pc) {
        case 0x376370u: goto label_376370;
        case 0x37637cu: goto label_37637c;
        case 0x376390u: goto label_376390;
        default: break;
    }

    ctx->pc = 0x376340u;

    // 0x376340: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x376340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x376344: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x376344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x376348: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x376348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37634c: 0x2442ca88  addiu       $v0, $v0, -0x3578
    ctx->pc = 0x37634cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953608));
    // 0x376350: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x376350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x376354: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x376354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37635c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37635cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376360: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x376360u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x376364: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x376364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x376368: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x376368u;
    SET_GPR_U32(ctx, 31, 0x376370u);
    ctx->pc = 0x37636Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376368u;
    // 0x37636c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x376368u, 0x376370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376370u;
label_376370:
    // 0x376370: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x376370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376374: 0xc115cda  jal         func_457368
    ctx->pc = 0x376374u;
    SET_GPR_U32(ctx, 31, 0x37637Cu);
    ctx->pc = 0x376378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376374u;
    // 0x376378: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x376374u, 0x37637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37637Cu;
label_37637c:
    // 0x37637c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37637cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x376380: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x376380u;
    {
        const bool branch_taken_0x376380 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x376384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376380u;
        // 0x376384: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376380) {
            ctx->pc = 0x376394u;
            goto label_376394;
        }
    }
    ctx->pc = 0x376388u;
    // 0x376388: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x376388u;
    SET_GPR_U32(ctx, 31, 0x376390u);
    ctx->pc = 0x37638Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376388u;
    // 0x37638c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x376388u, 0x376390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376390u;
label_376390:
    // 0x376390: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x376390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_376394:
    // 0x376394: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x376394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37639c: 0x3e00008  jr          $ra
    ctx->pc = 0x37639Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3763A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37639Cu;
        // 0x3763a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37639Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3763A4u;
    // 0x3763a4: 0x0  nop
    ctx->pc = 0x3763a4u;
    // NOP
}
