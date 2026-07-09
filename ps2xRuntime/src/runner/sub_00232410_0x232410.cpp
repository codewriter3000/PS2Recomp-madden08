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

// Function: sub_00232410
// Address: 0x232410 - 0x232498
void sub_00232410_0x232410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232410_0x232410");
#endif

    switch (ctx->pc) {
        case 0x23243cu: goto label_23243c;
        case 0x232450u: goto label_232450;
        case 0x232464u: goto label_232464;
        case 0x23247cu: goto label_23247c;
        default: break;
    }

    ctx->pc = 0x232410u;

    // 0x232410: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x232410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x232414: 0x3c024e42  lui         $v0, 0x4E42
    ctx->pc = 0x232414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20034 << 16));
    // 0x232418: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x232418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23241c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x23241cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x232420: 0x3c105442  lui         $s0, 0x5442
    ctx->pc = 0x232420u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21570 << 16));
    // 0x232424: 0x34424655  ori         $v0, $v0, 0x4655
    ctx->pc = 0x232424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18005);
    // 0x232428: 0x36104655  ori         $s0, $s0, 0x4655
    ctx->pc = 0x232428u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)18005);
    // 0x23242c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23242cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x232430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x232430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x232434: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x232434u;
    SET_GPR_U32(ctx, 31, 0x23243Cu);
    ctx->pc = 0x232438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232434u;
    // 0x232438: 0x44800b  movn        $s0, $v0, $a0 (Delay Slot)
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x232434u, 0x23243Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23243Cu;
label_23243c:
    // 0x23243c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x23243cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x232440: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x232440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232444: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x232444u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x232448: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x232448u;
    SET_GPR_U32(ctx, 31, 0x232450u);
    ctx->pc = 0x23244Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232448u;
    // 0x23244c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x232448u, 0x232450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232450u;
label_232450:
    // 0x232450: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x232450u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232454: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x232454u;
    {
        const bool branch_taken_0x232454 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x232458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232454u;
        // 0x232458: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232454) {
            ctx->pc = 0x232480u;
            goto label_232480;
        }
    }
    ctx->pc = 0x23245Cu;
    // 0x23245c: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x23245Cu;
    SET_GPR_U32(ctx, 31, 0x232464u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x23245Cu, 0x232464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232464u;
label_232464:
    // 0x232464: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x232464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x232468: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x232468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23246c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x23246cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232470: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x232470u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x232474: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x232474u;
    SET_GPR_U32(ctx, 31, 0x23247Cu);
    ctx->pc = 0x232478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232474u;
    // 0x232478: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x232474u, 0x23247Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23247Cu;
label_23247c:
    // 0x23247c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x23247cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_232480:
    // 0x232480: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x232480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232484: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x232484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x232488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23248c: 0x3e00008  jr          $ra
    ctx->pc = 0x23248Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23248Cu;
        // 0x232490: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23248Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232494u;
    // 0x232494: 0x0  nop
    ctx->pc = 0x232494u;
    // NOP
}
