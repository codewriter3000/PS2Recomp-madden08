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

// Function: sub_001FF120
// Address: 0x1ff120 - 0x1ff1b0
void sub_001FF120_0x1ff120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF120_0x1ff120");
#endif

    switch (ctx->pc) {
        case 0x1ff15cu: goto label_1ff15c;
        case 0x1ff180u: goto label_1ff180;
        default: break;
    }

    ctx->pc = 0x1ff120u;

    // 0x1ff120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ff120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ff124: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x1ff124u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff128: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1ff128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1ff12c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1ff12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1ff130: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1ff130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff134: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x1ff134u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff138: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1ff138u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff13c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ff13cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ff140: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ff140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ff144: 0x24a505d8  addiu       $a1, $a1, 0x5D8
    ctx->pc = 0x1ff144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1496));
    // 0x1ff148: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1ff148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1ff14c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ff14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff150: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1ff150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1ff154: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF154u;
    SET_GPR_U32(ctx, 31, 0x1FF15Cu);
    ctx->pc = 0x1FF158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF154u;
    // 0x1ff158: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF154u, 0x1FF15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF15Cu;
label_1ff15c:
    // 0x1ff15c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ff15cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff160: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1FF160u;
    {
        const bool branch_taken_0x1ff160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff160) {
            ctx->pc = 0x1FF164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF160u;
            // 0x1ff164: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF19Cu;
            goto label_1ff19c;
        }
    }
    ctx->pc = 0x1FF168u;
    // 0x1ff168: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ff168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ff16c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1ff16cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff170: 0x24a50630  addiu       $a1, $a1, 0x630
    ctx->pc = 0x1ff170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1584));
    // 0x1ff174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ff174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff178: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF178u;
    SET_GPR_U32(ctx, 31, 0x1FF180u);
    ctx->pc = 0x1FF17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF178u;
    // 0x1ff17c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF178u, 0x1FF180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF180u;
label_1ff180:
    // 0x1ff180: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ff180u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff184: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF184u;
    {
        const bool branch_taken_0x1ff184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff184) {
            ctx->pc = 0x1FF188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF184u;
            // 0x1ff188: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF19Cu;
            goto label_1ff19c;
        }
    }
    ctx->pc = 0x1FF18Cu;
    // 0x1ff18c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FF18Cu;
    {
        const bool branch_taken_0x1ff18c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF18Cu;
        // 0x1ff190: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff18c) {
            ctx->pc = 0x1FF198u;
            goto label_1ff198;
        }
    }
    ctx->pc = 0x1FF194u;
    // 0x1ff194: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ff194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1ff198:
    // 0x1ff198: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1ff198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ff19c:
    // 0x1ff19c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1ff19cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff1a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ff1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF1A4u;
        // 0x1ff1a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF1ACu;
    // 0x1ff1ac: 0x0  nop
    ctx->pc = 0x1ff1acu;
    // NOP
}
