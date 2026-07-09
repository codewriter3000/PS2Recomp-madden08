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

// Function: FUN_005d5a50
// Address: 0x5d5a50 - 0x5d5c30
void FUN_005d5a50_0x5d5a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d5a50_0x5d5a50");
#endif

    switch (ctx->pc) {
        case 0x5d5a8cu: goto label_5d5a8c;
        case 0x5d5ab4u: goto label_5d5ab4;
        case 0x5d5accu: goto label_5d5acc;
        case 0x5d5ae8u: goto label_5d5ae8;
        case 0x5d5af4u: goto label_5d5af4;
        case 0x5d5b1cu: goto label_5d5b1c;
        case 0x5d5b28u: goto label_5d5b28;
        case 0x5d5b40u: goto label_5d5b40;
        case 0x5d5b5cu: goto label_5d5b5c;
        case 0x5d5b6cu: goto label_5d5b6c;
        case 0x5d5b78u: goto label_5d5b78;
        case 0x5d5b9cu: goto label_5d5b9c;
        case 0x5d5ba4u: goto label_5d5ba4;
        case 0x5d5bb8u: goto label_5d5bb8;
        case 0x5d5bc4u: goto label_5d5bc4;
        case 0x5d5be8u: goto label_5d5be8;
        case 0x5d5c04u: goto label_5d5c04;
        default: break;
    }

    ctx->pc = 0x5d5a50u;

    // 0x5d5a50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5d5a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5d5a54: 0x8f8599b4  lw          $a1, -0x664C($gp)
    ctx->pc = 0x5d5a54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
    // 0x5d5a58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5d5a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5d5a5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d5a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d5a60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5d5a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5d5a64: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5d5a64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5a68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5d5a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5d5a6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d5a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d5a70: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x5d5a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x5d5a74: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5D5A74u;
    {
        const bool branch_taken_0x5d5a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D5A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5A74u;
        // 0x5d5a78: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5a74) {
            ctx->pc = 0x5D5AA8u;
            goto label_5d5aa8;
        }
    }
    ctx->pc = 0x5D5A7Cu;
    // 0x5d5a7c: 0x24a4001c  addiu       $a0, $a1, 0x1C
    ctx->pc = 0x5d5a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
    // 0x5d5a80: 0x8cb00024  lw          $s0, 0x24($a1)
    ctx->pc = 0x5d5a80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x5d5a84: 0xc1755fc  jal         func_5D57F0
    ctx->pc = 0x5D5A84u;
    SET_GPR_U32(ctx, 31, 0x5D5A8Cu);
    ctx->pc = 0x5D5A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5A84u;
    // 0x5d5a88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D57F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D57F0u, 0x5D5A84u, 0x5D5A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5A8Cu;
label_5d5a8c:
    // 0x5d5a8c: 0x8f8399b4  lw          $v1, -0x664C($gp)
    ctx->pc = 0x5d5a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
    // 0x5d5a90: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x5d5a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x5d5a94: 0x50500005  beql        $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D5A94u;
    {
        const bool branch_taken_0x5d5a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5d5a94) {
            ctx->pc = 0x5D5A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D5A94u;
            // 0x5d5a98: 0x8f8499b4  lw          $a0, -0x664C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D5AACu;
            goto label_5d5aac;
        }
    }
    ctx->pc = 0x5D5A9Cu;
    // 0x5d5a9c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x5d5a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x5d5aa0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5d5aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5d5aa4: 0xac620084  sw          $v0, 0x84($v1)
    ctx->pc = 0x5d5aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 132), GPR_U32(ctx, 2));
label_5d5aa8:
    // 0x5d5aa8: 0x8f8499b4  lw          $a0, -0x664C($gp)
    ctx->pc = 0x5d5aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
label_5d5aac:
    // 0x5d5aac: 0xc1755f2  jal         func_5D57C8
    ctx->pc = 0x5D5AACu;
    SET_GPR_U32(ctx, 31, 0x5D5AB4u);
    ctx->pc = 0x5D5AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5AACu;
    // 0x5d5ab0: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D57C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D57C8u, 0x5D5AACu, 0x5D5AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5AB4u;
label_5d5ab4:
    // 0x5d5ab4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5D5AB4u;
    {
        const bool branch_taken_0x5d5ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5AB4u;
        // 0x5d5ab8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5ab4) {
            ctx->pc = 0x5D5AFCu;
            goto label_5d5afc;
        }
    }
    ctx->pc = 0x5D5ABCu;
    // 0x5d5abc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D5ABCu;
    {
        const bool branch_taken_0x5d5abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5ABCu;
        // 0x5d5ac0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5abc) {
            ctx->pc = 0x5D5AD4u;
            goto label_5d5ad4;
        }
    }
    ctx->pc = 0x5D5AC4u;
    // 0x5d5ac4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5D5AC4u;
    SET_GPR_U32(ctx, 31, 0x5D5ACCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5D5AC4u, 0x5D5ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5ACCu;
label_5d5acc:
    // 0x5d5acc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D5ACCu;
    {
        const bool branch_taken_0x5d5acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5ACCu;
        // 0x5d5ad0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5acc) {
            ctx->pc = 0x5D5AD8u;
            goto label_5d5ad8;
        }
    }
    ctx->pc = 0x5D5AD4u;
label_5d5ad4:
    // 0x5d5ad4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5d5ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5d5ad8:
    // 0x5d5ad8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D5AD8u;
    {
        const bool branch_taken_0x5d5ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d5ad8) {
            ctx->pc = 0x5D5ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D5AD8u;
            // 0x5d5adc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D5AFCu;
            goto label_5d5afc;
        }
    }
    ctx->pc = 0x5D5AE0u;
    // 0x5d5ae0: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x5D5AE0u;
    SET_GPR_U32(ctx, 31, 0x5D5AE8u);
    ctx->pc = 0x5D5AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5AE0u;
    // 0x5d5ae4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x5D5AE0u, 0x5D5AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5AE8u;
label_5d5ae8:
    // 0x5d5ae8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5d5ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5aec: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x5D5AECu;
    SET_GPR_U32(ctx, 31, 0x5D5AF4u);
    ctx->pc = 0x5D5AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5AECu;
    // 0x5d5af0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x5D5AECu, 0x5D5AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5AF4u;
label_5d5af4:
    // 0x5d5af4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D5AF4u;
    {
        const bool branch_taken_0x5d5af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5AF4u;
        // 0x5d5af8: 0x8f8499b4  lw          $a0, -0x664C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5af4) {
            ctx->pc = 0x5D5B00u;
            goto label_5d5b00;
        }
    }
    ctx->pc = 0x5D5AFCu;
label_5d5afc:
    // 0x5d5afc: 0x8f8499b4  lw          $a0, -0x664C($gp)
    ctx->pc = 0x5d5afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
label_5d5b00:
    // 0x5d5b00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d5b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d5b04: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x5d5b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5d5b08: 0x5443001f  bnel        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x5D5B08u;
    {
        const bool branch_taken_0x5d5b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d5b08) {
            ctx->pc = 0x5D5B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D5B08u;
            // 0x5d5b0c: 0x8f8499b4  lw          $a0, -0x664C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D5B88u;
            goto label_5d5b88;
        }
    }
    ctx->pc = 0x5D5B10u;
    // 0x5d5b10: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5d5b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5d5b14: 0xc1755fc  jal         func_5D57F0
    ctx->pc = 0x5D5B14u;
    SET_GPR_U32(ctx, 31, 0x5D5B1Cu);
    ctx->pc = 0x5D5B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5B14u;
    // 0x5d5b18: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D57F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D57F0u, 0x5D5B14u, 0x5D5B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5B1Cu;
label_5d5b1c:
    // 0x5d5b1c: 0x8f8499b4  lw          $a0, -0x664C($gp)
    ctx->pc = 0x5d5b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
    // 0x5d5b20: 0xc1755f2  jal         func_5D57C8
    ctx->pc = 0x5D5B20u;
    SET_GPR_U32(ctx, 31, 0x5D5B28u);
    ctx->pc = 0x5D5B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5B20u;
    // 0x5d5b24: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D57C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D57C8u, 0x5D5B20u, 0x5D5B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5B28u;
label_5d5b28:
    // 0x5d5b28: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5D5B28u;
    {
        const bool branch_taken_0x5d5b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5B28u;
        // 0x5d5b2c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5b28) {
            ctx->pc = 0x5D5B80u;
            goto label_5d5b80;
        }
    }
    ctx->pc = 0x5D5B30u;
    // 0x5d5b30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D5B30u;
    {
        const bool branch_taken_0x5d5b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5B30u;
        // 0x5d5b34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5b30) {
            ctx->pc = 0x5D5B48u;
            goto label_5d5b48;
        }
    }
    ctx->pc = 0x5D5B38u;
    // 0x5d5b38: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5D5B38u;
    SET_GPR_U32(ctx, 31, 0x5D5B40u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5D5B38u, 0x5D5B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5B40u;
label_5d5b40:
    // 0x5d5b40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D5B40u;
    {
        const bool branch_taken_0x5d5b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5B40u;
        // 0x5d5b44: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5b40) {
            ctx->pc = 0x5D5B4Cu;
            goto label_5d5b4c;
        }
    }
    ctx->pc = 0x5D5B48u;
label_5d5b48:
    // 0x5d5b48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5d5b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5d5b4c:
    // 0x5d5b4c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D5B4Cu;
    {
        const bool branch_taken_0x5d5b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d5b4c) {
            ctx->pc = 0x5D5B64u;
            goto label_5d5b64;
        }
    }
    ctx->pc = 0x5D5B54u;
    // 0x5d5b54: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x5D5B54u;
    SET_GPR_U32(ctx, 31, 0x5D5B5Cu);
    ctx->pc = 0x5D5B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5B54u;
    // 0x5d5b58: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x5D5B54u, 0x5D5B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5B5Cu;
label_5d5b5c:
    // 0x5d5b5c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D5B5Cu;
    {
        const bool branch_taken_0x5d5b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d5b5c) {
            ctx->pc = 0x5D5B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D5B5Cu;
            // 0x5d5b60: 0x36310002  ori         $s1, $s1, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D5B80u;
            goto label_5d5b80;
        }
    }
    ctx->pc = 0x5D5B64u;
label_5d5b64:
    // 0x5d5b64: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x5D5B64u;
    SET_GPR_U32(ctx, 31, 0x5D5B6Cu);
    ctx->pc = 0x5D5B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5B64u;
    // 0x5d5b68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x5D5B64u, 0x5D5B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5B6Cu;
label_5d5b6c:
    // 0x5d5b6c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5d5b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5b70: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x5D5B70u;
    SET_GPR_U32(ctx, 31, 0x5D5B78u);
    ctx->pc = 0x5D5B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5B70u;
    // 0x5d5b74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x5D5B70u, 0x5D5B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5B78u;
label_5d5b78:
    // 0x5d5b78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D5B78u;
    {
        const bool branch_taken_0x5d5b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5B78u;
        // 0x5d5b7c: 0x8f8499b4  lw          $a0, -0x664C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5b78) {
            ctx->pc = 0x5D5B84u;
            goto label_5d5b84;
        }
    }
    ctx->pc = 0x5D5B80u;
label_5d5b80:
    // 0x5d5b80: 0x8f8499b4  lw          $a0, -0x664C($gp)
    ctx->pc = 0x5d5b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
label_5d5b84:
    // 0x5d5b84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d5b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d5b88:
    // 0x5d5b88: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x5d5b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x5d5b8c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D5B8Cu;
    {
        const bool branch_taken_0x5d5b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D5B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5B8Cu;
        // 0x5d5b90: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5b8c) {
            ctx->pc = 0x5D5B9Cu;
            goto label_5d5b9c;
        }
    }
    ctx->pc = 0x5D5B94u;
    // 0x5d5b94: 0xc175622  jal         func_5D5888
    ctx->pc = 0x5D5B94u;
    SET_GPR_U32(ctx, 31, 0x5D5B9Cu);
    ctx->pc = 0x5D5B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5B94u;
    // 0x5d5b98: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5888u, 0x5D5B94u, 0x5D5B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5B9Cu;
label_5d5b9c:
    // 0x5d5b9c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5D5B9Cu;
    SET_GPR_U32(ctx, 31, 0x5D5BA4u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5D5B9Cu, 0x5D5BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5BA4u;
label_5d5ba4:
    // 0x5d5ba4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5d5ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d5ba8: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5D5BA8u;
    {
        const bool branch_taken_0x5d5ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D5BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5BA8u;
        // 0x5d5bac: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5ba8) {
            ctx->pc = 0x5D5BD8u;
            goto label_5d5bd8;
        }
    }
    ctx->pc = 0x5D5BB0u;
    // 0x5d5bb0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5D5BB0u;
    SET_GPR_U32(ctx, 31, 0x5D5BB8u);
    ctx->pc = 0x5D5BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5BB0u;
    // 0x5d5bb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5D5BB0u, 0x5D5BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5BB8u;
label_5d5bb8:
    // 0x5d5bb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d5bb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5bbc: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5D5BBCu;
    SET_GPR_U32(ctx, 31, 0x5D5BC4u);
    ctx->pc = 0x5D5BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5BBCu;
    // 0x5d5bc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5D5BBCu, 0x5D5BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5BC4u;
label_5d5bc4:
    // 0x5d5bc4: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x5d5bc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x5d5bc8: 0x36220001  ori         $v0, $s1, 0x1
    ctx->pc = 0x5d5bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
    // 0x5d5bcc: 0x50880b  movn        $s1, $v0, $s0
    ctx->pc = 0x5d5bccu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x5d5bd0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d5bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5d5bd4: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5d5bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
label_5d5bd8:
    // 0x5d5bd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D5BD8u;
    {
        const bool branch_taken_0x5d5bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5BD8u;
        // 0x5d5bdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5bd8) {
            ctx->pc = 0x5D5BF0u;
            goto label_5d5bf0;
        }
    }
    ctx->pc = 0x5D5BE0u;
    // 0x5d5be0: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5D5BE0u;
    SET_GPR_U32(ctx, 31, 0x5D5BE8u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5D5BE0u, 0x5D5BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5BE8u;
label_5d5be8:
    // 0x5d5be8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D5BE8u;
    {
        const bool branch_taken_0x5d5be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5BE8u;
        // 0x5d5bec: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5be8) {
            ctx->pc = 0x5D5BF4u;
            goto label_5d5bf4;
        }
    }
    ctx->pc = 0x5D5BF0u;
label_5d5bf0:
    // 0x5d5bf0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5d5bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5d5bf4:
    // 0x5d5bf4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D5BF4u;
    {
        const bool branch_taken_0x5d5bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5BF4u;
        // 0x5d5bf8: 0x8f8399b4  lw          $v1, -0x664C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5bf4) {
            ctx->pc = 0x5D5C10u;
            goto label_5d5c10;
        }
    }
    ctx->pc = 0x5D5BFCu;
    // 0x5d5bfc: 0xc1040c6  jal         func_410318
    ctx->pc = 0x5D5BFCu;
    SET_GPR_U32(ctx, 31, 0x5D5C04u);
    ctx->pc = 0x410318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410318u, 0x5D5BFCu, 0x5D5C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5C04u;
label_5d5c04:
    // 0x5d5c04: 0x36230001  ori         $v1, $s1, 0x1
    ctx->pc = 0x5d5c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
    // 0x5d5c08: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x5d5c08u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x5d5c0c: 0x8f8399b4  lw          $v1, -0x664C($gp)
    ctx->pc = 0x5d5c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
label_5d5c10:
    // 0x5d5c10: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5d5c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5c14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5d5c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d5c18: 0xac71007c  sw          $s1, 0x7C($v1)
    ctx->pc = 0x5d5c18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 124), GPR_U32(ctx, 17));
    // 0x5d5c1c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5d5c1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d5c20: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5d5c20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d5c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d5c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d5c28: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D5C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5C28u;
        // 0x5d5c2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5C30u;
}
