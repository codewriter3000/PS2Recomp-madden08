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

// Function: sub_0019B1C0
// Address: 0x19b1c0 - 0x19b290
void sub_0019B1C0_0x19b1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B1C0_0x19b1c0");
#endif

    switch (ctx->pc) {
        case 0x19b204u: goto label_19b204;
        case 0x19b218u: goto label_19b218;
        case 0x19b260u: goto label_19b260;
        case 0x19b278u: goto label_19b278;
        default: break;
    }

    ctx->pc = 0x19b1c0u;

    // 0x19b1c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19b1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19b1c4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19b1c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19b1c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19b1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19b1cc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19b1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19b1d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x19b1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x19b1d4: 0x24a57350  addiu       $a1, $a1, 0x7350
    ctx->pc = 0x19b1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29520));
    // 0x19b1d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19b1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19b1dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b1e0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19b1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19b1e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19b1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b1e8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19b1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19b1ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19b1ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b1f0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19b1f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19b1f4: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x19b1f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x19b1f8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19b1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19b1fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B1FCu;
    SET_GPR_U32(ctx, 31, 0x19B204u);
    ctx->pc = 0x19B200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B1FCu;
    // 0x19b200: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B1FCu, 0x19B204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B204u;
label_19b204:
    // 0x19b204: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b208: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19B208u;
    {
        const bool branch_taken_0x19b208 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b208) {
            ctx->pc = 0x19B21Cu;
            goto label_19b21c;
        }
    }
    ctx->pc = 0x19B210u;
    // 0x19b210: 0xc066c2c  jal         func_19B0B0
    ctx->pc = 0x19B210u;
    SET_GPR_U32(ctx, 31, 0x19B218u);
    ctx->pc = 0x19B214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B210u;
    // 0x19b214: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B0B0u, 0x19B210u, 0x19B218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B218u;
label_19b218:
    // 0x19b218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19b21c:
    // 0x19b21c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19B21Cu;
    {
        const bool branch_taken_0x19b21c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B21Cu;
        // 0x19b220: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b21c) {
            ctx->pc = 0x19B240u;
            goto label_19b240;
        }
    }
    ctx->pc = 0x19B224u;
    // 0x19b224: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19b224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19b228: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B228u;
    {
        const bool branch_taken_0x19b228 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B228u;
        // 0x19b22c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b228) {
            ctx->pc = 0x19B240u;
            goto label_19b240;
        }
    }
    ctx->pc = 0x19B230u;
    // 0x19b230: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B230u;
    {
        const bool branch_taken_0x19b230 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B230u;
        // 0x19b234: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b230) {
            ctx->pc = 0x19B240u;
            goto label_19b240;
        }
    }
    ctx->pc = 0x19B238u;
    // 0x19b238: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B238u;
    {
        const bool branch_taken_0x19b238 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19B23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B238u;
        // 0x19b23c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b238) {
            ctx->pc = 0x19B248u;
            goto label_19b248;
        }
    }
    ctx->pc = 0x19B240u;
label_19b240:
    // 0x19b240: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19b240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19b244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19b248:
    // 0x19b248: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19B248u;
    {
        const bool branch_taken_0x19b248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B248u;
        // 0x19b24c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b248) {
            ctx->pc = 0x19B268u;
            goto label_19b268;
        }
    }
    ctx->pc = 0x19B250u;
    // 0x19b250: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19B250u;
    {
        const bool branch_taken_0x19b250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B250u;
        // 0x19b254: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b250) {
            ctx->pc = 0x19B278u;
            goto label_19b278;
        }
    }
    ctx->pc = 0x19B258u;
    // 0x19b258: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19B258u;
    SET_GPR_U32(ctx, 31, 0x19B260u);
    ctx->pc = 0x19B25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B258u;
    // 0x19b25c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19B258u, 0x19B260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B260u;
label_19b260:
    // 0x19b260: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19B260u;
    {
        const bool branch_taken_0x19b260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B260u;
        // 0x19b264: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b260) {
            ctx->pc = 0x19B278u;
            goto label_19b278;
        }
    }
    ctx->pc = 0x19B268u;
label_19b268:
    // 0x19b268: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19B268u;
    {
        const bool branch_taken_0x19b268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B268u;
        // 0x19b26c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b268) {
            ctx->pc = 0x19B27Cu;
            goto label_19b27c;
        }
    }
    ctx->pc = 0x19B270u;
    // 0x19b270: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19B270u;
    SET_GPR_U32(ctx, 31, 0x19B278u);
    ctx->pc = 0x19B274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B270u;
    // 0x19b274: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19B270u, 0x19B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B278u;
label_19b278:
    // 0x19b278: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19b278u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19b27c:
    // 0x19b27c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b280: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x19b280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19b284: 0x3e00008  jr          $ra
    ctx->pc = 0x19B284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B284u;
        // 0x19b288: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B28Cu;
    // 0x19b28c: 0x0  nop
    ctx->pc = 0x19b28cu;
    // NOP
}
