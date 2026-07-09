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

// Function: sub_0063B1E0
// Address: 0x63b1e0 - 0x63b2d8
void sub_0063B1E0_0x63b1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063B1E0_0x63b1e0");
#endif

    switch (ctx->pc) {
        case 0x63b238u: goto label_63b238;
        case 0x63b254u: goto label_63b254;
        case 0x63b29cu: goto label_63b29c;
        case 0x63b2b4u: goto label_63b2b4;
        default: break;
    }

    ctx->pc = 0x63b1e0u;

    // 0x63b1e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x63b1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x63b1e4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x63b1e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b1e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x63b1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x63b1ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63b1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63b1f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x63b1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x63b1f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63b1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63b1f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x63b1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x63b1fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x63b1fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b200: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x63b200u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b204: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x63b204u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b208: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63b208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63b20c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x63b20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x63b210: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x63b210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63b214: 0x24a54228  addiu       $a1, $a1, 0x4228
    ctx->pc = 0x63b214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16936));
    // 0x63b218: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x63b218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x63b21c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x63b21cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b220: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x63b220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x63b224: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b228: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x63b228u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x63b22c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63b22cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b230: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63B230u;
    SET_GPR_U32(ctx, 31, 0x63B238u);
    ctx->pc = 0x63B234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B230u;
    // 0x63b234: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B230u, 0x63B238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B238u;
label_63b238:
    // 0x63b238: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63b238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b23c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63B23Cu;
    {
        const bool branch_taken_0x63b23c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B23Cu;
        // 0x63b240: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b23c) {
            ctx->pc = 0x63B258u;
            goto label_63b258;
        }
    }
    ctx->pc = 0x63B244u;
    // 0x63b244: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x63b244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b248: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x63b248u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b24c: 0xc18eb08  jal         func_63AC20
    ctx->pc = 0x63B24Cu;
    SET_GPR_U32(ctx, 31, 0x63B254u);
    ctx->pc = 0x63B250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B24Cu;
    // 0x63b250: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AC20u, 0x63B24Cu, 0x63B254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B254u;
label_63b254:
    // 0x63b254: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63b254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63b258:
    // 0x63b258: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63B258u;
    {
        const bool branch_taken_0x63b258 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B258u;
        // 0x63b25c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b258) {
            ctx->pc = 0x63B27Cu;
            goto label_63b27c;
        }
    }
    ctx->pc = 0x63B260u;
    // 0x63b260: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63b260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63b264: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63B264u;
    {
        const bool branch_taken_0x63b264 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63B268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B264u;
        // 0x63b268: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b264) {
            ctx->pc = 0x63B27Cu;
            goto label_63b27c;
        }
    }
    ctx->pc = 0x63B26Cu;
    // 0x63b26c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63B26Cu;
    {
        const bool branch_taken_0x63b26c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63B270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B26Cu;
        // 0x63b270: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b26c) {
            ctx->pc = 0x63B27Cu;
            goto label_63b27c;
        }
    }
    ctx->pc = 0x63B274u;
    // 0x63b274: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63B274u;
    {
        const bool branch_taken_0x63b274 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x63B278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B274u;
        // 0x63b278: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b274) {
            ctx->pc = 0x63B284u;
            goto label_63b284;
        }
    }
    ctx->pc = 0x63B27Cu;
label_63b27c:
    // 0x63b27c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63b27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63b280: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63b280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63b284:
    // 0x63b284: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63B284u;
    {
        const bool branch_taken_0x63b284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B284u;
        // 0x63b288: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b284) {
            ctx->pc = 0x63B2A4u;
            goto label_63b2a4;
        }
    }
    ctx->pc = 0x63B28Cu;
    // 0x63b28c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x63B28Cu;
    {
        const bool branch_taken_0x63b28c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B28Cu;
        // 0x63b290: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b28c) {
            ctx->pc = 0x63B2B4u;
            goto label_63b2b4;
        }
    }
    ctx->pc = 0x63B294u;
    // 0x63b294: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63B294u;
    SET_GPR_U32(ctx, 31, 0x63B29Cu);
    ctx->pc = 0x63B298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B294u;
    // 0x63b298: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63B294u, 0x63B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B29Cu;
label_63b29c:
    // 0x63b29c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63B29Cu;
    {
        const bool branch_taken_0x63b29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B29Cu;
        // 0x63b2a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b29c) {
            ctx->pc = 0x63B2B4u;
            goto label_63b2b4;
        }
    }
    ctx->pc = 0x63B2A4u;
label_63b2a4:
    // 0x63b2a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x63B2A4u;
    {
        const bool branch_taken_0x63b2a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B2A4u;
        // 0x63b2a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b2a4) {
            ctx->pc = 0x63B2B8u;
            goto label_63b2b8;
        }
    }
    ctx->pc = 0x63B2ACu;
    // 0x63b2ac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63B2ACu;
    SET_GPR_U32(ctx, 31, 0x63B2B4u);
    ctx->pc = 0x63B2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B2ACu;
    // 0x63b2b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63B2ACu, 0x63B2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B2B4u;
label_63b2b4:
    // 0x63b2b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x63b2b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_63b2b8:
    // 0x63b2b8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x63b2b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63b2bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x63b2bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63b2c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x63b2c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63b2c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x63b2c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63b2c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63b2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63b2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x63B2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63B2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B2CCu;
        // 0x63b2d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63B2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63B2D4u;
    // 0x63b2d4: 0x0  nop
    ctx->pc = 0x63b2d4u;
    // NOP
}
