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

// Function: FUN_005f5a78
// Address: 0x5f5a78 - 0x5f5b5c
void FUN_005f5a78_0x5f5a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f5a78_0x5f5a78");
#endif

    switch (ctx->pc) {
        case 0x5f5a78u: goto label_5f5a78;
        case 0x5f5a7cu: goto label_5f5a7c;
        case 0x5f5a80u: goto label_5f5a80;
        case 0x5f5a84u: goto label_5f5a84;
        case 0x5f5a88u: goto label_5f5a88;
        case 0x5f5a8cu: goto label_5f5a8c;
        case 0x5f5a90u: goto label_5f5a90;
        case 0x5f5a94u: goto label_5f5a94;
        case 0x5f5a98u: goto label_5f5a98;
        case 0x5f5a9cu: goto label_5f5a9c;
        case 0x5f5aa0u: goto label_5f5aa0;
        case 0x5f5aa4u: goto label_5f5aa4;
        case 0x5f5aa8u: goto label_5f5aa8;
        case 0x5f5aacu: goto label_5f5aac;
        case 0x5f5ab0u: goto label_5f5ab0;
        case 0x5f5ab4u: goto label_5f5ab4;
        case 0x5f5ab8u: goto label_5f5ab8;
        case 0x5f5abcu: goto label_5f5abc;
        case 0x5f5ac0u: goto label_5f5ac0;
        case 0x5f5ac4u: goto label_5f5ac4;
        case 0x5f5ac8u: goto label_5f5ac8;
        case 0x5f5accu: goto label_5f5acc;
        case 0x5f5ad0u: goto label_5f5ad0;
        case 0x5f5ad4u: goto label_5f5ad4;
        case 0x5f5ad8u: goto label_5f5ad8;
        case 0x5f5adcu: goto label_5f5adc;
        case 0x5f5ae0u: goto label_5f5ae0;
        case 0x5f5ae4u: goto label_5f5ae4;
        case 0x5f5ae8u: goto label_5f5ae8;
        case 0x5f5aecu: goto label_5f5aec;
        case 0x5f5af0u: goto label_5f5af0;
        case 0x5f5af4u: goto label_5f5af4;
        case 0x5f5af8u: goto label_5f5af8;
        case 0x5f5afcu: goto label_5f5afc;
        case 0x5f5b00u: goto label_5f5b00;
        case 0x5f5b04u: goto label_5f5b04;
        case 0x5f5b08u: goto label_5f5b08;
        case 0x5f5b0cu: goto label_5f5b0c;
        case 0x5f5b10u: goto label_5f5b10;
        case 0x5f5b14u: goto label_5f5b14;
        case 0x5f5b18u: goto label_5f5b18;
        case 0x5f5b1cu: goto label_5f5b1c;
        case 0x5f5b20u: goto label_5f5b20;
        case 0x5f5b24u: goto label_5f5b24;
        case 0x5f5b28u: goto label_5f5b28;
        case 0x5f5b2cu: goto label_5f5b2c;
        case 0x5f5b30u: goto label_5f5b30;
        case 0x5f5b34u: goto label_5f5b34;
        case 0x5f5b38u: goto label_5f5b38;
        case 0x5f5b3cu: goto label_5f5b3c;
        case 0x5f5b40u: goto label_5f5b40;
        case 0x5f5b44u: goto label_5f5b44;
        case 0x5f5b48u: goto label_5f5b48;
        case 0x5f5b4cu: goto label_5f5b4c;
        case 0x5f5b50u: goto label_5f5b50;
        case 0x5f5b54u: goto label_5f5b54;
        case 0x5f5b58u: goto label_5f5b58;
        default: break;
    }

    ctx->pc = 0x5f5a78u;

label_5f5a78:
    // 0x5f5a78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5f5a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5f5a7c:
    // 0x5f5a7c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f5a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5f5a80:
    // 0x5f5a80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5f5a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5f5a84:
    // 0x5f5a84: 0x2442f588  addiu       $v0, $v0, -0xA78
    ctx->pc = 0x5f5a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964616));
label_5f5a88:
    // 0x5f5a88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5f5a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5f5a8c:
    // 0x5f5a8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f5a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5f5a90:
    // 0x5f5a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f5a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5f5a94:
    // 0x5f5a94: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x5f5a94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_5f5a98:
    // 0x5f5a98: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x5f5a98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5f5a9c:
    // 0x5f5a9c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_5f5aa0:
    if (ctx->pc == 0x5F5AA0u) {
        ctx->pc = 0x5F5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5A9Cu;
        // 0x5f5aa0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5AA4u;
        goto label_5f5aa4;
    }
    ctx->pc = 0x5F5A9Cu;
    {
        const bool branch_taken_0x5f5a9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5A9Cu;
        // 0x5f5aa0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5a9c) {
            ctx->pc = 0x5F5ABCu;
            goto label_5f5abc;
        }
    }
    ctx->pc = 0x5F5AA4u;
label_5f5aa4:
    // 0x5f5aa4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f5aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f5aa8:
    // 0x5f5aa8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f5aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5f5aac:
    // 0x5f5aac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f5aacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f5ab0:
    // 0x5f5ab0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f5ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f5ab4:
    // 0x5f5ab4: 0x60f809  jalr        $v1
label_5f5ab8:
    if (ctx->pc == 0x5F5AB8u) {
        ctx->pc = 0x5F5AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AB4u;
        // 0x5f5ab8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5ABCu;
        goto label_5f5abc;
    }
    ctx->pc = 0x5F5AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F5ABCu);
        ctx->pc = 0x5F5AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AB4u;
        // 0x5f5ab8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5AB4u, 0x5F5ABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F5ABCu;
label_5f5abc:
    // 0x5f5abc: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x5f5abcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_5f5ac0:
    // 0x5f5ac0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5f5ac4:
    if (ctx->pc == 0x5F5AC4u) {
        ctx->pc = 0x5F5AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AC0u;
        // 0x5f5ac4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5AC8u;
        goto label_5f5ac8;
    }
    ctx->pc = 0x5F5AC0u;
    {
        const bool branch_taken_0x5f5ac0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AC0u;
        // 0x5f5ac4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5ac0) {
            ctx->pc = 0x5F5ADCu;
            goto label_5f5adc;
        }
    }
    ctx->pc = 0x5F5AC8u;
label_5f5ac8:
    // 0x5f5ac8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f5ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f5acc:
    // 0x5f5acc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f5accu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f5ad0:
    // 0x5f5ad0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f5ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f5ad4:
    // 0x5f5ad4: 0x60f809  jalr        $v1
label_5f5ad8:
    if (ctx->pc == 0x5F5AD8u) {
        ctx->pc = 0x5F5AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AD4u;
        // 0x5f5ad8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5ADCu;
        goto label_5f5adc;
    }
    ctx->pc = 0x5F5AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F5ADCu);
        ctx->pc = 0x5F5AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AD4u;
        // 0x5f5ad8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5AD4u, 0x5F5ADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F5ADCu;
label_5f5adc:
    // 0x5f5adc: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x5f5adcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5f5ae0:
    // 0x5f5ae0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5f5ae4:
    if (ctx->pc == 0x5F5AE4u) {
        ctx->pc = 0x5F5AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AE0u;
        // 0x5f5ae4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5AE8u;
        goto label_5f5ae8;
    }
    ctx->pc = 0x5F5AE0u;
    {
        const bool branch_taken_0x5f5ae0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AE0u;
        // 0x5f5ae4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5ae0) {
            ctx->pc = 0x5F5AFCu;
            goto label_5f5afc;
        }
    }
    ctx->pc = 0x5F5AE8u;
label_5f5ae8:
    // 0x5f5ae8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f5ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f5aec:
    // 0x5f5aec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f5aecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f5af0:
    // 0x5f5af0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f5af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f5af4:
    // 0x5f5af4: 0x60f809  jalr        $v1
label_5f5af8:
    if (ctx->pc == 0x5F5AF8u) {
        ctx->pc = 0x5F5AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AF4u;
        // 0x5f5af8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5AFCu;
        goto label_5f5afc;
    }
    ctx->pc = 0x5F5AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F5AFCu);
        ctx->pc = 0x5F5AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5AF4u;
        // 0x5f5af8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5AF4u, 0x5F5AFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F5AFCu;
label_5f5afc:
    // 0x5f5afc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5f5afcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5f5b00:
    // 0x5f5b00: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5f5b04:
    if (ctx->pc == 0x5F5B04u) {
        ctx->pc = 0x5F5B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B00u;
        // 0x5f5b04: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5B08u;
        goto label_5f5b08;
    }
    ctx->pc = 0x5F5B00u;
    {
        const bool branch_taken_0x5f5b00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B00u;
        // 0x5f5b04: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5b00) {
            ctx->pc = 0x5F5B1Cu;
            goto label_5f5b1c;
        }
    }
    ctx->pc = 0x5F5B08u;
label_5f5b08:
    // 0x5f5b08: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5f5b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5f5b0c:
    // 0x5f5b0c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5f5b0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5f5b10:
    // 0x5f5b10: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5f5b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5f5b14:
    // 0x5f5b14: 0x60f809  jalr        $v1
label_5f5b18:
    if (ctx->pc == 0x5F5B18u) {
        ctx->pc = 0x5F5B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B14u;
        // 0x5f5b18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5B1Cu;
        goto label_5f5b1c;
    }
    ctx->pc = 0x5F5B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5F5B1Cu);
        ctx->pc = 0x5F5B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B14u;
        // 0x5f5b18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5B14u, 0x5F5B1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5F5B1Cu;
label_5f5b1c:
    // 0x5f5b1c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f5b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5f5b20:
    // 0x5f5b20: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x5f5b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_5f5b24:
    // 0x5f5b24: 0x2442f5e8  addiu       $v0, $v0, -0xA18
    ctx->pc = 0x5f5b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964712));
label_5f5b28:
    // 0x5f5b28: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5f5b28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_5f5b2c:
    // 0x5f5b2c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x5f5b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_5f5b30:
    // 0x5f5b30: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x5f5b30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_5f5b34:
    // 0x5f5b34: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x5f5b34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_5f5b38:
    // 0x5f5b38: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_5f5b3c:
    if (ctx->pc == 0x5F5B3Cu) {
        ctx->pc = 0x5F5B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B38u;
        // 0x5f5b3c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5B40u;
        goto label_5f5b40;
    }
    ctx->pc = 0x5F5B38u;
    {
        const bool branch_taken_0x5f5b38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B38u;
        // 0x5f5b3c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5b38) {
            ctx->pc = 0x5F5B48u;
            goto label_5f5b48;
        }
    }
    ctx->pc = 0x5F5B40u;
label_5f5b40:
    // 0x5f5b40: 0xc1f203e  jal         func_7C80F8
label_5f5b44:
    if (ctx->pc == 0x5F5B44u) {
        ctx->pc = 0x5F5B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B40u;
        // 0x5f5b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5B48u;
        goto label_5f5b48;
    }
    ctx->pc = 0x5F5B40u;
    SET_GPR_U32(ctx, 31, 0x5F5B48u);
    ctx->pc = 0x5F5B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5B40u;
    // 0x5f5b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F5B40u, 0x5F5B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5B48u;
label_5f5b48:
    // 0x5f5b48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5f5b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5f5b4c:
    // 0x5f5b4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5f5b4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5f5b50:
    // 0x5f5b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5f5b54:
    // 0x5f5b54: 0x3e00008  jr          $ra
label_5f5b58:
    if (ctx->pc == 0x5F5B58u) {
        ctx->pc = 0x5F5B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B54u;
        // 0x5f5b58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5F5B5Cu;
        goto label_fallthrough_0x5f5b54;
    }
    ctx->pc = 0x5F5B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B54u;
        // 0x5f5b58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5f5b54:
    ctx->pc = 0x5F5B5Cu;
}
