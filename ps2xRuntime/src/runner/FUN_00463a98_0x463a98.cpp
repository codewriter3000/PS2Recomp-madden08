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

// Function: FUN_00463a98
// Address: 0x463a98 - 0x463bb8
void FUN_00463a98_0x463a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00463a98_0x463a98");
#endif

    switch (ctx->pc) {
        case 0x463b60u: goto label_463b60;
        case 0x463b6cu: goto label_463b6c;
        case 0x463b78u: goto label_463b78;
        case 0x463b90u: goto label_463b90;
        case 0x463ba4u: goto label_463ba4;
        default: break;
    }

    ctx->pc = 0x463a98u;

    // 0x463a98: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x463a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x463a9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x463a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x463aa0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x463aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x463aa4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x463aa8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x463aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x463aac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x463aacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463ab0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x463ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x463ab4: 0x244265b8  addiu       $v0, $v0, 0x65B8
    ctx->pc = 0x463ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26040));
    // 0x463ab8: 0x24636610  addiu       $v1, $v1, 0x6610
    ctx->pc = 0x463ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26128));
    // 0x463abc: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x463abcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x463ac0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x463ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x463ac4: 0x24ca6648  addiu       $t2, $a2, 0x6648
    ctx->pc = 0x463ac4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 26184));
    // 0x463ac8: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x463ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x463acc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x463accu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463ad0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x463ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x463ad4: 0x16200020  bnez        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x463AD4u;
    {
        const bool branch_taken_0x463ad4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x463AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463AD4u;
        // 0x463ad8: 0xac8a0000  sw          $t2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463ad4) {
            ctx->pc = 0x463B58u;
            goto label_463b58;
        }
    }
    ctx->pc = 0x463ADCu;
    // 0x463adc: 0xdcc96648  ld          $t1, 0x6648($a2)
    ctx->pc = 0x463adcu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 26184)));
    // 0x463ae0: 0xdd430008  ld          $v1, 0x8($t2)
    ctx->pc = 0x463ae0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x463ae4: 0xdd440010  ld          $a0, 0x10($t2)
    ctx->pc = 0x463ae4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x463ae8: 0xdd450018  ld          $a1, 0x18($t2)
    ctx->pc = 0x463ae8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x463aec: 0xdd420028  ld          $v0, 0x28($t2)
    ctx->pc = 0x463aecu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x463af0: 0xdd460030  ld          $a2, 0x30($t2)
    ctx->pc = 0x463af0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 48)));
    // 0x463af4: 0xdd480020  ld          $t0, 0x20($t2)
    ctx->pc = 0x463af4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x463af8: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x463af8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x463afc: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x463afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x463b00: 0xffa40010  sd          $a0, 0x10($sp)
    ctx->pc = 0x463b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 4));
    // 0x463b04: 0xffa50018  sd          $a1, 0x18($sp)
    ctx->pc = 0x463b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 5));
    // 0x463b08: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x463b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x463b0c: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x463b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
    // 0x463b10: 0xffa90000  sd          $t1, 0x0($sp)
    ctx->pc = 0x463b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 9));
    // 0x463b14: 0xffa80020  sd          $t0, 0x20($sp)
    ctx->pc = 0x463b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 8));
    // 0x463b18: 0xacfd0000  sw          $sp, 0x0($a3)
    ctx->pc = 0x463b18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 29));
    // 0x463b1c: 0x95460028  lhu         $a2, 0x28($t2)
    ctx->pc = 0x463b1cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x463b20: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x463b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x463b24: 0x95450008  lhu         $a1, 0x8($t2)
    ctx->pc = 0x463b24u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x463b28: 0x2442ffb8  addiu       $v0, $v0, -0x48
    ctx->pc = 0x463b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967224));
    // 0x463b2c: 0x95430010  lhu         $v1, 0x10($t2)
    ctx->pc = 0x463b2cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x463b30: 0x95440018  lhu         $a0, 0x18($t2)
    ctx->pc = 0x463b30u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x463b34: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x463b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x463b38: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x463b38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x463b3c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x463b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x463b40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x463b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x463b44: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x463b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x463b48: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x463b48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x463b4c: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x463b4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x463b50: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x463b50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x463b54: 0xa7a60028  sh          $a2, 0x28($sp)
    ctx->pc = 0x463b54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 6));
label_463b58:
    // 0x463b58: 0xc118eee  jal         func_463BB8
    ctx->pc = 0x463B58u;
    SET_GPR_U32(ctx, 31, 0x463B60u);
    ctx->pc = 0x463B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463B58u;
    // 0x463b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x463BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x463BB8u, 0x463B58u, 0x463B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463B60u;
label_463b60:
    // 0x463b60: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x463b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x463b64: 0xc1190c4  jal         func_464310
    ctx->pc = 0x463B64u;
    SET_GPR_U32(ctx, 31, 0x463B6Cu);
    ctx->pc = 0x463B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463B64u;
    // 0x463b68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464310u, 0x463B64u, 0x463B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463B6Cu;
label_463b6c:
    // 0x463b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x463b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x463b70: 0xc11919c  jal         func_464670
    ctx->pc = 0x463B70u;
    SET_GPR_U32(ctx, 31, 0x463B78u);
    ctx->pc = 0x463B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463B70u;
    // 0x463b74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464670u, 0x463B70u, 0x463B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463B78u;
label_463b78:
    // 0x463b78: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x463b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x463b7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x463B7Cu;
    {
        const bool branch_taken_0x463b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x463B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463B7Cu;
        // 0x463b80: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x463b7c) {
            ctx->pc = 0x463B94u;
            goto label_463b94;
        }
    }
    ctx->pc = 0x463B84u;
    // 0x463b84: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x463b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x463b88: 0xc119158  jal         func_464560
    ctx->pc = 0x463B88u;
    SET_GPR_U32(ctx, 31, 0x463B90u);
    ctx->pc = 0x463B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463B88u;
    // 0x463b8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464560u, 0x463B88u, 0x463B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463B90u;
label_463b90:
    // 0x463b90: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x463b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_463b94:
    // 0x463b94: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x463B94u;
    {
        const bool branch_taken_0x463b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x463b94) {
            ctx->pc = 0x463B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x463B94u;
            // 0x463b98: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x463BA8u;
            goto label_463ba8;
        }
    }
    ctx->pc = 0x463B9Cu;
    // 0x463b9c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x463B9Cu;
    SET_GPR_U32(ctx, 31, 0x463BA4u);
    ctx->pc = 0x463BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463B9Cu;
    // 0x463ba0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x463B9Cu, 0x463BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463BA4u;
label_463ba4:
    // 0x463ba4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x463ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_463ba8:
    // 0x463ba8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x463ba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x463bac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x463bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x463bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x463BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x463BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463BB0u;
        // 0x463bb4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x463BB8u;
}
