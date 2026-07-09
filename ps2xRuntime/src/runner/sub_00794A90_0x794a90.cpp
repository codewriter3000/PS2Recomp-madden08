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

// Function: sub_00794A90
// Address: 0x794a90 - 0x794bd8
void sub_00794A90_0x794a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00794A90_0x794a90");
#endif

    switch (ctx->pc) {
        case 0x794ab4u: goto label_794ab4;
        default: break;
    }

    ctx->pc = 0x794a90u;

    // 0x794a90: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x794a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x794a94: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x794a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x794a98: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x794a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x794a9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x794a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794aa0: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x794aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x794aa4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x794aa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794aa8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x794aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x794aac: 0xc1e3542  jal         func_78D508
    ctx->pc = 0x794AACu;
    SET_GPR_U32(ctx, 31, 0x794AB4u);
    ctx->pc = 0x794AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794AACu;
    // 0x794ab0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D508u, 0x794AACu, 0x794AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794AB4u;
label_794ab4:
    // 0x794ab4: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794ab8: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x794ab8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x794abc: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x794abcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x794ac0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x794AC0u;
    {
        const bool branch_taken_0x794ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x794AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794AC0u;
        // 0x794ac4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794ac0) {
            ctx->pc = 0x794AF8u;
            goto label_794af8;
        }
    }
    ctx->pc = 0x794AC8u;
    // 0x794ac8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x794ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x794acc: 0x2442f760  addiu       $v0, $v0, -0x8A0
    ctx->pc = 0x794accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965088));
    // 0x794ad0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x794ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x794ad4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x794ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x794ad8: 0x800008  jr          $a0
    ctx->pc = 0x794AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x794AE0u: goto label_794ae0;
            case 0x794AF0u: goto label_794af0;
            case 0x794AF8u: goto label_794af8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794AD8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x794AE0u;
label_794ae0:
    // 0x794ae0: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x794ae0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x794ae4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x794ae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x794ae8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x794AE8u;
    {
        const bool branch_taken_0x794ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x794ae8) {
            ctx->pc = 0x794AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x794AE8u;
            // 0x794aec: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x794AFCu;
            goto label_794afc;
        }
    }
    ctx->pc = 0x794AF0u;
label_794af0:
    // 0x794af0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x794af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x794af4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x794af4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_794af8:
    // 0x794af8: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x794af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_794afc:
    // 0x794afc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x794afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794b00: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x794b00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x794b04: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x794b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x794b08: 0x3e00008  jr          $ra
    ctx->pc = 0x794B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794B08u;
        // 0x794b0c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794B10u;
    // 0x794b10: 0x2c820009  sltiu       $v0, $a0, 0x9
    ctx->pc = 0x794b10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x794b14: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x794B14u;
    {
        const bool branch_taken_0x794b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x794B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794B14u;
        // 0x794b18: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794b14) {
            ctx->pc = 0x794BC4u;
            goto label_794bc4;
        }
    }
    ctx->pc = 0x794B1Cu;
    // 0x794b1c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x794b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x794b20: 0x2442f800  addiu       $v0, $v0, -0x800
    ctx->pc = 0x794b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965248));
    // 0x794b24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x794b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x794b28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x794b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x794b2c: 0x800008  jr          $a0
    ctx->pc = 0x794B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x794B34u: goto label_794b34;
            case 0x794B44u: goto label_794b44;
            case 0x794B54u: goto label_794b54;
            case 0x794B64u: goto label_794b64;
            case 0x794B74u: goto label_794b74;
            case 0x794B84u: goto label_794b84;
            case 0x794B94u: goto label_794b94;
            case 0x794BA4u: goto label_794ba4;
            case 0x794BB4u: goto label_794bb4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794B2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x794B34u;
label_794b34:
    // 0x794b34: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x794b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x794b38: 0x2442f788  addiu       $v0, $v0, -0x878
    ctx->pc = 0x794b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965128));
    // 0x794b3c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x794B3Cu;
    {
        const bool branch_taken_0x794b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794B3Cu;
        // 0x794b40: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794b3c) {
            ctx->pc = 0x794BCCu;
            goto label_794bcc;
        }
    }
    ctx->pc = 0x794B44u;
label_794b44:
    // 0x794b44: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x794b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x794b48: 0x2442f790  addiu       $v0, $v0, -0x870
    ctx->pc = 0x794b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965136));
    // 0x794b4c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x794B4Cu;
    {
        const bool branch_taken_0x794b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794B4Cu;
        // 0x794b50: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794b4c) {
            ctx->pc = 0x794BCCu;
            goto label_794bcc;
        }
    }
    ctx->pc = 0x794B54u;
label_794b54:
    // 0x794b54: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x794b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x794b58: 0x2442f798  addiu       $v0, $v0, -0x868
    ctx->pc = 0x794b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965144));
    // 0x794b5c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x794B5Cu;
    {
        const bool branch_taken_0x794b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794B5Cu;
        // 0x794b60: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794b5c) {
            ctx->pc = 0x794BCCu;
            goto label_794bcc;
        }
    }
    ctx->pc = 0x794B64u;
label_794b64:
    // 0x794b64: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x794b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x794b68: 0x2442f7a0  addiu       $v0, $v0, -0x860
    ctx->pc = 0x794b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965152));
    // 0x794b6c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x794B6Cu;
    {
        const bool branch_taken_0x794b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794B6Cu;
        // 0x794b70: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794b6c) {
            ctx->pc = 0x794BCCu;
            goto label_794bcc;
        }
    }
    ctx->pc = 0x794B74u;
label_794b74:
    // 0x794b74: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x794b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x794b78: 0x2442f7a8  addiu       $v0, $v0, -0x858
    ctx->pc = 0x794b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965160));
    // 0x794b7c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x794B7Cu;
    {
        const bool branch_taken_0x794b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794B7Cu;
        // 0x794b80: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794b7c) {
            ctx->pc = 0x794BCCu;
            goto label_794bcc;
        }
    }
    ctx->pc = 0x794B84u;
label_794b84:
    // 0x794b84: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x794b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x794b88: 0x2442f7b0  addiu       $v0, $v0, -0x850
    ctx->pc = 0x794b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965168));
    // 0x794b8c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x794B8Cu;
    {
        const bool branch_taken_0x794b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794B8Cu;
        // 0x794b90: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794b8c) {
            ctx->pc = 0x794BCCu;
            goto label_794bcc;
        }
    }
    ctx->pc = 0x794B94u;
label_794b94:
    // 0x794b94: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x794b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x794b98: 0x2442f7b8  addiu       $v0, $v0, -0x848
    ctx->pc = 0x794b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965176));
    // 0x794b9c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x794B9Cu;
    {
        const bool branch_taken_0x794b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794B9Cu;
        // 0x794ba0: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794b9c) {
            ctx->pc = 0x794BCCu;
            goto label_794bcc;
        }
    }
    ctx->pc = 0x794BA4u;
label_794ba4:
    // 0x794ba4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x794ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x794ba8: 0x2442f7d0  addiu       $v0, $v0, -0x830
    ctx->pc = 0x794ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965200));
    // 0x794bac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x794BACu;
    {
        const bool branch_taken_0x794bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794BACu;
        // 0x794bb0: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794bac) {
            ctx->pc = 0x794BCCu;
            goto label_794bcc;
        }
    }
    ctx->pc = 0x794BB4u;
label_794bb4:
    // 0x794bb4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x794bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x794bb8: 0x2442f7e0  addiu       $v0, $v0, -0x820
    ctx->pc = 0x794bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965216));
    // 0x794bbc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x794BBCu;
    {
        const bool branch_taken_0x794bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794BBCu;
        // 0x794bc0: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794bbc) {
            ctx->pc = 0x794BCCu;
            goto label_794bcc;
        }
    }
    ctx->pc = 0x794BC4u;
label_794bc4:
    // 0x794bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x794BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794BC4u;
        // 0x794bc8: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794BCCu;
label_794bcc:
    // 0x794bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x794BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794BCCu;
        // 0x794bd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794BD4u;
    // 0x794bd4: 0x0  nop
    ctx->pc = 0x794bd4u;
    // NOP
}
