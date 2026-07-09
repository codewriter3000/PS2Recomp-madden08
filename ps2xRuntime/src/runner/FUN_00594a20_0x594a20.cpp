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

// Function: FUN_00594a20
// Address: 0x594a20 - 0x594ae0
void FUN_00594a20_0x594a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00594a20_0x594a20");
#endif

    switch (ctx->pc) {
        case 0x594a7cu: goto label_594a7c;
        case 0x594a8cu: goto label_594a8c;
        case 0x594a98u: goto label_594a98;
        case 0x594ac0u: goto label_594ac0;
        default: break;
    }

    ctx->pc = 0x594a20u;

    // 0x594a20: 0x27bdf950  addiu       $sp, $sp, -0x6B0
    ctx->pc = 0x594a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965584));
    // 0x594a24: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x594a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x594a28: 0x7fb10690  sq          $s1, 0x690($sp)
    ctx->pc = 0x594a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1680), GPR_VEC(ctx, 17));
    // 0x594a2c: 0x2442db50  addiu       $v0, $v0, -0x24B0
    ctx->pc = 0x594a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957904));
    // 0x594a30: 0x7fb20680  sq          $s2, 0x680($sp)
    ctx->pc = 0x594a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1664), GPR_VEC(ctx, 18));
    // 0x594a34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x594a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594a38: 0x7fb006a0  sq          $s0, 0x6A0($sp)
    ctx->pc = 0x594a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1696), GPR_VEC(ctx, 16));
    // 0x594a3c: 0x2229021  addu        $s2, $s1, $v0
    ctx->pc = 0x594a3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x594a40: 0xffbf0670  sd          $ra, 0x670($sp)
    ctx->pc = 0x594a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1648), GPR_U64(ctx, 31));
    // 0x594a44: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x594a44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x594a48: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x594A48u;
    {
        const bool branch_taken_0x594a48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x594A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594A48u;
        // 0x594a4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594a48) {
            ctx->pc = 0x594AC4u;
            goto label_594ac4;
        }
    }
    ctx->pc = 0x594A50u;
    // 0x594a50: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x594a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x594a54: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x594a54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x594a58: 0x24424b98  addiu       $v0, $v0, 0x4B98
    ctx->pc = 0x594a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19352));
    // 0x594a5c: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x594a5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x594a60: 0x9203000d  lbu         $v1, 0xD($s0)
    ctx->pc = 0x594a60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x594a64: 0x54600018  bnel        $v1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x594A64u;
    {
        const bool branch_taken_0x594a64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x594a64) {
            ctx->pc = 0x594A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x594A64u;
            // 0x594a68: 0x7bb006a0  lq          $s0, 0x6A0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1696)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x594AC8u;
            goto label_594ac8;
        }
    }
    ctx->pc = 0x594A6Cu;
    // 0x594a6c: 0x8f849700  lw          $a0, -0x6900($gp)
    ctx->pc = 0x594a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940416)));
    // 0x594a70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x594a70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x594a74: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x594A74u;
    SET_GPR_U32(ctx, 31, 0x594A7Cu);
    ctx->pc = 0x594A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594A74u;
    // 0x594a78: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x594A74u, 0x594A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594A7Cu;
label_594a7c:
    // 0x594a7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x594a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594a80: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x594a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x594a84: 0xc1f3f3e  jal         func_7CFCF8
    ctx->pc = 0x594A84u;
    SET_GPR_U32(ctx, 31, 0x594A8Cu);
    ctx->pc = 0x594A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594A84u;
    // 0x594a88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CFCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CFCF8u, 0x594A84u, 0x594A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594A8Cu;
label_594a8c:
    // 0x594a8c: 0x96040008  lhu         $a0, 0x8($s0)
    ctx->pc = 0x594a8cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x594a90: 0xc1f3cc8  jal         func_7CF320
    ctx->pc = 0x594A90u;
    SET_GPR_U32(ctx, 31, 0x594A98u);
    ctx->pc = 0x594A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594A90u;
    // 0x594a94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF320u, 0x594A90u, 0x594A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594A98u;
label_594a98:
    // 0x594a98: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x594a98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x594a9c: 0x113040  sll         $a2, $s1, 1
    ctx->pc = 0x594a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x594aa0: 0x24634c38  addiu       $v1, $v1, 0x4C38
    ctx->pc = 0x594aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19512));
    // 0x594aa4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x594aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x594aa8: 0x8f849700  lw          $a0, -0x6900($gp)
    ctx->pc = 0x594aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940416)));
    // 0x594aac: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x594aacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x594ab0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x594ab0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x594ab4: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x594ab4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x594ab8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x594AB8u;
    SET_GPR_U32(ctx, 31, 0x594AC0u);
    ctx->pc = 0x594ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594AB8u;
    // 0x594abc: 0xa2470000  sb          $a3, 0x0($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x594AB8u, 0x594AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594AC0u;
label_594ac0:
    // 0x594ac0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x594ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_594ac4:
    // 0x594ac4: 0x7bb006a0  lq          $s0, 0x6A0($sp)
    ctx->pc = 0x594ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1696)));
label_594ac8:
    // 0x594ac8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x594ac8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594acc: 0x7bb10690  lq          $s1, 0x690($sp)
    ctx->pc = 0x594accu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1680)));
    // 0x594ad0: 0x7bb20680  lq          $s2, 0x680($sp)
    ctx->pc = 0x594ad0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1664)));
    // 0x594ad4: 0xdfbf0670  ld          $ra, 0x670($sp)
    ctx->pc = 0x594ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1648)));
    // 0x594ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x594AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594AD8u;
        // 0x594adc: 0x27bd06b0  addiu       $sp, $sp, 0x6B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1712));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594AE0u;
}
