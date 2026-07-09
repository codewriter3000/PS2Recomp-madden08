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

// Function: sub_0061B138
// Address: 0x61b138 - 0x61b1c0
void sub_0061B138_0x61b138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061B138_0x61b138");
#endif

    switch (ctx->pc) {
        case 0x61b150u: goto label_61b150;
        case 0x61b1a4u: goto label_61b1a4;
        default: break;
    }

    ctx->pc = 0x61b138u;

    // 0x61b138: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x61b138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61b13c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x61b13cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61b140: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61b140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61b144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61b144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61b148: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61B148u;
    SET_GPR_U32(ctx, 31, 0x61B150u);
    ctx->pc = 0x61B14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B148u;
    // 0x61b14c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61B148u, 0x61B150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B150u;
label_61b150:
    // 0x61b150: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61b150u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61b154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61b158: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x61B158u;
    {
        const bool branch_taken_0x61b158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61B15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B158u;
        // 0x61b15c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b158) {
            ctx->pc = 0x61B188u;
            goto label_61b188;
        }
    }
    ctx->pc = 0x61B160u;
    // 0x61b160: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61B160u;
    {
        const bool branch_taken_0x61b160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B160u;
        // 0x61b164: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b160) {
            ctx->pc = 0x61B180u;
            goto label_61b180;
        }
    }
    ctx->pc = 0x61B168u;
    // 0x61b168: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61B168u;
    {
        const bool branch_taken_0x61b168 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B168u;
        // 0x61b16c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b168) {
            ctx->pc = 0x61B190u;
            goto label_61b190;
        }
    }
    ctx->pc = 0x61B170u;
    // 0x61b170: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61B170u;
    {
        const bool branch_taken_0x61b170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61B174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B170u;
        // 0x61b174: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b170) {
            ctx->pc = 0x61B198u;
            goto label_61b198;
        }
    }
    ctx->pc = 0x61B178u;
    // 0x61b178: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x61B178u;
    {
        const bool branch_taken_0x61b178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B178u;
        // 0x61b17c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b178) {
            ctx->pc = 0x61B1B0u;
            goto label_61b1b0;
        }
    }
    ctx->pc = 0x61B180u;
label_61b180:
    // 0x61b180: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x61B180u;
    {
        const bool branch_taken_0x61b180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B180u;
        // 0x61b184: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b180) {
            ctx->pc = 0x61B19Cu;
            goto label_61b19c;
        }
    }
    ctx->pc = 0x61B188u;
label_61b188:
    // 0x61b188: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61B188u;
    {
        const bool branch_taken_0x61b188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B188u;
        // 0x61b18c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b188) {
            ctx->pc = 0x61B19Cu;
            goto label_61b19c;
        }
    }
    ctx->pc = 0x61B190u;
label_61b190:
    // 0x61b190: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61B190u;
    {
        const bool branch_taken_0x61b190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B190u;
        // 0x61b194: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b190) {
            ctx->pc = 0x61B19Cu;
            goto label_61b19c;
        }
    }
    ctx->pc = 0x61B198u;
label_61b198:
    // 0x61b198: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x61b198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_61b19c:
    // 0x61b19c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x61B19Cu;
    SET_GPR_U32(ctx, 31, 0x61B1A4u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x61B19Cu, 0x61B1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B1A4u;
label_61b1a4:
    // 0x61b1a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x61b1a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b1a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x61b1a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b1ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61b1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61b1b0:
    // 0x61b1b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61b1b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61b1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x61B1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B1B4u;
        // 0x61b1b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61B1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61B1BCu;
    // 0x61b1bc: 0x0  nop
    ctx->pc = 0x61b1bcu;
    // NOP
}
