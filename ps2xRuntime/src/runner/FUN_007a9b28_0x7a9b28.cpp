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

// Function: FUN_007a9b28
// Address: 0x7a9b28 - 0x7a9e80
void FUN_007a9b28_0x7a9b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a9b28_0x7a9b28");
#endif

    switch (ctx->pc) {
        case 0x7a9b78u: goto label_7a9b78;
        case 0x7a9b8cu: goto label_7a9b8c;
        case 0x7a9ba4u: goto label_7a9ba4;
        case 0x7a9bacu: goto label_7a9bac;
        case 0x7a9bb4u: goto label_7a9bb4;
        case 0x7a9bccu: goto label_7a9bcc;
        case 0x7a9bd4u: goto label_7a9bd4;
        case 0x7a9be0u: goto label_7a9be0;
        case 0x7a9c20u: goto label_7a9c20;
        case 0x7a9c60u: goto label_7a9c60;
        case 0x7a9c68u: goto label_7a9c68;
        case 0x7a9c88u: goto label_7a9c88;
        case 0x7a9cccu: goto label_7a9ccc;
        case 0x7a9d00u: goto label_7a9d00;
        case 0x7a9d24u: goto label_7a9d24;
        case 0x7a9d60u: goto label_7a9d60;
        case 0x7a9dc0u: goto label_7a9dc0;
        case 0x7a9dccu: goto label_7a9dcc;
        case 0x7a9df4u: goto label_7a9df4;
        case 0x7a9e40u: goto label_7a9e40;
        case 0x7a9e48u: goto label_7a9e48;
        default: break;
    }

    ctx->pc = 0x7a9b28u;

    // 0x7a9b28: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7a9b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7a9b2c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7a9b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7a9b30: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7a9b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7a9b34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7a9b34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9b38: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7a9b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7a9b3c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7a9b3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9b40: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7a9b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7a9b44: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7a9b44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9b48: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7a9b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7a9b4c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7a9b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7a9b50: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7a9b50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9b54: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7a9b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7a9b58: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x7a9b58u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a9b5c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7a9b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7a9b60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a9b60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9b64: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7a9b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7a9b68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7a9b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7a9b6c: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x7a9b6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x7a9b70: 0xc1ea650  jal         func_7A9940
    ctx->pc = 0x7A9B70u;
    SET_GPR_U32(ctx, 31, 0x7A9B78u);
    ctx->pc = 0x7A9B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9B70u;
    // 0x7a9b74: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9940u, 0x7A9B70u, 0x7A9B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9B78u;
label_7a9b78:
    // 0x7a9b78: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x7a9b78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x7a9b7c: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x7A9B7Cu;
    {
        const bool branch_taken_0x7a9b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a9b7c) {
            ctx->pc = 0x7A9B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9B7Cu;
            // 0x7a9b80: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9BE0u;
            goto label_7a9be0;
        }
    }
    ctx->pc = 0x7A9B84u;
    // 0x7a9b84: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x7A9B84u;
    {
        const bool branch_taken_0x7a9b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9B84u;
        // 0x7a9b88: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9b84) {
            ctx->pc = 0x7A9C04u;
            goto label_7a9c04;
        }
    }
    ctx->pc = 0x7A9B8Cu;
label_7a9b8c:
    // 0x7a9b8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a9b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9b90: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7a9b90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9b94: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a9b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9b98: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7a9b98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9b9c: 0xc1ea6ae  jal         func_7A9AB8
    ctx->pc = 0x7A9B9Cu;
    SET_GPR_U32(ctx, 31, 0x7A9BA4u);
    ctx->pc = 0x7A9BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9B9Cu;
    // 0x7a9ba0: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9AB8u, 0x7A9B9Cu, 0x7A9BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9BA4u;
label_7a9ba4:
    // 0x7a9ba4: 0xc1ea650  jal         func_7A9940
    ctx->pc = 0x7A9BA4u;
    SET_GPR_U32(ctx, 31, 0x7A9BACu);
    ctx->pc = 0x7A9BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9BA4u;
    // 0x7a9ba8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9940u, 0x7A9BA4u, 0x7A9BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9BACu;
label_7a9bac:
    // 0x7a9bac: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x7A9BACu;
    {
        const bool branch_taken_0x7a9bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9bac) {
            ctx->pc = 0x7A9CE4u;
            goto label_7a9ce4;
        }
    }
    ctx->pc = 0x7A9BB4u;
label_7a9bb4:
    // 0x7a9bb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a9bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9bb8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7a9bb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9bbc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a9bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9bc0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7a9bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9bc4: 0xc1ea6ae  jal         func_7A9AB8
    ctx->pc = 0x7A9BC4u;
    SET_GPR_U32(ctx, 31, 0x7A9BCCu);
    ctx->pc = 0x7A9BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9BC4u;
    // 0x7a9bc8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9AB8u, 0x7A9BC4u, 0x7A9BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9BCCu;
label_7a9bcc:
    // 0x7a9bcc: 0xc1ea650  jal         func_7A9940
    ctx->pc = 0x7A9BCCu;
    SET_GPR_U32(ctx, 31, 0x7A9BD4u);
    ctx->pc = 0x7A9BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9BCCu;
    // 0x7a9bd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9940u, 0x7A9BCCu, 0x7A9BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9BD4u;
label_7a9bd4:
    // 0x7a9bd4: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x7A9BD4u;
    {
        const bool branch_taken_0x7a9bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9bd4) {
            ctx->pc = 0x7A9D3Cu;
            goto label_7a9d3c;
        }
    }
    ctx->pc = 0x7A9BDCu;
    // 0x7a9bdc: 0x0  nop
    ctx->pc = 0x7a9bdcu;
    // NOP
label_7a9be0:
    // 0x7a9be0: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x7a9be0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7a9be4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A9BE4u;
    {
        const bool branch_taken_0x7a9be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9BE4u;
        // 0x7a9be8: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9be4) {
            ctx->pc = 0x7A9C04u;
            goto label_7a9c04;
        }
    }
    ctx->pc = 0x7A9BECu;
    // 0x7a9bec: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x7a9becu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7a9bf0: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x7a9bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7a9bf4: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x7a9bf4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x7a9bf8: 0x5460fff9  bnel        $v1, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7A9BF8u;
    {
        const bool branch_taken_0x7a9bf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a9bf8) {
            ctx->pc = 0x7A9BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9BF8u;
            // 0x7a9bfc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9BE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9be0;
        }
    }
    ctx->pc = 0x7A9C00u;
    // 0x7a9c00: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x7a9c00u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7a9c04:
    // 0x7a9c04: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7a9c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7a9c08: 0x16220084  bne         $s1, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x7A9C08u;
    {
        const bool branch_taken_0x7a9c08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A9C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9C08u;
        // 0x7a9c0c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9c08) {
            ctx->pc = 0x7A9E1Cu;
            goto label_7a9e1c;
        }
    }
    ctx->pc = 0x7A9C10u;
    // 0x7a9c10: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7a9c10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7a9c14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a9c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9c18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7A9C18u;
    {
        const bool branch_taken_0x7a9c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9C18u;
        // 0x7a9c1c: 0x2643000c  addiu       $v1, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9c18) {
            ctx->pc = 0x7A9C24u;
            goto label_7a9c24;
        }
    }
    ctx->pc = 0x7A9C20u;
label_7a9c20:
    // 0x7a9c20: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7a9c20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7a9c24:
    // 0x7a9c24: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x7a9c24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7a9c28: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7A9C28u;
    {
        const bool branch_taken_0x7a9c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9c28) {
            ctx->pc = 0x7A9C68u;
            goto label_7a9c68;
        }
    }
    ctx->pc = 0x7A9C30u;
    // 0x7a9c30: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x7a9c30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a9c34: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x7a9c34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a9c38: 0x0  nop
    ctx->pc = 0x7a9c38u;
    // NOP
    // 0x7a9c3c: 0x4501fff8  bc1t        . + 4 + (-0x8 << 2)
    ctx->pc = 0x7A9C3Cu;
    {
        const bool branch_taken_0x7a9c3c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7A9C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9C3Cu;
        // 0x7a9c40: 0x24630064  addiu       $v1, $v1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9c3c) {
            ctx->pc = 0x7A9C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9c20;
        }
    }
    ctx->pc = 0x7A9C44u;
    // 0x7a9c44: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x7a9c44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a9c48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a9c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9c4c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7a9c4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9c50: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a9c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9c54: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7a9c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9c58: 0xc1ea6ae  jal         func_7A9AB8
    ctx->pc = 0x7A9C58u;
    SET_GPR_U32(ctx, 31, 0x7A9C60u);
    ctx->pc = 0x7A9C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9C58u;
    // 0x7a9c5c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9AB8u, 0x7A9C58u, 0x7A9C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9C60u;
label_7a9c60:
    // 0x7a9c60: 0xc1ea650  jal         func_7A9940
    ctx->pc = 0x7A9C60u;
    SET_GPR_U32(ctx, 31, 0x7A9C68u);
    ctx->pc = 0x7A9C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9C60u;
    // 0x7a9c64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9940u, 0x7A9C60u, 0x7A9C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9C68u;
label_7a9c68:
    // 0x7a9c68: 0x16a00059  bnez        $s5, . + 4 + (0x59 << 2)
    ctx->pc = 0x7A9C68u;
    {
        const bool branch_taken_0x7a9c68 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A9C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9C68u;
        // 0x7a9c6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9c68) {
            ctx->pc = 0x7A9DD0u;
            goto label_7a9dd0;
        }
    }
    ctx->pc = 0x7A9C70u;
    // 0x7a9c70: 0xc7948014  lwc1        $f20, -0x7FEC($gp)
    ctx->pc = 0x7a9c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a9c74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a9c74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9c78: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x7a9c78u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a9c7c: 0x3416ffff  ori         $s6, $zero, 0xFFFF
    ctx->pc = 0x7a9c7cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a9c80: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x7a9c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9c84: 0x0  nop
    ctx->pc = 0x7a9c84u;
    // NOP
label_7a9c88:
    // 0x7a9c88: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7a9c88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7a9c8c: 0x545e0012  bnel        $v0, $fp, . + 4 + (0x12 << 2)
    ctx->pc = 0x7A9C8Cu;
    {
        const bool branch_taken_0x7a9c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x7a9c8c) {
            ctx->pc = 0x7A9C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9C8Cu;
            // 0x7a9c90: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9CD8u;
            goto label_7a9cd8;
        }
    }
    ctx->pc = 0x7A9C94u;
    // 0x7a9c94: 0xc6000050  lwc1        $f0, 0x50($s0)
    ctx->pc = 0x7a9c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a9c98: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x7a9c98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a9c9c: 0x0  nop
    ctx->pc = 0x7a9c9cu;
    // NOP
    // 0x7a9ca0: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x7A9CA0u;
    {
        const bool branch_taken_0x7a9ca0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7a9ca0) {
            ctx->pc = 0x7A9CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9CA0u;
            // 0x7a9ca4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9CD8u;
            goto label_7a9cd8;
        }
    }
    ctx->pc = 0x7A9CA8u;
    // 0x7a9ca8: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x7a9ca8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7a9cac: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x7a9cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x7a9cb0: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A9CB0u;
    {
        const bool branch_taken_0x7a9cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9cb0) {
            ctx->pc = 0x7A9CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9CB0u;
            // 0x7a9cb4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9CD8u;
            goto label_7a9cd8;
        }
    }
    ctx->pc = 0x7A9CB8u;
    // 0x7a9cb8: 0x10760006  beq         $v1, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A9CB8u;
    {
        const bool branch_taken_0x7a9cb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x7A9CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9CB8u;
        // 0x7a9cbc: 0x3066ffff  andi        $a2, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9cb8) {
            ctx->pc = 0x7A9CD4u;
            goto label_7a9cd4;
        }
    }
    ctx->pc = 0x7A9CC0u;
    // 0x7a9cc0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7a9cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9cc4: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x7A9CC4u;
    SET_GPR_U32(ctx, 31, 0x7A9CCCu);
    ctx->pc = 0x7A9CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9CC4u;
    // 0x7a9cc8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x7A9CC4u, 0x7A9CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9CCCu;
label_7a9ccc:
    // 0x7a9ccc: 0x1040ffaf  beqz        $v0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x7A9CCCu;
    {
        const bool branch_taken_0x7a9ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9CCCu;
        // 0x7a9cd0: 0x8fa80000  lw          $t0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9ccc) {
            ctx->pc = 0x7A9B8Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9b8c;
        }
    }
    ctx->pc = 0x7A9CD4u;
label_7a9cd4:
    // 0x7a9cd4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7a9cd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7a9cd8:
    // 0x7a9cd8: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x7a9cd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7a9cdc: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x7A9CDCu;
    {
        const bool branch_taken_0x7a9cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A9CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9CDCu;
        // 0x7a9ce0: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9cdc) {
            ctx->pc = 0x7A9C88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9c88;
        }
    }
    ctx->pc = 0x7A9CE4u;
label_7a9ce4:
    // 0x7a9ce4: 0x16a0003a  bnez        $s5, . + 4 + (0x3A << 2)
    ctx->pc = 0x7A9CE4u;
    {
        const bool branch_taken_0x7a9ce4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A9CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9CE4u;
        // 0x7a9ce8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9ce4) {
            ctx->pc = 0x7A9DD0u;
            goto label_7a9dd0;
        }
    }
    ctx->pc = 0x7A9CECu;
    // 0x7a9cec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a9cecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9cf0: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x7a9cf0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a9cf4: 0x3416ffff  ori         $s6, $zero, 0xFFFF
    ctx->pc = 0x7a9cf4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a9cf8: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x7a9cf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9cfc: 0x0  nop
    ctx->pc = 0x7a9cfcu;
    // NOP
label_7a9d00:
    // 0x7a9d00: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7a9d00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7a9d04: 0x545e000a  bnel        $v0, $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x7A9D04u;
    {
        const bool branch_taken_0x7a9d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x7a9d04) {
            ctx->pc = 0x7A9D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9D04u;
            // 0x7a9d08: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9D30u;
            goto label_7a9d30;
        }
    }
    ctx->pc = 0x7A9D0Cu;
    // 0x7a9d0c: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7a9d0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7a9d10: 0x10560006  beq         $v0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A9D10u;
    {
        const bool branch_taken_0x7a9d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x7A9D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9D10u;
        // 0x7a9d14: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9d10) {
            ctx->pc = 0x7A9D2Cu;
            goto label_7a9d2c;
        }
    }
    ctx->pc = 0x7A9D18u;
    // 0x7a9d18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7a9d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9d1c: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x7A9D1Cu;
    SET_GPR_U32(ctx, 31, 0x7A9D24u);
    ctx->pc = 0x7A9D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9D1Cu;
    // 0x7a9d20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x7A9D1Cu, 0x7A9D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9D24u;
label_7a9d24:
    // 0x7a9d24: 0x1040ffa3  beqz        $v0, . + 4 + (-0x5D << 2)
    ctx->pc = 0x7A9D24u;
    {
        const bool branch_taken_0x7a9d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9D24u;
        // 0x7a9d28: 0x8fa80000  lw          $t0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9d24) {
            ctx->pc = 0x7A9BB4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9bb4;
        }
    }
    ctx->pc = 0x7A9D2Cu;
label_7a9d2c:
    // 0x7a9d2c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7a9d2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7a9d30:
    // 0x7a9d30: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x7a9d30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7a9d34: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7A9D34u;
    {
        const bool branch_taken_0x7a9d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9D34u;
        // 0x7a9d38: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9d34) {
            ctx->pc = 0x7A9D00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9d00;
        }
    }
    ctx->pc = 0x7A9D3Cu;
label_7a9d3c:
    // 0x7a9d3c: 0x16a00024  bnez        $s5, . + 4 + (0x24 << 2)
    ctx->pc = 0x7A9D3Cu;
    {
        const bool branch_taken_0x7a9d3c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A9D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9D3Cu;
        // 0x7a9d40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9d3c) {
            ctx->pc = 0x7A9DD0u;
            goto label_7a9dd0;
        }
    }
    ctx->pc = 0x7A9D44u;
    // 0x7a9d44: 0xc7818018  lwc1        $f1, -0x7FE8($gp)
    ctx->pc = 0x7a9d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a9d48: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x7a9d48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a9d4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a9d4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9d50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7a9d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a9d54: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x7a9d54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a9d58: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x7a9d58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9d5c: 0x0  nop
    ctx->pc = 0x7a9d5cu;
    // NOP
label_7a9d60:
    // 0x7a9d60: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x7a9d60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x7a9d64: 0x5445000c  bnel        $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x7A9D64u;
    {
        const bool branch_taken_0x7a9d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7a9d64) {
            ctx->pc = 0x7A9D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9D64u;
            // 0x7a9d68: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9D98u;
            goto label_7a9d98;
        }
    }
    ctx->pc = 0x7A9D6Cu;
    // 0x7a9d6c: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x7a9d6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7a9d70: 0x50440009  beql        $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A9D70u;
    {
        const bool branch_taken_0x7a9d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x7a9d70) {
            ctx->pc = 0x7A9D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9D70u;
            // 0x7a9d74: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9D98u;
            goto label_7a9d98;
        }
    }
    ctx->pc = 0x7A9D78u;
    // 0x7a9d78: 0xc4600050  lwc1        $f0, 0x50($v1)
    ctx->pc = 0x7a9d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a9d7c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7a9d7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a9d80: 0x0  nop
    ctx->pc = 0x7a9d80u;
    // NOP
    // 0x7a9d84: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x7A9D84u;
    {
        const bool branch_taken_0x7a9d84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7a9d84) {
            ctx->pc = 0x7A9D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9D84u;
            // 0x7a9d88: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9D98u;
            goto label_7a9d98;
        }
    }
    ctx->pc = 0x7A9D8Cu;
    // 0x7a9d8c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x7a9d8cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x7a9d90: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7a9d90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9d94: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7a9d94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7a9d98:
    // 0x7a9d98: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x7a9d98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7a9d9c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7A9D9Cu;
    {
        const bool branch_taken_0x7a9d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A9DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9D9Cu;
        // 0x7a9da0: 0x24630064  addiu       $v1, $v1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9d9c) {
            ctx->pc = 0x7A9D60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9d60;
        }
    }
    ctx->pc = 0x7A9DA4u;
    // 0x7a9da4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a9da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a9da8: 0x10e20008  beq         $a3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A9DA8u;
    {
        const bool branch_taken_0x7a9da8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A9DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9DA8u;
        // 0x7a9dac: 0x8fa80000  lw          $t0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9da8) {
            ctx->pc = 0x7A9DCCu;
            goto label_7a9dcc;
        }
    }
    ctx->pc = 0x7A9DB0u;
    // 0x7a9db0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a9db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9db4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a9db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9db8: 0xc1ea6ae  jal         func_7A9AB8
    ctx->pc = 0x7A9DB8u;
    SET_GPR_U32(ctx, 31, 0x7A9DC0u);
    ctx->pc = 0x7A9DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9DB8u;
    // 0x7a9dbc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9AB8u, 0x7A9DB8u, 0x7A9DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9DC0u;
label_7a9dc0:
    // 0x7a9dc0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7a9dc0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a9dc4: 0xc1ea650  jal         func_7A9940
    ctx->pc = 0x7A9DC4u;
    SET_GPR_U32(ctx, 31, 0x7A9DCCu);
    ctx->pc = 0x7A9DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9DC4u;
    // 0x7a9dc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9940u, 0x7A9DC4u, 0x7A9DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9DCCu;
label_7a9dcc:
    // 0x7a9dcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a9dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a9dd0:
    // 0x7a9dd0: 0x16a20012  bne         $s5, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7A9DD0u;
    {
        const bool branch_taken_0x7a9dd0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A9DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9DD0u;
        // 0x7a9dd4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9dd0) {
            ctx->pc = 0x7A9E1Cu;
            goto label_7a9e1c;
        }
    }
    ctx->pc = 0x7A9DD8u;
    // 0x7a9dd8: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x7a9dd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x7a9ddc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A9DDCu;
    {
        const bool branch_taken_0x7a9ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A9DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9DDCu;
        // 0x7a9de0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9ddc) {
            ctx->pc = 0x7A9DF0u;
            goto label_7a9df0;
        }
    }
    ctx->pc = 0x7A9DE4u;
    // 0x7a9de4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7A9DE4u;
    {
        const bool branch_taken_0x7a9de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9DE4u;
        // 0x7a9de8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9de4) {
            ctx->pc = 0x7A9E18u;
            goto label_7a9e18;
        }
    }
    ctx->pc = 0x7A9DECu;
    // 0x7a9dec: 0x0  nop
    ctx->pc = 0x7a9decu;
    // NOP
label_7a9df0:
    // 0x7a9df0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7a9df0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7a9df4:
    // 0x7a9df4: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x7a9df4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7a9df8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A9DF8u;
    {
        const bool branch_taken_0x7a9df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9DF8u;
        // 0x7a9dfc: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9df8) {
            ctx->pc = 0x7A9E18u;
            goto label_7a9e18;
        }
    }
    ctx->pc = 0x7A9E00u;
    // 0x7a9e00: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x7a9e00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7a9e04: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x7a9e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7a9e08: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x7a9e08u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x7a9e0c: 0x5460fff9  bnel        $v1, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7A9E0Cu;
    {
        const bool branch_taken_0x7a9e0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a9e0c) {
            ctx->pc = 0x7A9E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9E0Cu;
            // 0x7a9e10: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9DF4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9df4;
        }
    }
    ctx->pc = 0x7A9E14u;
    // 0x7a9e14: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x7a9e14u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7a9e18:
    // 0x7a9e18: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a9e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7a9e1c:
    // 0x7a9e1c: 0x16e2000b  bne         $s7, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7A9E1Cu;
    {
        const bool branch_taken_0x7a9e1c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A9E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9E1Cu;
        // 0x7a9e20: 0x32e2ffff  andi        $v0, $s7, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9e1c) {
            ctx->pc = 0x7A9E4Cu;
            goto label_7a9e4c;
        }
    }
    ctx->pc = 0x7A9E24u;
    // 0x7a9e24: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x7a9e24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a9e28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a9e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9e2c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a9e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9e30: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7a9e30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9e34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7a9e34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9e38: 0xc1ea6ae  jal         func_7A9AB8
    ctx->pc = 0x7A9E38u;
    SET_GPR_U32(ctx, 31, 0x7A9E40u);
    ctx->pc = 0x7A9E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9E38u;
    // 0x7a9e3c: 0x24170003  addiu       $s7, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9AB8u, 0x7A9E38u, 0x7A9E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9E40u;
label_7a9e40:
    // 0x7a9e40: 0xc1ea650  jal         func_7A9940
    ctx->pc = 0x7A9E40u;
    SET_GPR_U32(ctx, 31, 0x7A9E48u);
    ctx->pc = 0x7A9E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9E40u;
    // 0x7a9e44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9940u, 0x7A9E40u, 0x7A9E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9E48u;
label_7a9e48:
    // 0x7a9e48: 0x32e2ffff  andi        $v0, $s7, 0xFFFF
    ctx->pc = 0x7a9e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
label_7a9e4c:
    // 0x7a9e4c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7a9e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a9e50: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7a9e50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a9e54: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7a9e54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a9e58: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7a9e58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a9e5c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7a9e5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a9e60: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7a9e60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a9e64: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7a9e64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a9e68: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7a9e68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a9e6c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7a9e6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a9e70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a9e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a9e74: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x7a9e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a9e78: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A9E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9E78u;
        // 0x7a9e7c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9E80u;
}
