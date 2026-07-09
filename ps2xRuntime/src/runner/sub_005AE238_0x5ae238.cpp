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

// Function: sub_005AE238
// Address: 0x5ae238 - 0x5ae2f8
void sub_005AE238_0x5ae238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AE238_0x5ae238");
#endif

    switch (ctx->pc) {
        case 0x5ae258u: goto label_5ae258;
        case 0x5ae260u: goto label_5ae260;
        case 0x5ae268u: goto label_5ae268;
        case 0x5ae280u: goto label_5ae280;
        case 0x5ae2d0u: goto label_5ae2d0;
        case 0x5ae2e0u: goto label_5ae2e0;
        default: break;
    }

    ctx->pc = 0x5ae238u;

    // 0x5ae238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5ae238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5ae23c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5ae23cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5ae240: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5ae240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5ae244: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5ae244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5ae248: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5ae248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae24c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ae24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ae250: 0xc16b75c  jal         func_5ADD70
    ctx->pc = 0x5AE250u;
    SET_GPR_U32(ctx, 31, 0x5AE258u);
    ctx->pc = 0x5AE254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE250u;
    // 0x5ae254: 0x58c03  sra         $s1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ADD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ADD70u, 0x5AE250u, 0x5AE258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE258u;
label_5ae258:
    // 0x5ae258: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AE258u;
    SET_GPR_U32(ctx, 31, 0x5AE260u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AE258u, 0x5AE260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE260u;
label_5ae260:
    // 0x5ae260: 0xc15c608  jal         func_571820
    ctx->pc = 0x5AE260u;
    SET_GPR_U32(ctx, 31, 0x5AE268u);
    ctx->pc = 0x5AE264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE260u;
    // 0x5ae264: 0xae020054  sw          $v0, 0x54($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571820u, 0x5AE260u, 0x5AE268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE268u;
label_5ae268:
    // 0x5ae268: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5ae268u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5ae26c: 0x8c63e088  lw          $v1, -0x1F78($v1)
    ctx->pc = 0x5ae26cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E088u));
    // 0x5ae270: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AE270u;
    {
        const bool branch_taken_0x5ae270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE270u;
        // 0x5ae274: 0xae020098  sw          $v0, 0x98($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae270) {
            ctx->pc = 0x5AE288u;
            goto label_5ae288;
        }
    }
    ctx->pc = 0x5AE278u;
    // 0x5ae278: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5AE278u;
    SET_GPR_U32(ctx, 31, 0x5AE280u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5AE278u, 0x5AE280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE280u;
label_5ae280:
    // 0x5ae280: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5AE280u;
    {
        const bool branch_taken_0x5ae280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE280u;
        // 0x5ae284: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae280) {
            ctx->pc = 0x5AE290u;
            goto label_5ae290;
        }
    }
    ctx->pc = 0x5AE288u;
label_5ae288:
    // 0x5ae288: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5ae288u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae28c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5ae28cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5ae290:
    // 0x5ae290: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5AE290u;
    {
        const bool branch_taken_0x5ae290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE290u;
        // 0x5ae294: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae290) {
            ctx->pc = 0x5AE29Cu;
            goto label_5ae29c;
        }
    }
    ctx->pc = 0x5AE298u;
    // 0x5ae298: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x5ae298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_5ae29c:
    // 0x5ae29c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5ae29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ae2a0: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5AE2A0u;
    {
        const bool branch_taken_0x5ae2a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AE2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE2A0u;
        // 0x5ae2a4: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae2a0) {
            ctx->pc = 0x5AE2D8u;
            goto label_5ae2d8;
        }
    }
    ctx->pc = 0x5AE2A8u;
    // 0x5ae2a8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AE2A8u;
    {
        const bool branch_taken_0x5ae2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ae2a8) {
            ctx->pc = 0x5AE2ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AE2A8u;
            // 0x5ae2ac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AE2C0u;
            goto label_5ae2c0;
        }
    }
    ctx->pc = 0x5AE2B0u;
    // 0x5ae2b0: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5AE2B0u;
    {
        const bool branch_taken_0x5ae2b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ae2b0) {
            ctx->pc = 0x5AE2D8u;
            goto label_5ae2d8;
        }
    }
    ctx->pc = 0x5AE2B8u;
    // 0x5ae2b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5AE2B8u;
    {
        const bool branch_taken_0x5ae2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE2B8u;
        // 0x5ae2bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae2b8) {
            ctx->pc = 0x5AE2E4u;
            goto label_5ae2e4;
        }
    }
    ctx->pc = 0x5AE2C0u;
label_5ae2c0:
    // 0x5ae2c0: 0x56220008  bnel        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5AE2C0u;
    {
        const bool branch_taken_0x5ae2c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ae2c0) {
            ctx->pc = 0x5AE2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AE2C0u;
            // 0x5ae2c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AE2E4u;
            goto label_5ae2e4;
        }
    }
    ctx->pc = 0x5AE2C8u;
    // 0x5ae2c8: 0xc16b634  jal         func_5AD8D0
    ctx->pc = 0x5AE2C8u;
    SET_GPR_U32(ctx, 31, 0x5AE2D0u);
    ctx->pc = 0x5AE2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE2C8u;
    // 0x5ae2cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD8D0u, 0x5AE2C8u, 0x5AE2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE2D0u;
label_5ae2d0:
    // 0x5ae2d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5AE2D0u;
    {
        const bool branch_taken_0x5ae2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE2D0u;
        // 0x5ae2d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae2d0) {
            ctx->pc = 0x5AE2E4u;
            goto label_5ae2e4;
        }
    }
    ctx->pc = 0x5AE2D8u;
label_5ae2d8:
    // 0x5ae2d8: 0xc16b6ec  jal         func_5ADBB0
    ctx->pc = 0x5AE2D8u;
    SET_GPR_U32(ctx, 31, 0x5AE2E0u);
    ctx->pc = 0x5AE2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE2D8u;
    // 0x5ae2dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ADBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ADBB0u, 0x5AE2D8u, 0x5AE2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE2E0u;
label_5ae2e0:
    // 0x5ae2e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5ae2e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5ae2e4:
    // 0x5ae2e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5ae2e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ae2e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ae2e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ae2ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5AE2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AE2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE2ECu;
        // 0x5ae2f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AE2F4u;
    // 0x5ae2f4: 0x0  nop
    ctx->pc = 0x5ae2f4u;
    // NOP
}
