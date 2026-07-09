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

// Function: FUN_00257fb8
// Address: 0x257fb8 - 0x258048
void FUN_00257fb8_0x257fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00257fb8_0x257fb8");
#endif

    switch (ctx->pc) {
        case 0x257fd8u: goto label_257fd8;
        case 0x258014u: goto label_258014;
        default: break;
    }

    ctx->pc = 0x257fb8u;

    // 0x257fb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x257fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x257fbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x257fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x257fc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x257fc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257fc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x257fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x257fc8: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x257fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x257fcc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x257fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x257fd0: 0xc063156  jal         func_18C558
    ctx->pc = 0x257FD0u;
    SET_GPR_U32(ctx, 31, 0x257FD8u);
    ctx->pc = 0x257FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257FD0u;
    // 0x257fd4: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x257FD0u, 0x257FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257FD8u;
label_257fd8:
    // 0x257fd8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x257fd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257fdc: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x257fdcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x257fe0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x257fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x257fe4: 0x3c034c56  lui         $v1, 0x4C56
    ctx->pc = 0x257fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19542 << 16));
    // 0x257fe8: 0x24427390  addiu       $v0, $v0, 0x7390
    ctx->pc = 0x257fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29584));
    // 0x257fec: 0x34634e49  ori         $v1, $v1, 0x4E49
    ctx->pc = 0x257fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20041);
    // 0x257ff0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x257ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x257ff4: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x257ff4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x257ff8: 0x12030006  beq         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x257FF8u;
    {
        const bool branch_taken_0x257ff8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x257FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257FF8u;
        // 0x257ffc: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257ff8) {
            ctx->pc = 0x258014u;
            goto label_258014;
        }
    }
    ctx->pc = 0x258000u;
    // 0x258000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258004: 0x24a520c0  addiu       $a1, $a1, 0x20C0
    ctx->pc = 0x258004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8384));
    // 0x258008: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x258008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25800c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25800Cu;
    SET_GPR_U32(ctx, 31, 0x258014u);
    ctx->pc = 0x258010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25800Cu;
    // 0x258010: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25800Cu, 0x258014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258014u;
label_258014:
    // 0x258014: 0x3c025342  lui         $v0, 0x5342
    ctx->pc = 0x258014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21314 << 16));
    // 0x258018: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x258018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x25801c: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25801Cu;
    {
        const bool branch_taken_0x25801c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x258020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25801Cu;
        // 0x258020: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25801c) {
            ctx->pc = 0x258038u;
            goto label_258038;
        }
    }
    ctx->pc = 0x258024u;
    // 0x258024: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x258024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258028: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x258028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x25802c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x25802cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x258030: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x258030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x258034: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x258034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_258038:
    // 0x258038: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x258038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25803c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25803cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258040: 0x3e00008  jr          $ra
    ctx->pc = 0x258040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258040u;
        // 0x258044: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258048u;
}
