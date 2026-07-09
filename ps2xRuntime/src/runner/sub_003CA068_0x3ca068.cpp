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

// Function: sub_003CA068
// Address: 0x3ca068 - 0x3ca138
void sub_003CA068_0x3ca068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CA068_0x3ca068");
#endif

    switch (ctx->pc) {
        case 0x3ca0c0u: goto label_3ca0c0;
        case 0x3ca0f0u: goto label_3ca0f0;
        case 0x3ca120u: goto label_3ca120;
        default: break;
    }

    ctx->pc = 0x3ca068u;

    // 0x3ca068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ca068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ca06c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3ca06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ca070: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ca070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ca074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ca074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ca078: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3CA078u;
    {
        const bool branch_taken_0x3ca078 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CA07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA078u;
        // 0x3ca07c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca078) {
            ctx->pc = 0x3CA0C8u;
            goto label_3ca0c8;
        }
    }
    ctx->pc = 0x3CA080u;
    // 0x3ca080: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3CA080u;
    {
        const bool branch_taken_0x3ca080 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA080u;
        // 0x3ca084: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca080) {
            ctx->pc = 0x3CA098u;
            goto label_3ca098;
        }
    }
    ctx->pc = 0x3CA088u;
    // 0x3ca088: 0x10a2001b  beq         $a1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3CA088u;
    {
        const bool branch_taken_0x3ca088 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CA08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA088u;
        // 0x3ca08c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca088) {
            ctx->pc = 0x3CA0F8u;
            goto label_3ca0f8;
        }
    }
    ctx->pc = 0x3CA090u;
    // 0x3ca090: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x3CA090u;
    {
        const bool branch_taken_0x3ca090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA090u;
        // 0x3ca094: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca090) {
            ctx->pc = 0x3CA128u;
            goto label_3ca128;
        }
    }
    ctx->pc = 0x3CA098u;
label_3ca098:
    // 0x3ca098: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x3ca098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x3ca09c: 0x50460004  beql        $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3CA09Cu;
    {
        const bool branch_taken_0x3ca09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x3ca09c) {
            ctx->pc = 0x3CA0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CA09Cu;
            // 0x3ca0a0: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CA0B0u;
            goto label_3ca0b0;
        }
    }
    ctx->pc = 0x3CA0A4u;
    // 0x3ca0a4: 0xae060024  sw          $a2, 0x24($s0)
    ctx->pc = 0x3ca0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 6));
    // 0x3ca0a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3CA0A8u;
    {
        const bool branch_taken_0x3ca0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA0A8u;
        // 0x3ca0ac: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca0a8) {
            ctx->pc = 0x3CA0B8u;
            goto label_3ca0b8;
        }
    }
    ctx->pc = 0x3CA0B0u;
label_3ca0b0:
    // 0x3ca0b0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3ca0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3ca0b4: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x3ca0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_3ca0b8:
    // 0x3ca0b8: 0xc0f284e  jal         func_3CA138
    ctx->pc = 0x3CA0B8u;
    SET_GPR_U32(ctx, 31, 0x3CA0C0u);
    ctx->pc = 0x3CA0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA0B8u;
    // 0x3ca0bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA138u, 0x3CA0B8u, 0x3CA0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA0C0u;
label_3ca0c0:
    // 0x3ca0c0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3CA0C0u;
    {
        const bool branch_taken_0x3ca0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA0C0u;
        // 0x3ca0c4: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca0c0) {
            ctx->pc = 0x3CA124u;
            goto label_3ca124;
        }
    }
    ctx->pc = 0x3CA0C8u;
label_3ca0c8:
    // 0x3ca0c8: 0x8e0201bc  lw          $v0, 0x1BC($s0)
    ctx->pc = 0x3ca0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 444)));
    // 0x3ca0cc: 0x50460004  beql        $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3CA0CCu;
    {
        const bool branch_taken_0x3ca0cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x3ca0cc) {
            ctx->pc = 0x3CA0D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CA0CCu;
            // 0x3ca0d0: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CA0E0u;
            goto label_3ca0e0;
        }
    }
    ctx->pc = 0x3CA0D4u;
    // 0x3ca0d4: 0xae0601bc  sw          $a2, 0x1BC($s0)
    ctx->pc = 0x3ca0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 444), GPR_U32(ctx, 6));
    // 0x3ca0d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3CA0D8u;
    {
        const bool branch_taken_0x3ca0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA0D8u;
        // 0x3ca0dc: 0xae0001c0  sw          $zero, 0x1C0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca0d8) {
            ctx->pc = 0x3CA0E8u;
            goto label_3ca0e8;
        }
    }
    ctx->pc = 0x3CA0E0u;
label_3ca0e0:
    // 0x3ca0e0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3ca0e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3ca0e4: 0xae0201c0  sw          $v0, 0x1C0($s0)
    ctx->pc = 0x3ca0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 2));
label_3ca0e8:
    // 0x3ca0e8: 0xc0f294c  jal         func_3CA530
    ctx->pc = 0x3CA0E8u;
    SET_GPR_U32(ctx, 31, 0x3CA0F0u);
    ctx->pc = 0x3CA0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA0E8u;
    // 0x3ca0ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA530u, 0x3CA0E8u, 0x3CA0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA0F0u;
label_3ca0f0:
    // 0x3ca0f0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3CA0F0u;
    {
        const bool branch_taken_0x3ca0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA0F0u;
        // 0x3ca0f4: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca0f0) {
            ctx->pc = 0x3CA124u;
            goto label_3ca124;
        }
    }
    ctx->pc = 0x3CA0F8u;
label_3ca0f8:
    // 0x3ca0f8: 0x8e020354  lw          $v0, 0x354($s0)
    ctx->pc = 0x3ca0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 852)));
    // 0x3ca0fc: 0x50460004  beql        $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3CA0FCu;
    {
        const bool branch_taken_0x3ca0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x3ca0fc) {
            ctx->pc = 0x3CA100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CA0FCu;
            // 0x3ca100: 0x8e020358  lw          $v0, 0x358($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 856)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CA110u;
            goto label_3ca110;
        }
    }
    ctx->pc = 0x3CA104u;
    // 0x3ca104: 0xae060354  sw          $a2, 0x354($s0)
    ctx->pc = 0x3ca104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 852), GPR_U32(ctx, 6));
    // 0x3ca108: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3CA108u;
    {
        const bool branch_taken_0x3ca108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA108u;
        // 0x3ca10c: 0xae000358  sw          $zero, 0x358($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 856), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca108) {
            ctx->pc = 0x3CA118u;
            goto label_3ca118;
        }
    }
    ctx->pc = 0x3CA110u;
label_3ca110:
    // 0x3ca110: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3ca110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3ca114: 0xae020358  sw          $v0, 0x358($s0)
    ctx->pc = 0x3ca114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 856), GPR_U32(ctx, 2));
label_3ca118:
    // 0x3ca118: 0xc0f2766  jal         func_3C9D98
    ctx->pc = 0x3CA118u;
    SET_GPR_U32(ctx, 31, 0x3CA120u);
    ctx->pc = 0x3CA11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA118u;
    // 0x3ca11c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9D98u, 0x3CA118u, 0x3CA120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA120u;
label_3ca120:
    // 0x3ca120: 0x8e020358  lw          $v0, 0x358($s0)
    ctx->pc = 0x3ca120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 856)));
label_3ca124:
    // 0x3ca124: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ca124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ca128:
    // 0x3ca128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ca128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ca12c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CA12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CA130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA12Cu;
        // 0x3ca130: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CA12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CA134u;
    // 0x3ca134: 0x0  nop
    ctx->pc = 0x3ca134u;
    // NOP
}
