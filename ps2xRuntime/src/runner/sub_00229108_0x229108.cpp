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

// Function: sub_00229108
// Address: 0x229108 - 0x2291a0
void sub_00229108_0x229108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229108_0x229108");
#endif

    switch (ctx->pc) {
        case 0x229144u: goto label_229144;
        case 0x229170u: goto label_229170;
        case 0x229190u: goto label_229190;
        default: break;
    }

    ctx->pc = 0x229108u;

    // 0x229108: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x229108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22910c: 0x24061fff  addiu       $a2, $zero, 0x1FFF
    ctx->pc = 0x22910cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x229110: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x229110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x229114: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x229114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x229118: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x229118u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22911c: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x22911cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x229120: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x229120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x229124: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x229124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229128: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x229128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x22912c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x22912cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x229130: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x229130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x229134: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x229134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x229138: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x229138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22913c: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x22913Cu;
    SET_GPR_U32(ctx, 31, 0x229144u);
    ctx->pc = 0x229140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22913Cu;
    // 0x229140: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x22913Cu, 0x229144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229144u;
label_229144:
    // 0x229144: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x229144u;
    {
        const bool branch_taken_0x229144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x229148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229144u;
        // 0x229148: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229144) {
            ctx->pc = 0x229194u;
            goto label_229194;
        }
    }
    ctx->pc = 0x22914Cu;
    // 0x22914c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x22914cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x229150: 0x24061fff  addiu       $a2, $zero, 0x1FFF
    ctx->pc = 0x229150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x229154: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x229154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229158: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x229158u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22915c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x22915cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229160: 0x37a90008  ori         $t1, $sp, 0x8
    ctx->pc = 0x229160u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x229164: 0x37aa000c  ori         $t2, $sp, 0xC
    ctx->pc = 0x229164u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x229168: 0xc079ab8  jal         func_1E6AE0
    ctx->pc = 0x229168u;
    SET_GPR_U32(ctx, 31, 0x229170u);
    ctx->pc = 0x22916Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229168u;
    // 0x22916c: 0x27ab0010  addiu       $t3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6AE0u, 0x229168u, 0x229170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229170u;
label_229170:
    // 0x229170: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x229170u;
    {
        const bool branch_taken_0x229170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x229174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229170u;
        // 0x229174: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229170) {
            ctx->pc = 0x229194u;
            goto label_229194;
        }
    }
    ctx->pc = 0x229178u;
    // 0x229178: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x229178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22917c: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x22917cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x229180: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x229180u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x229184: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x229184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229188: 0xc079e80  jal         func_1E7A00
    ctx->pc = 0x229188u;
    SET_GPR_U32(ctx, 31, 0x229190u);
    ctx->pc = 0x22918Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229188u;
    // 0x22918c: 0x8fa80010  lw          $t0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A00u, 0x229188u, 0x229190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229190u;
label_229190:
    // 0x229190: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x229190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_229194:
    // 0x229194: 0x3e00008  jr          $ra
    ctx->pc = 0x229194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229194u;
        // 0x229198: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22919Cu;
    // 0x22919c: 0x0  nop
    ctx->pc = 0x22919cu;
    // NOP
}
