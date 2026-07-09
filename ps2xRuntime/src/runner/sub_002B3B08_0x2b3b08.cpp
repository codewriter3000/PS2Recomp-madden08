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

// Function: sub_002B3B08
// Address: 0x2b3b08 - 0x2b3d40
void sub_002B3B08_0x2b3b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B3B08_0x2b3b08");
#endif

    switch (ctx->pc) {
        case 0x2b3cd8u: goto label_2b3cd8;
        case 0x2b3cf4u: goto label_2b3cf4;
        case 0x2b3d10u: goto label_2b3d10;
        case 0x2b3d1cu: goto label_2b3d1c;
        default: break;
    }

    ctx->pc = 0x2b3b08u;

    // 0x2b3b08: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2b3b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2b3b0c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2b3b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2b3b10: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2b3b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2b3b14: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2b3b14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3b18: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2b3b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2b3b1c: 0x2443da10  addiu       $v1, $v0, -0x25F0
    ctx->pc = 0x2b3b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957584));
    // 0x2b3b20: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2b3b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2b3b24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b3b24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3b28: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2b3b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2b3b2c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2b3b2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3b30: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b3b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b3b34: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2b3b34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3b38: 0x8c44da10  lw          $a0, -0x25F0($v0)
    ctx->pc = 0x2b3b38u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90DA10u));
    // 0x2b3b3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2b3b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3b40: 0x90650004  lbu         $a1, 0x4($v1)
    ctx->pc = 0x2b3b40u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90DA14u));
    // 0x2b3b44: 0x2ce20012  sltiu       $v0, $a3, 0x12
    ctx->pc = 0x2b3b44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x2b3b48: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2b3b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2b3b4c: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x2B3B4Cu;
    {
        const bool branch_taken_0x2b3b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3B4Cu;
        // 0x2b3b50: 0xa3a50004  sb          $a1, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3b4c) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3B54u;
    // 0x2b3b54: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b3b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b3b58: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2b3b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2b3b5c: 0x24422320  addiu       $v0, $v0, 0x2320
    ctx->pc = 0x2b3b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8992));
    // 0x2b3b60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b3b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b3b64: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b3b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b3b68: 0x800008  jr          $a0
    ctx->pc = 0x2B3B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B3B70u: goto label_2b3b70;
            case 0x2B3B84u: goto label_2b3b84;
            case 0x2B3B98u: goto label_2b3b98;
            case 0x2B3BACu: goto label_2b3bac;
            case 0x2B3BC0u: goto label_2b3bc0;
            case 0x2B3BD4u: goto label_2b3bd4;
            case 0x2B3BE8u: goto label_2b3be8;
            case 0x2B3BFCu: goto label_2b3bfc;
            case 0x2B3C10u: goto label_2b3c10;
            case 0x2B3C24u: goto label_2b3c24;
            case 0x2B3C38u: goto label_2b3c38;
            case 0x2B3C4Cu: goto label_2b3c4c;
            case 0x2B3C60u: goto label_2b3c60;
            case 0x2B3C74u: goto label_2b3c74;
            case 0x2B3C88u: goto label_2b3c88;
            case 0x2B3C9Cu: goto label_2b3c9c;
            case 0x2B3CBCu: goto label_2b3cbc;
            case 0x2B3CD0u: goto label_2b3cd0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3B68u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B3B70u;
label_2b3b70:
    // 0x2b3b70: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3b74: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3b74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3b78: 0x8c512990  lw          $s1, 0x2990($v0)
    ctx->pc = 0x2b3b78u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x942990u));
    // 0x2b3b7c: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x2B3B7Cu;
    {
        const bool branch_taken_0x2b3b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3B7Cu;
        // 0x2b3b80: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3b7c) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3B84u;
label_2b3b84:
    // 0x2b3b84: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3b88: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3b88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3b8c: 0x8c512994  lw          $s1, 0x2994($v0)
    ctx->pc = 0x2b3b8cu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x942994u));
    // 0x2b3b90: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2B3B90u;
    {
        const bool branch_taken_0x2b3b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3B90u;
        // 0x2b3b94: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3b90) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3B98u;
label_2b3b98:
    // 0x2b3b98: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3b9c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3b9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3ba0: 0x8c512998  lw          $s1, 0x2998($v0)
    ctx->pc = 0x2b3ba0u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x942998u));
    // 0x2b3ba4: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x2B3BA4u;
    {
        const bool branch_taken_0x2b3ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3BA4u;
        // 0x2b3ba8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3ba4) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3BACu;
label_2b3bac:
    // 0x2b3bac: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3bb0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3bb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3bb4: 0x8c51299c  lw          $s1, 0x299C($v0)
    ctx->pc = 0x2b3bb4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x94299Cu));
    // 0x2b3bb8: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2B3BB8u;
    {
        const bool branch_taken_0x2b3bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3BB8u;
        // 0x2b3bbc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3bb8) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3BC0u;
label_2b3bc0:
    // 0x2b3bc0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3bc4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3bc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3bc8: 0x8c5129a0  lw          $s1, 0x29A0($v0)
    ctx->pc = 0x2b3bc8u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9429A0u));
    // 0x2b3bcc: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2B3BCCu;
    {
        const bool branch_taken_0x2b3bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3BCCu;
        // 0x2b3bd0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3bcc) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3BD4u;
label_2b3bd4:
    // 0x2b3bd4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3bd8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3bd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3bdc: 0x8c5129a4  lw          $s1, 0x29A4($v0)
    ctx->pc = 0x2b3bdcu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9429A4u));
    // 0x2b3be0: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2B3BE0u;
    {
        const bool branch_taken_0x2b3be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3BE0u;
        // 0x2b3be4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3be0) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3BE8u;
label_2b3be8:
    // 0x2b3be8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3bec: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3becu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3bf0: 0x8c5129a8  lw          $s1, 0x29A8($v0)
    ctx->pc = 0x2b3bf0u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9429A8u));
    // 0x2b3bf4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2B3BF4u;
    {
        const bool branch_taken_0x2b3bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3BF4u;
        // 0x2b3bf8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3bf4) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3BFCu;
label_2b3bfc:
    // 0x2b3bfc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3c00: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3c00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3c04: 0x8c5129ac  lw          $s1, 0x29AC($v0)
    ctx->pc = 0x2b3c04u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9429ACu));
    // 0x2b3c08: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2B3C08u;
    {
        const bool branch_taken_0x2b3c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3C08u;
        // 0x2b3c0c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3c08) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3C10u;
label_2b3c10:
    // 0x2b3c10: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3c14: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3c14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3c18: 0x8c5129b0  lw          $s1, 0x29B0($v0)
    ctx->pc = 0x2b3c18u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9429B0u));
    // 0x2b3c1c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2B3C1Cu;
    {
        const bool branch_taken_0x2b3c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3C1Cu;
        // 0x2b3c20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3c1c) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3C24u;
label_2b3c24:
    // 0x2b3c24: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3c28: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3c28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3c2c: 0x8c5129b4  lw          $s1, 0x29B4($v0)
    ctx->pc = 0x2b3c2cu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9429B4u));
    // 0x2b3c30: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2B3C30u;
    {
        const bool branch_taken_0x2b3c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3C30u;
        // 0x2b3c34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3c30) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3C38u;
label_2b3c38:
    // 0x2b3c38: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3c3c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3c3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3c40: 0x8c5129b8  lw          $s1, 0x29B8($v0)
    ctx->pc = 0x2b3c40u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9429B8u));
    // 0x2b3c44: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2B3C44u;
    {
        const bool branch_taken_0x2b3c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3C44u;
        // 0x2b3c48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3c44) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3C4Cu;
label_2b3c4c:
    // 0x2b3c4c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3c50: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3c50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3c54: 0x8c5129bc  lw          $s1, 0x29BC($v0)
    ctx->pc = 0x2b3c54u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9429BCu));
    // 0x2b3c58: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2B3C58u;
    {
        const bool branch_taken_0x2b3c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3C58u;
        // 0x2b3c5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3c58) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3C60u;
label_2b3c60:
    // 0x2b3c60: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3c64: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3c64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3c68: 0x8c5129c0  lw          $s1, 0x29C0($v0)
    ctx->pc = 0x2b3c68u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9429C0u));
    // 0x2b3c6c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2B3C6Cu;
    {
        const bool branch_taken_0x2b3c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3C6Cu;
        // 0x2b3c70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3c6c) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3C74u;
label_2b3c74:
    // 0x2b3c74: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3c78: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3c78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3c7c: 0x8c5129c4  lw          $s1, 0x29C4($v0)
    ctx->pc = 0x2b3c7cu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9429C4u));
    // 0x2b3c80: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2B3C80u;
    {
        const bool branch_taken_0x2b3c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3C80u;
        // 0x2b3c84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3c80) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3C88u;
label_2b3c88:
    // 0x2b3c88: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3c8c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3c8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3c90: 0x8c5129c8  lw          $s1, 0x29C8($v0)
    ctx->pc = 0x2b3c90u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9429C8u));
    // 0x2b3c94: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2B3C94u;
    {
        const bool branch_taken_0x2b3c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3C94u;
        // 0x2b3c98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3c94) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3C9Cu;
label_2b3c9c:
    // 0x2b3c9c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3ca0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3ca0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3ca4: 0x24422990  addiu       $v0, $v0, 0x2990
    ctx->pc = 0x2b3ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10640));
    // 0x2b3ca8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2b3ca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3cac: 0x8c440038  lw          $a0, 0x38($v0)
    ctx->pc = 0x2b3cacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9429C8u));
    // 0x2b3cb0: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x2b3cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9429ACu));
    // 0x2b3cb4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B3CB4u;
    {
        const bool branch_taken_0x2b3cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3CB4u;
        // 0x2b3cb8: 0x648823  subu        $s1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3cb4) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3CBCu;
label_2b3cbc:
    // 0x2b3cbc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3cc0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b3cc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3cc4: 0x8c5129cc  lw          $s1, 0x29CC($v0)
    ctx->pc = 0x2b3cc4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9429CCu));
    // 0x2b3cc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B3CC8u;
    {
        const bool branch_taken_0x2b3cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3CC8u;
        // 0x2b3ccc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3cc8) {
            ctx->pc = 0x2B3CDCu;
            goto label_2b3cdc;
        }
    }
    ctx->pc = 0x2B3CD0u;
label_2b3cd0:
    // 0x2b3cd0: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x2B3CD0u;
    SET_GPR_U32(ctx, 31, 0x2B3CD8u);
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x2B3CD0u, 0x2B3CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3CD8u;
label_2b3cd8:
    // 0x2b3cd8: 0x245107d7  addiu       $s1, $v0, 0x7D7
    ctx->pc = 0x2b3cd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 2007));
label_2b3cdc:
    // 0x2b3cdc: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B3CDCu;
    {
        const bool branch_taken_0x2b3cdc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3CDCu;
        // 0x2b3ce0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3cdc) {
            ctx->pc = 0x2B3CFCu;
            goto label_2b3cfc;
        }
    }
    ctx->pc = 0x2B3CE4u;
    // 0x2b3ce4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b3ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3ce8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b3ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3cec: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B3CECu;
    SET_GPR_U32(ctx, 31, 0x2B3CF4u);
    ctx->pc = 0x2B3CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3CECu;
    // 0x2b3cf0: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B3CECu, 0x2B3CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3CF4u;
label_2b3cf4:
    // 0x2b3cf4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B3CF4u;
    {
        const bool branch_taken_0x2b3cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3CF4u;
        // 0x2b3cf8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3cf4) {
            ctx->pc = 0x2B3D14u;
            goto label_2b3d14;
        }
    }
    ctx->pc = 0x2B3CFCu;
label_2b3cfc:
    // 0x2b3cfc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b3cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b3d00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b3d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3d04: 0x24a5da18  addiu       $a1, $a1, -0x25E8
    ctx->pc = 0x2b3d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957592));
    // 0x2b3d08: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B3D08u;
    SET_GPR_U32(ctx, 31, 0x2B3D10u);
    ctx->pc = 0x2B3D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3D08u;
    // 0x2b3d0c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B3D08u, 0x2B3D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3D10u;
label_2b3d10:
    // 0x2b3d10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b3d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2b3d14:
    // 0x2b3d14: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2B3D14u;
    SET_GPR_U32(ctx, 31, 0x2B3D1Cu);
    ctx->pc = 0x2B3D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3D14u;
    // 0x2b3d18: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2B3D14u, 0x2B3D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3D1Cu;
label_2b3d1c:
    // 0x2b3d1c: 0x1117c2  srl         $v0, $s1, 31
    ctx->pc = 0x2b3d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x2b3d20: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2b3d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b3d24: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2b3d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b3d28: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2b3d28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b3d2c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2b3d2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b3d30: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b3d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b3d34: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3D34u;
        // 0x2b3d38: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3D3Cu;
    // 0x2b3d3c: 0x0  nop
    ctx->pc = 0x2b3d3cu;
    // NOP
}
