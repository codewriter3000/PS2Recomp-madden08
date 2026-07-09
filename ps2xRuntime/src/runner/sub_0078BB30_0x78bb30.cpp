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

// Function: sub_0078BB30
// Address: 0x78bb30 - 0x78bc90
void sub_0078BB30_0x78bb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078BB30_0x78bb30");
#endif

    switch (ctx->pc) {
        case 0x78bb5cu: goto label_78bb5c;
        case 0x78bb6cu: goto label_78bb6c;
        case 0x78bb78u: goto label_78bb78;
        case 0x78bbc4u: goto label_78bbc4;
        case 0x78bbf0u: goto label_78bbf0;
        case 0x78bc0cu: goto label_78bc0c;
        case 0x78bc68u: goto label_78bc68;
        default: break;
    }

    ctx->pc = 0x78bb30u;

label_78bb30:
    // 0x78bb30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78bb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x78bb34: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x78bb34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x78bb38: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x78bb38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x78bb3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78bb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x78bb40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78bb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78bb44: 0x24635478  addiu       $v1, $v1, 0x5478
    ctx->pc = 0x78bb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21624));
    // 0x78bb48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x78bb48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x78bb4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x78bb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x78bb50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x78bb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x78bb54: 0xc1e33d0  jal         func_78CF40
    ctx->pc = 0x78BB54u;
    SET_GPR_U32(ctx, 31, 0x78BB5Cu);
    ctx->pc = 0x78BB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78BB54u;
    // 0x78bb58: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CF40u, 0x78BB54u, 0x78BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BB5Cu;
label_78bb5c:
    // 0x78bb5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x78bb5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78bb60: 0x26240120  addiu       $a0, $s1, 0x120
    ctx->pc = 0x78bb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 288));
    // 0x78bb64: 0xc1e4b72  jal         func_792DC8
    ctx->pc = 0x78BB64u;
    SET_GPR_U32(ctx, 31, 0x78BB6Cu);
    ctx->pc = 0x78BB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78BB64u;
    // 0x78bb68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792DC8u, 0x78BB64u, 0x78BB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BB6Cu;
label_78bb6c:
    // 0x78bb6c: 0x2624012c  addiu       $a0, $s1, 0x12C
    ctx->pc = 0x78bb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 300));
    // 0x78bb70: 0xc1e4b4c  jal         func_792D30
    ctx->pc = 0x78BB70u;
    SET_GPR_U32(ctx, 31, 0x78BB78u);
    ctx->pc = 0x78BB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78BB70u;
    // 0x78bb74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792D30u, 0x78BB70u, 0x78BB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BB78u;
label_78bb78:
    // 0x78bb78: 0x8e220138  lw          $v0, 0x138($s1)
    ctx->pc = 0x78bb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 312)));
    // 0x78bb7c: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x78BB7Cu;
    {
        const bool branch_taken_0x78bb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x78bb7c) {
            ctx->pc = 0x78BB80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78BB7Cu;
            // 0x78bb80: 0xae200138  sw          $zero, 0x138($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 312), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78BB84u;
            goto label_78bb84;
        }
    }
    ctx->pc = 0x78BB84u;
label_78bb84:
    // 0x78bb84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78bb84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78bb88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78bb88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78bb8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78bb8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78bb90: 0x3e00008  jr          $ra
    ctx->pc = 0x78BB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BB90u;
        // 0x78bb94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78BB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78BB98u;
    // 0x78bb98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78bb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78bb9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78bb9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78bba0: 0x8c85fffc  lw          $a1, -0x4($a0)
    ctx->pc = 0x78bba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
    // 0x78bba4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x78bba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x78bba8: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x78bba8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x78bbac: 0x24845478  addiu       $a0, $a0, 0x5478
    ctx->pc = 0x78bbacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21624));
    // 0x78bbb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x78bbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x78bbb4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x78bbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x78bbb8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x78bbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78bbbc: 0xc1f7e44  jal         func_7DF910
    ctx->pc = 0x78BBBCu;
    SET_GPR_U32(ctx, 31, 0x78BBC4u);
    ctx->pc = 0x78BBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78BBBCu;
    // 0x78bbc0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF910u, 0x78BBBCu, 0x78BBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BBC4u;
label_78bbc4:
    // 0x78bbc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78bbc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78bbc8: 0x3e00008  jr          $ra
    ctx->pc = 0x78BBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BBC8u;
        // 0x78bbcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78BBC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78BBD0u;
    // 0x78bbd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x78bbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x78bbd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x78bbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x78bbd8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x78bbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x78bbdc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x78bbdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78bbe0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x78bbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x78bbe4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x78bbe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78bbe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78bbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78bbec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x78bbecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_78bbf0:
    // 0x78bbf0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x78bbf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x78bbf4: 0x2a2200c9  slti        $v0, $s1, 0xC9
    ctx->pc = 0x78bbf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x78bbf8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78BBF8u;
    {
        const bool branch_taken_0x78bbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78BBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BBF8u;
        // 0x78bbfc: 0x8e440120  lw          $a0, 0x120($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bbf8) {
            ctx->pc = 0x78BC14u;
            goto label_78bc14;
        }
    }
    ctx->pc = 0x78BC00u;
    // 0x78bc00: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x78bc00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x78bc04: 0xc1e2ecc  jal         func_78BB30
    ctx->pc = 0x78BC04u;
    SET_GPR_U32(ctx, 31, 0x78BC0Cu);
    ctx->pc = 0x78BB30u;
    goto label_78bb30;
    ctx->pc = 0x78BC0Cu;
label_78bc0c:
    // 0x78bc0c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x78BC0Cu;
    {
        const bool branch_taken_0x78bc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BC0Cu;
        // 0x78bc10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bc0c) {
            ctx->pc = 0x78BC7Cu;
            goto label_78bc7c;
        }
    }
    ctx->pc = 0x78BC14u;
label_78bc14:
    // 0x78bc14: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x78bc14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x78bc18: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x78bc18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x78bc1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78BC1Cu;
    {
        const bool branch_taken_0x78bc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78bc1c) {
            ctx->pc = 0x78BC30u;
            goto label_78bc30;
        }
    }
    ctx->pc = 0x78BC24u;
    // 0x78bc24: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x78bc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x78bc28: 0xa28023  subu        $s0, $a1, $v0
    ctx->pc = 0x78bc28u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x78bc2c: 0xb02823  subu        $a1, $a1, $s0
    ctx->pc = 0x78bc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_78bc30:
    // 0x78bc30: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x78bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x78bc34: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x78bc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x78bc38: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x78bc38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x78bc3c: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x78bc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x78bc40: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x78bc40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x78bc44: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x78bc44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
    // 0x78bc48: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x78bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x78bc4c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x78bc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x78bc50: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x78bc50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x78bc54: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78BC54u;
    {
        const bool branch_taken_0x78bc54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78bc54) {
            ctx->pc = 0x78BC68u;
            goto label_78bc68;
        }
    }
    ctx->pc = 0x78BC5Cu;
    // 0x78bc5c: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x78bc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x78bc60: 0xc1e2ecc  jal         func_78BB30
    ctx->pc = 0x78BC60u;
    SET_GPR_U32(ctx, 31, 0x78BC68u);
    ctx->pc = 0x78BB30u;
    goto label_78bb30;
    ctx->pc = 0x78BC68u;
label_78bc68:
    // 0x78bc68: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78BC68u;
    {
        const bool branch_taken_0x78bc68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BC68u;
        // 0x78bc6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bc68) {
            ctx->pc = 0x78BC78u;
            goto label_78bc78;
        }
    }
    ctx->pc = 0x78BC70u;
    // 0x78bc70: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x78BC70u;
    {
        const bool branch_taken_0x78bc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BC70u;
        // 0x78bc74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bc70) {
            ctx->pc = 0x78BBF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78bbf0;
        }
    }
    ctx->pc = 0x78BC78u;
label_78bc78:
    // 0x78bc78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x78bc78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_78bc7c:
    // 0x78bc7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x78bc7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78bc80: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x78bc80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78bc84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78bc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78bc88: 0x3e00008  jr          $ra
    ctx->pc = 0x78BC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BC88u;
        // 0x78bc8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78BC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78BC90u;
}
