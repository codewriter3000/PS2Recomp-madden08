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

// Function: sub_0022D260
// Address: 0x22d260 - 0x22d2f0
void sub_0022D260_0x22d260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D260_0x22d260");
#endif

    switch (ctx->pc) {
        case 0x22d274u: goto label_22d274;
        case 0x22d28cu: goto label_22d28c;
        case 0x22d2a0u: goto label_22d2a0;
        case 0x22d2b4u: goto label_22d2b4;
        case 0x22d2d0u: goto label_22d2d0;
        default: break;
    }

    ctx->pc = 0x22d260u;

    // 0x22d260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22d260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22d264: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22d264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22d268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22d268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22d26c: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x22D26Cu;
    SET_GPR_U32(ctx, 31, 0x22D274u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x22D26Cu, 0x22D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D274u;
label_22d274:
    // 0x22d274: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x22d274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x22d278: 0x3c065242  lui         $a2, 0x5242
    ctx->pc = 0x22d278u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21058 << 16));
    // 0x22d27c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22d27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d280: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x22d280u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x22d284: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x22D284u;
    SET_GPR_U32(ctx, 31, 0x22D28Cu);
    ctx->pc = 0x22D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D284u;
    // 0x22d288: 0x34c64655  ori         $a2, $a2, 0x4655 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18005);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x22D284u, 0x22D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D28Cu;
label_22d28c:
    // 0x22d28c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22d28cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d290: 0x52000011  beql        $s0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x22D290u;
    {
        const bool branch_taken_0x22d290 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d290) {
            ctx->pc = 0x22D294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D290u;
            // 0x22d294: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D2D8u;
            goto label_22d2d8;
        }
    }
    ctx->pc = 0x22D298u;
    // 0x22d298: 0xc1b7562  jal         func_6DD588
    ctx->pc = 0x22D298u;
    SET_GPR_U32(ctx, 31, 0x22D2A0u);
    ctx->pc = 0x6DD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD588u, 0x22D298u, 0x22D2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D2A0u;
label_22d2a0:
    // 0x22d2a0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x22d2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22d2a4: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22D2A4u;
    {
        const bool branch_taken_0x22d2a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d2a4) {
            ctx->pc = 0x22D2A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D2A4u;
            // 0x22d2a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D2D8u;
            goto label_22d2d8;
        }
    }
    ctx->pc = 0x22D2ACu;
    // 0x22d2ac: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x22D2ACu;
    SET_GPR_U32(ctx, 31, 0x22D2B4u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x22D2ACu, 0x22D2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D2B4u;
label_22d2b4:
    // 0x22d2b4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x22d2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x22d2b8: 0x3c065242  lui         $a2, 0x5242
    ctx->pc = 0x22d2b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21058 << 16));
    // 0x22d2bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22d2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d2c0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x22d2c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x22d2c4: 0x34c64655  ori         $a2, $a2, 0x4655
    ctx->pc = 0x22d2c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18005);
    // 0x22d2c8: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x22D2C8u;
    SET_GPR_U32(ctx, 31, 0x22D2D0u);
    ctx->pc = 0x22D2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D2C8u;
    // 0x22d2cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x22D2C8u, 0x22D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D2D0u;
label_22d2d0:
    // 0x22d2d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22D2D0u;
    {
        const bool branch_taken_0x22d2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D2D0u;
        // 0x22d2d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d2d0) {
            ctx->pc = 0x22D2DCu;
            goto label_22d2dc;
        }
    }
    ctx->pc = 0x22D2D8u;
label_22d2d8:
    // 0x22d2d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22d2d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22d2dc:
    // 0x22d2dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22d2dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d2e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22d2e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x22D2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D2E4u;
        // 0x22d2e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D2ECu;
    // 0x22d2ec: 0x0  nop
    ctx->pc = 0x22d2ecu;
    // NOP
}
