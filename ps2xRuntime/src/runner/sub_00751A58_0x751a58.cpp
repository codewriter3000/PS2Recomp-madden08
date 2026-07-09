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

// Function: sub_00751A58
// Address: 0x751a58 - 0x751b60
void sub_00751A58_0x751a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00751A58_0x751a58");
#endif

    switch (ctx->pc) {
        case 0x751ab0u: goto label_751ab0;
        case 0x751b14u: goto label_751b14;
        default: break;
    }

    ctx->pc = 0x751a58u;

    // 0x751a58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x751a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x751a5c: 0x8f86cfa4  lw          $a2, -0x305C($gp)
    ctx->pc = 0x751a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954916)));
    // 0x751a60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x751a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x751a64: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x751a64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751a68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x751a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x751a6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x751a6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751a70: 0x8f82cfa0  lw          $v0, -0x3060($gp)
    ctx->pc = 0x751a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954912)));
    // 0x751a74: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x751a74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751a78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x751a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x751a7c: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x751A7Cu;
    {
        const bool branch_taken_0x751a7c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x751A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751A7Cu;
        // 0x751a80: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751a7c) {
            ctx->pc = 0x751A90u;
            goto label_751a90;
        }
    }
    ctx->pc = 0x751A84u;
    // 0x751a84: 0xd01021  addu        $v0, $a2, $s0
    ctx->pc = 0x751a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x751a88: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x751A88u;
    {
        const bool branch_taken_0x751a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751A88u;
        // 0x751a8c: 0xaf82cfa4  sw          $v0, -0x305C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954916), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751a88) {
            ctx->pc = 0x751B44u;
            goto label_751b44;
        }
    }
    ctx->pc = 0x751A90u;
label_751a90:
    // 0x751a90: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x751a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x751a94: 0x8c422d30  lw          $v0, 0x2D30($v0)
    ctx->pc = 0x751a94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D30u));
    // 0x751a98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x751A98u;
    {
        const bool branch_taken_0x751a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x751A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751A98u;
        // 0x751a9c: 0x8f8555c4  lw          $a1, 0x55C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21956)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751a98) {
            ctx->pc = 0x751AB8u;
            goto label_751ab8;
        }
    }
    ctx->pc = 0x751AA0u;
    // 0x751aa0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x751aa4: 0xac262d34  sw          $a2, 0x2D34($at)
    ctx->pc = 0x751aa4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x912D34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D34u, _value); } while (0);
    // 0x751aa8: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x751AA8u;
    SET_GPR_U32(ctx, 31, 0x751AB0u);
    ctx->pc = 0x751AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751AA8u;
    // 0x751aac: 0xaf8655c0  sw          $a2, 0x55C0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21952), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x751AA8u, 0x751AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751AB0u;
label_751ab0:
    // 0x751ab0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x751AB0u;
    {
        const bool branch_taken_0x751ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751AB0u;
        // 0x751ab4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751ab0) {
            ctx->pc = 0x751B2Cu;
            goto label_751b2c;
        }
    }
    ctx->pc = 0x751AB8u;
label_751ab8:
    // 0x751ab8: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x751ab8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x751abc: 0xa7202b  sltu        $a0, $a1, $a3
    ctx->pc = 0x751abcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x751ac0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x751ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x751ac4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x751ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x751ac8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x751ac8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x751acc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x751ACCu;
    {
        const bool branch_taken_0x751acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x751AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751ACCu;
        // 0x751ad0: 0x24710003  addiu       $s1, $v1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751acc) {
            ctx->pc = 0x751AE4u;
            goto label_751ae4;
        }
    }
    ctx->pc = 0x751AD4u;
    // 0x751ad4: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x751ad4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x751ad8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x751ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x751adc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x751ADCu;
    {
        const bool branch_taken_0x751adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751ADCu;
        // 0x751ae0: 0xaf8255c4  sw          $v0, 0x55C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21956), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751adc) {
            ctx->pc = 0x751B2Cu;
            goto label_751b2c;
        }
    }
    ctx->pc = 0x751AE4u;
label_751ae4:
    // 0x751ae4: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x751ae4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x751ae8: 0x8f84cfa8  lw          $a0, -0x3058($gp)
    ctx->pc = 0x751ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954920)));
    // 0x751aec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x751aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x751af0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x751af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x751af4: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x751af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x751af8: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x751af8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x751afc: 0x5480000b  bnel        $a0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x751AFCu;
    {
        const bool branch_taken_0x751afc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x751afc) {
            ctx->pc = 0x751B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x751AFCu;
            // 0x751b00: 0xaf8655c4  sw          $a2, 0x55C4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 21956), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x751B2Cu;
            goto label_751b2c;
        }
    }
    ctx->pc = 0x751B04u;
    // 0x751b04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x751b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751b08: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x751b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751b0c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x751B0Cu;
    SET_GPR_U32(ctx, 31, 0x751B14u);
    ctx->pc = 0x751B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751B0Cu;
    // 0x751b10: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x751B0Cu, 0x751B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751B14u;
label_751b14:
    // 0x751b14: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x751b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x751b18: 0x8c632d34  lw          $v1, 0x2D34($v1)
    ctx->pc = 0x751b18u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D34u));
    // 0x751b1c: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x751b1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x751b20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x751b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x751b24: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751b24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x751b28: 0xac222d34  sw          $v0, 0x2D34($at)
    ctx->pc = 0x751b28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D34u, _value); } while (0);
label_751b2c:
    // 0x751b2c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x751b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x751b30: 0x8c422d34  lw          $v0, 0x2D34($v0)
    ctx->pc = 0x751b30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D34u));
    // 0x751b34: 0x26030008  addiu       $v1, $s0, 0x8
    ctx->pc = 0x751b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x751b38: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x751b38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x751b3c: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x751b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x751b40: 0xa4520004  sh          $s2, 0x4($v0)
    ctx->pc = 0x751b40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 18));
label_751b44:
    // 0x751b44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x751b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x751b48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x751b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x751b4c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x751b4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x751b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x751b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x751b54: 0x3e00008  jr          $ra
    ctx->pc = 0x751B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751B54u;
        // 0x751b58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751B5Cu;
    // 0x751b5c: 0x0  nop
    ctx->pc = 0x751b5cu;
    // NOP
}
