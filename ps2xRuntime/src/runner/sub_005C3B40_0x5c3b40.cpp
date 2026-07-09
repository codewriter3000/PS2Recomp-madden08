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

// Function: sub_005C3B40
// Address: 0x5c3b40 - 0x5c3d50
void sub_005C3B40_0x5c3b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C3B40_0x5c3b40");
#endif

    switch (ctx->pc) {
        case 0x5c3b6cu: goto label_5c3b6c;
        case 0x5c3b78u: goto label_5c3b78;
        case 0x5c3b84u: goto label_5c3b84;
        case 0x5c3b98u: goto label_5c3b98;
        case 0x5c3bacu: goto label_5c3bac;
        case 0x5c3bc0u: goto label_5c3bc0;
        case 0x5c3bd4u: goto label_5c3bd4;
        case 0x5c3be8u: goto label_5c3be8;
        case 0x5c3c3cu: goto label_5c3c3c;
        case 0x5c3c58u: goto label_5c3c58;
        case 0x5c3c68u: goto label_5c3c68;
        case 0x5c3c94u: goto label_5c3c94;
        case 0x5c3cb0u: goto label_5c3cb0;
        case 0x5c3cc8u: goto label_5c3cc8;
        case 0x5c3ce0u: goto label_5c3ce0;
        case 0x5c3cfcu: goto label_5c3cfc;
        case 0x5c3d14u: goto label_5c3d14;
        case 0x5c3d24u: goto label_5c3d24;
        default: break;
    }

    ctx->pc = 0x5c3b40u;

    // 0x5c3b40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c3b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c3b44: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c3b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c3b48: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c3b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c3b4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5c3b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3b50: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5c3b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5c3b54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c3b54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3b58: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c3b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c3b5c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c3b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c3b60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c3b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c3b64: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5C3B64u;
    SET_GPR_U32(ctx, 31, 0x5C3B6Cu);
    ctx->pc = 0x5C3B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3B64u;
    // 0x5c3b68: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5C3B64u, 0x5C3B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3B6Cu;
label_5c3b6c:
    // 0x5c3b6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c3b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3b70: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5C3B70u;
    SET_GPR_U32(ctx, 31, 0x5C3B78u);
    ctx->pc = 0x5C3B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3B70u;
    // 0x5c3b74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5C3B70u, 0x5C3B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3B78u;
label_5c3b78:
    // 0x5c3b78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c3b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3b7c: 0xc168652  jal         func_5A1948
    ctx->pc = 0x5C3B7Cu;
    SET_GPR_U32(ctx, 31, 0x5C3B84u);
    ctx->pc = 0x5C3B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3B7Cu;
    // 0x5c3b80: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1948u, 0x5C3B7Cu, 0x5C3B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3B84u;
label_5c3b84:
    // 0x5c3b84: 0x54400065  bnel        $v0, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x5C3B84u;
    {
        const bool branch_taken_0x5c3b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c3b84) {
            ctx->pc = 0x5C3B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C3B84u;
            // 0x5c3b88: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3B8Cu;
    // 0x5c3b8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c3b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3b90: 0xc168652  jal         func_5A1948
    ctx->pc = 0x5C3B90u;
    SET_GPR_U32(ctx, 31, 0x5C3B98u);
    ctx->pc = 0x5C3B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3B90u;
    // 0x5c3b94: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1948u, 0x5C3B90u, 0x5C3B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3B98u;
label_5c3b98:
    // 0x5c3b98: 0x54400060  bnel        $v0, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x5C3B98u;
    {
        const bool branch_taken_0x5c3b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c3b98) {
            ctx->pc = 0x5C3B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C3B98u;
            // 0x5c3b9c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3BA0u;
    // 0x5c3ba0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c3ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3ba4: 0xc168652  jal         func_5A1948
    ctx->pc = 0x5C3BA4u;
    SET_GPR_U32(ctx, 31, 0x5C3BACu);
    ctx->pc = 0x5C3BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3BA4u;
    // 0x5c3ba8: 0x24050061  addiu       $a1, $zero, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1948u, 0x5C3BA4u, 0x5C3BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3BACu;
label_5c3bac:
    // 0x5c3bac: 0x5440005b  bnel        $v0, $zero, . + 4 + (0x5B << 2)
    ctx->pc = 0x5C3BACu;
    {
        const bool branch_taken_0x5c3bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c3bac) {
            ctx->pc = 0x5C3BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C3BACu;
            // 0x5c3bb0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3BB4u;
    // 0x5c3bb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c3bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3bb8: 0xc168652  jal         func_5A1948
    ctx->pc = 0x5C3BB8u;
    SET_GPR_U32(ctx, 31, 0x5C3BC0u);
    ctx->pc = 0x5C3BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3BB8u;
    // 0x5c3bbc: 0x24050062  addiu       $a1, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1948u, 0x5C3BB8u, 0x5C3BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3BC0u;
label_5c3bc0:
    // 0x5c3bc0: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x5C3BC0u;
    {
        const bool branch_taken_0x5c3bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c3bc0) {
            ctx->pc = 0x5C3BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C3BC0u;
            // 0x5c3bc4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3BC8u;
    // 0x5c3bc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c3bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3bcc: 0xc168652  jal         func_5A1948
    ctx->pc = 0x5C3BCCu;
    SET_GPR_U32(ctx, 31, 0x5C3BD4u);
    ctx->pc = 0x5C3BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3BCCu;
    // 0x5c3bd0: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1948u, 0x5C3BCCu, 0x5C3BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3BD4u;
label_5c3bd4:
    // 0x5c3bd4: 0x54400051  bnel        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x5C3BD4u;
    {
        const bool branch_taken_0x5c3bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c3bd4) {
            ctx->pc = 0x5C3BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C3BD4u;
            // 0x5c3bd8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3BDCu;
    // 0x5c3bdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c3bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3be0: 0xc168652  jal         func_5A1948
    ctx->pc = 0x5C3BE0u;
    SET_GPR_U32(ctx, 31, 0x5C3BE8u);
    ctx->pc = 0x5C3BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3BE0u;
    // 0x5c3be4: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1948u, 0x5C3BE0u, 0x5C3BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3BE8u;
label_5c3be8:
    // 0x5c3be8: 0x5440004c  bnel        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x5C3BE8u;
    {
        const bool branch_taken_0x5c3be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c3be8) {
            ctx->pc = 0x5C3BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C3BE8u;
            // 0x5c3bec: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3BF0u;
    // 0x5c3bf0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5c3bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5c3bf4: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5C3BF4u;
    {
        const bool branch_taken_0x5c3bf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C3BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3BF4u;
        // 0x5c3bf8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3bf4) {
            ctx->pc = 0x5C3C2Cu;
            goto label_5c3c2c;
        }
    }
    ctx->pc = 0x5C3BFCu;
    // 0x5c3bfc: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5c3bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c3c00: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5c3c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c3c04: 0x3c0140d8  lui         $at, 0x40D8
    ctx->pc = 0x5c3c04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16600 << 16));
    // 0x5c3c08: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5c3c08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c3c0c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5c3c0cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5c3c10: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5c3c10u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5c3c14: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5c3c14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c3c18: 0x0  nop
    ctx->pc = 0x5c3c18u;
    // NOP
    // 0x5c3c1c: 0x4500003f  bc1f        . + 4 + (0x3F << 2)
    ctx->pc = 0x5C3C1Cu;
    {
        const bool branch_taken_0x5c3c1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c3c1c) {
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3C24u;
    // 0x5c3c24: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x5C3C24u;
    {
        const bool branch_taken_0x5c3c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3C24u;
        // 0x5c3c28: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3c24) {
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3C2Cu;
label_5c3c2c:
    // 0x5c3c2c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C3C2Cu;
    {
        const bool branch_taken_0x5c3c2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C3C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3C2Cu;
        // 0x5c3c30: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3c2c) {
            ctx->pc = 0x5C3C44u;
            goto label_5c3c44;
        }
    }
    ctx->pc = 0x5C3C34u;
    // 0x5c3c34: 0xc170ea6  jal         func_5C3A98
    ctx->pc = 0x5C3C34u;
    SET_GPR_U32(ctx, 31, 0x5C3C3Cu);
    ctx->pc = 0x5C3C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3C34u;
    // 0x5c3c38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3A98u, 0x5C3C34u, 0x5C3C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3C3Cu;
label_5c3c3c:
    // 0x5c3c3c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x5C3C3Cu;
    {
        const bool branch_taken_0x5c3c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3C3Cu;
        // 0x5c3c40: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3c3c) {
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3C44u;
label_5c3c44:
    // 0x5c3c44: 0x16020035  bne         $s0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x5C3C44u;
    {
        const bool branch_taken_0x5c3c44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c3c44) {
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3C4Cu;
    // 0x5c3c4c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5c3c4cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5c3c50: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x5C3C50u;
    SET_GPR_U32(ctx, 31, 0x5C3C58u);
    ctx->pc = 0x5C3C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3C50u;
    // 0x5c3c54: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x5C3C50u, 0x5C3C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3C58u;
label_5c3c58:
    // 0x5c3c58: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5C3C58u;
    {
        const bool branch_taken_0x5c3c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c3c58) {
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3C60u;
    // 0x5c3c60: 0xc140db8  jal         func_5036E0
    ctx->pc = 0x5C3C60u;
    SET_GPR_U32(ctx, 31, 0x5C3C68u);
    ctx->pc = 0x5036E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5036E0u, 0x5C3C60u, 0x5C3C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3C68u;
label_5c3c68:
    // 0x5c3c68: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C3C68u;
    {
        const bool branch_taken_0x5c3c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5C3C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3C68u;
        // 0x5c3c6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3c68) {
            ctx->pc = 0x5C3C7Cu;
            goto label_5c3c7c;
        }
    }
    ctx->pc = 0x5C3C70u;
    // 0x5c3c70: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x5c3c70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5c3c74: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C3C74u;
    {
        const bool branch_taken_0x5c3c74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C3C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3C74u;
        // 0x5c3c78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3c74) {
            ctx->pc = 0x5C3C8Cu;
            goto label_5c3c8c;
        }
    }
    ctx->pc = 0x5C3C7Cu;
label_5c3c7c:
    // 0x5c3c7c: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x5c3c7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5c3c80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5c3c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c3c84: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5C3C84u;
    {
        const bool branch_taken_0x5c3c84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C3C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3C84u;
        // 0x5c3c88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3c84) {
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3C8Cu;
label_5c3c8c:
    // 0x5c3c8c: 0xc168916  jal         func_5A2458
    ctx->pc = 0x5C3C8Cu;
    SET_GPR_U32(ctx, 31, 0x5C3C94u);
    ctx->pc = 0x5C3C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3C8Cu;
    // 0x5c3c90: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x5C3C8Cu, 0x5C3C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3C94u;
label_5c3c94:
    // 0x5c3c94: 0x3413ffff  ori         $s3, $zero, 0xFFFF
    ctx->pc = 0x5c3c94u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5c3c98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c3c98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3c9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c3c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3ca0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c3ca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3ca4: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x5c3ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5c3ca8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C3CA8u;
    SET_GPR_U32(ctx, 31, 0x5C3CB0u);
    ctx->pc = 0x5C3CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3CA8u;
    // 0x5c3cac: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C3CA8u, 0x5C3CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3CB0u;
label_5c3cb0:
    // 0x5c3cb0: 0x14530007  bne         $v0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C3CB0u;
    {
        const bool branch_taken_0x5c3cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x5C3CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3CB0u;
        // 0x5c3cb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3cb0) {
            ctx->pc = 0x5C3CD0u;
            goto label_5c3cd0;
        }
    }
    ctx->pc = 0x5C3CB8u;
    // 0x5c3cb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c3cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3cbc: 0x2406005a  addiu       $a2, $zero, 0x5A
    ctx->pc = 0x5c3cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x5c3cc0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C3CC0u;
    SET_GPR_U32(ctx, 31, 0x5C3CC8u);
    ctx->pc = 0x5C3CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3CC0u;
    // 0x5c3cc4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C3CC0u, 0x5C3CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3CC8u;
label_5c3cc8:
    // 0x5c3cc8: 0x10530014  beq         $v0, $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x5C3CC8u;
    {
        const bool branch_taken_0x5c3cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x5C3CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3CC8u;
        // 0x5c3ccc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3cc8) {
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3CD0u;
label_5c3cd0:
    // 0x5c3cd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c3cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3cd4: 0x2406005e  addiu       $a2, $zero, 0x5E
    ctx->pc = 0x5c3cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x5c3cd8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C3CD8u;
    SET_GPR_U32(ctx, 31, 0x5C3CE0u);
    ctx->pc = 0x5C3CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3CD8u;
    // 0x5c3cdc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C3CD8u, 0x5C3CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3CE0u;
label_5c3ce0:
    // 0x5c3ce0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5c3ce0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3ce4: 0x1653000d  bne         $s2, $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x5C3CE4u;
    {
        const bool branch_taken_0x5c3ce4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x5C3CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3CE4u;
        // 0x5c3ce8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3ce4) {
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3CECu;
    // 0x5c3cec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c3cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3cf0: 0x2406005f  addiu       $a2, $zero, 0x5F
    ctx->pc = 0x5c3cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x5c3cf4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C3CF4u;
    SET_GPR_U32(ctx, 31, 0x5C3CFCu);
    ctx->pc = 0x5C3CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3CF4u;
    // 0x5c3cf8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C3CF4u, 0x5C3CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3CFCu;
label_5c3cfc:
    // 0x5c3cfc: 0x14520007  bne         $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C3CFCu;
    {
        const bool branch_taken_0x5c3cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5C3D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3CFCu;
        // 0x5c3d00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3cfc) {
            ctx->pc = 0x5C3D1Cu;
            goto label_5c3d1c;
        }
    }
    ctx->pc = 0x5C3D04u;
    // 0x5c3d04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c3d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3d08: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x5c3d08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5c3d0c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C3D0Cu;
    SET_GPR_U32(ctx, 31, 0x5C3D14u);
    ctx->pc = 0x5C3D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3D0Cu;
    // 0x5c3d10: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C3D0Cu, 0x5C3D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3D14u;
label_5c3d14:
    // 0x5c3d14: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5c3d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5c3d18: 0x2c540001  sltiu       $s4, $v0, 0x1
    ctx->pc = 0x5c3d18u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5c3d1c:
    // 0x5c3d1c: 0xc1687b2  jal         func_5A1EC8
    ctx->pc = 0x5C3D1Cu;
    SET_GPR_U32(ctx, 31, 0x5C3D24u);
    ctx->pc = 0x5C3D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3D1Cu;
    // 0x5c3d20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1EC8u, 0x5C3D1Cu, 0x5C3D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3D24u;
label_5c3d24:
    // 0x5c3d24: 0x2a00b  movn        $s4, $zero, $v0
    ctx->pc = 0x5c3d24u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x5c3d28: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c3d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c3d2c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x5c3d2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3d30: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c3d30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c3d34: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c3d34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c3d38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c3d38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c3d3c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5c3d3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c3d40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c3d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c3d44: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C3D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3D44u;
        // 0x5c3d48: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3D4Cu;
    // 0x5c3d4c: 0x0  nop
    ctx->pc = 0x5c3d4cu;
    // NOP
}
