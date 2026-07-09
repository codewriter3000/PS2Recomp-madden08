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

// Function: FUN_00529b88
// Address: 0x529b88 - 0x529d40
void FUN_00529b88_0x529b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00529b88_0x529b88");
#endif

    switch (ctx->pc) {
        case 0x529b88u: goto label_529b88;
        case 0x529b8cu: goto label_529b8c;
        case 0x529b90u: goto label_529b90;
        case 0x529b94u: goto label_529b94;
        case 0x529b98u: goto label_529b98;
        case 0x529b9cu: goto label_529b9c;
        case 0x529ba0u: goto label_529ba0;
        case 0x529ba4u: goto label_529ba4;
        case 0x529ba8u: goto label_529ba8;
        case 0x529bacu: goto label_529bac;
        case 0x529bb0u: goto label_529bb0;
        case 0x529bb4u: goto label_529bb4;
        case 0x529bb8u: goto label_529bb8;
        case 0x529bbcu: goto label_529bbc;
        case 0x529bc0u: goto label_529bc0;
        case 0x529bc4u: goto label_529bc4;
        case 0x529bc8u: goto label_529bc8;
        case 0x529bccu: goto label_529bcc;
        case 0x529bd0u: goto label_529bd0;
        case 0x529bd4u: goto label_529bd4;
        case 0x529bd8u: goto label_529bd8;
        case 0x529bdcu: goto label_529bdc;
        case 0x529be0u: goto label_529be0;
        case 0x529be4u: goto label_529be4;
        case 0x529be8u: goto label_529be8;
        case 0x529becu: goto label_529bec;
        case 0x529bf0u: goto label_529bf0;
        case 0x529bf4u: goto label_529bf4;
        case 0x529bf8u: goto label_529bf8;
        case 0x529bfcu: goto label_529bfc;
        case 0x529c00u: goto label_529c00;
        case 0x529c04u: goto label_529c04;
        case 0x529c08u: goto label_529c08;
        case 0x529c0cu: goto label_529c0c;
        case 0x529c10u: goto label_529c10;
        case 0x529c14u: goto label_529c14;
        case 0x529c18u: goto label_529c18;
        case 0x529c1cu: goto label_529c1c;
        case 0x529c20u: goto label_529c20;
        case 0x529c24u: goto label_529c24;
        case 0x529c28u: goto label_529c28;
        case 0x529c2cu: goto label_529c2c;
        case 0x529c30u: goto label_529c30;
        case 0x529c34u: goto label_529c34;
        case 0x529c38u: goto label_529c38;
        case 0x529c3cu: goto label_529c3c;
        case 0x529c40u: goto label_529c40;
        case 0x529c44u: goto label_529c44;
        case 0x529c48u: goto label_529c48;
        case 0x529c4cu: goto label_529c4c;
        case 0x529c50u: goto label_529c50;
        case 0x529c54u: goto label_529c54;
        case 0x529c58u: goto label_529c58;
        case 0x529c5cu: goto label_529c5c;
        case 0x529c60u: goto label_529c60;
        case 0x529c64u: goto label_529c64;
        case 0x529c68u: goto label_529c68;
        case 0x529c6cu: goto label_529c6c;
        case 0x529c70u: goto label_529c70;
        case 0x529c74u: goto label_529c74;
        case 0x529c78u: goto label_529c78;
        case 0x529c7cu: goto label_529c7c;
        case 0x529c80u: goto label_529c80;
        case 0x529c84u: goto label_529c84;
        case 0x529c88u: goto label_529c88;
        case 0x529c8cu: goto label_529c8c;
        case 0x529c90u: goto label_529c90;
        case 0x529c94u: goto label_529c94;
        case 0x529c98u: goto label_529c98;
        case 0x529c9cu: goto label_529c9c;
        case 0x529ca0u: goto label_529ca0;
        case 0x529ca4u: goto label_529ca4;
        case 0x529ca8u: goto label_529ca8;
        case 0x529cacu: goto label_529cac;
        case 0x529cb0u: goto label_529cb0;
        case 0x529cb4u: goto label_529cb4;
        case 0x529cb8u: goto label_529cb8;
        case 0x529cbcu: goto label_529cbc;
        case 0x529cc0u: goto label_529cc0;
        case 0x529cc4u: goto label_529cc4;
        case 0x529cc8u: goto label_529cc8;
        case 0x529cccu: goto label_529ccc;
        case 0x529cd0u: goto label_529cd0;
        case 0x529cd4u: goto label_529cd4;
        case 0x529cd8u: goto label_529cd8;
        case 0x529cdcu: goto label_529cdc;
        case 0x529ce0u: goto label_529ce0;
        case 0x529ce4u: goto label_529ce4;
        case 0x529ce8u: goto label_529ce8;
        case 0x529cecu: goto label_529cec;
        case 0x529cf0u: goto label_529cf0;
        case 0x529cf4u: goto label_529cf4;
        case 0x529cf8u: goto label_529cf8;
        case 0x529cfcu: goto label_529cfc;
        case 0x529d00u: goto label_529d00;
        case 0x529d04u: goto label_529d04;
        case 0x529d08u: goto label_529d08;
        case 0x529d0cu: goto label_529d0c;
        case 0x529d10u: goto label_529d10;
        case 0x529d14u: goto label_529d14;
        case 0x529d18u: goto label_529d18;
        case 0x529d1cu: goto label_529d1c;
        case 0x529d20u: goto label_529d20;
        case 0x529d24u: goto label_529d24;
        case 0x529d28u: goto label_529d28;
        case 0x529d2cu: goto label_529d2c;
        case 0x529d30u: goto label_529d30;
        case 0x529d34u: goto label_529d34;
        case 0x529d38u: goto label_529d38;
        case 0x529d3cu: goto label_529d3c;
        default: break;
    }

    ctx->pc = 0x529b88u;

label_529b88:
    // 0x529b88: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x529b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_529b8c:
    // 0x529b8c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x529b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_529b90:
    // 0x529b90: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x529b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_529b94:
    // 0x529b94: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x529b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_529b98:
    // 0x529b98: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x529b98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_529b9c:
    // 0x529b9c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x529b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_529ba0:
    // 0x529ba0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x529ba0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_529ba4:
    // 0x529ba4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x529ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_529ba8:
    // 0x529ba8: 0x265500f8  addiu       $s5, $s2, 0xF8
    ctx->pc = 0x529ba8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 248));
label_529bac:
    // 0x529bac: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x529bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_529bb0:
    // 0x529bb0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x529bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_529bb4:
    // 0x529bb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x529bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_529bb8:
    // 0x529bb8: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x529bb8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
label_529bbc:
    // 0x529bbc: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x529bbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_529bc0:
    // 0x529bc0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x529bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_529bc4:
    // 0x529bc4: 0x8e5300f8  lw          $s3, 0xF8($s2)
    ctx->pc = 0x529bc4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 248)));
label_529bc8:
    // 0x529bc8: 0xc6a10e4c  lwc1        $f1, 0xE4C($s5)
    ctx->pc = 0x529bc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 3660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_529bcc:
    // 0x529bcc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x529bccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_529bd0:
    // 0x529bd0: 0x26710004  addiu       $s1, $s3, 0x4
    ctx->pc = 0x529bd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_529bd4:
    // 0x529bd4: 0x2676004c  addiu       $s6, $s3, 0x4C
    ctx->pc = 0x529bd4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
label_529bd8:
    // 0x529bd8: 0xc620006c  lwc1        $f0, 0x6C($s1)
    ctx->pc = 0x529bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_529bdc:
    // 0x529bdc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x529bdcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_529be0:
    // 0x529be0: 0x0  nop
    ctx->pc = 0x529be0u;
    // NOP
label_529be4:
    // 0x529be4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_529be8:
    if (ctx->pc == 0x529BE8u) {
        ctx->pc = 0x529BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529BE4u;
        // 0x529be8: 0x26770058  addiu       $s7, $s3, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529BECu;
        goto label_529bec;
    }
    ctx->pc = 0x529BE4u;
    {
        const bool branch_taken_0x529be4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x529BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529BE4u;
        // 0x529be8: 0x26770058  addiu       $s7, $s3, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529be4) {
            ctx->pc = 0x529BF0u;
            goto label_529bf0;
        }
    }
    ctx->pc = 0x529BECu;
label_529bec:
    // 0x529bec: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x529becu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_529bf0:
    // 0x529bf0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x529bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_529bf4:
    // 0x529bf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x529bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_529bf8:
    // 0x529bf8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x529bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_529bfc:
    // 0x529bfc: 0x60f809  jalr        $v1
label_529c00:
    if (ctx->pc == 0x529C00u) {
        ctx->pc = 0x529C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529BFCu;
        // 0x529c00: 0x3c100040  lui         $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529C04u;
        goto label_529c04;
    }
    ctx->pc = 0x529BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x529C04u);
        ctx->pc = 0x529C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529BFCu;
        // 0x529c00: 0x3c100040  lui         $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529BFCu, 0x529C04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x529C04u;
label_529c04:
    // 0x529c04: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x529c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_529c08:
    // 0x529c08: 0x2664001c  addiu       $a0, $s3, 0x1C
    ctx->pc = 0x529c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_529c0c:
    // 0x529c0c: 0x40f809  jalr        $v0
label_529c10:
    if (ctx->pc == 0x529C10u) {
        ctx->pc = 0x529C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529C0Cu;
        // 0x529c10: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529C14u;
        goto label_529c14;
    }
    ctx->pc = 0x529C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x529C14u);
        ctx->pc = 0x529C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529C0Cu;
        // 0x529c10: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529C0Cu, 0x529C14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x529C14u;
label_529c14:
    // 0x529c14: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x529c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_529c18:
    // 0x529c18: 0x26640034  addiu       $a0, $s3, 0x34
    ctx->pc = 0x529c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
label_529c1c:
    // 0x529c1c: 0x60f809  jalr        $v1
label_529c20:
    if (ctx->pc == 0x529C20u) {
        ctx->pc = 0x529C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529C1Cu;
        // 0x529c20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529C24u;
        goto label_529c24;
    }
    ctx->pc = 0x529C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x529C24u);
        ctx->pc = 0x529C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529C1Cu;
        // 0x529c20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529C1Cu, 0x529C24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x529C24u;
label_529c24:
    // 0x529c24: 0x8ee20014  lw          $v0, 0x14($s7)
    ctx->pc = 0x529c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
label_529c28:
    // 0x529c28: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x529c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_529c2c:
    // 0x529c2c: 0x40f809  jalr        $v0
label_529c30:
    if (ctx->pc == 0x529C30u) {
        ctx->pc = 0x529C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529C2Cu;
        // 0x529c30: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529C34u;
        goto label_529c34;
    }
    ctx->pc = 0x529C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x529C34u);
        ctx->pc = 0x529C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529C2Cu;
        // 0x529c30: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529C2Cu, 0x529C34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x529C34u;
label_529c34:
    // 0x529c34: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x529c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_529c38:
    // 0x529c38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x529c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_529c3c:
    // 0x529c3c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x529c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_529c40:
    // 0x529c40: 0x26460004  addiu       $a2, $s2, 0x4
    ctx->pc = 0x529c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_529c44:
    // 0x529c44: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x529c44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_529c48:
    // 0x529c48: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x529c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_529c4c:
    // 0x529c4c: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x529c4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_529c50:
    // 0x529c50: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x529c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_529c54:
    // 0x529c54: 0xc1fcf10  jal         func_7F3C40
label_529c58:
    if (ctx->pc == 0x529C58u) {
        ctx->pc = 0x529C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529C54u;
        // 0x529c58: 0xe641000c  swc1        $f1, 0xC($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x529C5Cu;
        goto label_529c5c;
    }
    ctx->pc = 0x529C54u;
    SET_GPR_U32(ctx, 31, 0x529C5Cu);
    ctx->pc = 0x529C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529C54u;
    // 0x529c58: 0xe641000c  swc1        $f1, 0xC($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x529C54u, 0x529C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529C5Cu;
label_529c5c:
    // 0x529c5c: 0xc660004c  lwc1        $f0, 0x4C($s3)
    ctx->pc = 0x529c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_529c60:
    // 0x529c60: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x529c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_529c64:
    // 0x529c64: 0xe6a00e54  swc1        $f0, 0xE54($s5)
    ctx->pc = 0x529c64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 3668), bits); }
label_529c68:
    // 0x529c68: 0xc6c00004  lwc1        $f0, 0x4($s6)
    ctx->pc = 0x529c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_529c6c:
    // 0x529c6c: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x529c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_529c70:
    // 0x529c70: 0xe6a00e58  swc1        $f0, 0xE58($s5)
    ctx->pc = 0x529c70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 3672), bits); }
label_529c74:
    // 0x529c74: 0xc6c10008  lwc1        $f1, 0x8($s6)
    ctx->pc = 0x529c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_529c78:
    // 0x529c78: 0xc1f0ee4  jal         func_7C3B90
label_529c7c:
    if (ctx->pc == 0x529C7Cu) {
        ctx->pc = 0x529C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529C78u;
        // 0x529c7c: 0xe6a10e5c  swc1        $f1, 0xE5C($s5) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 3676), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x529C80u;
        goto label_529c80;
    }
    ctx->pc = 0x529C78u;
    SET_GPR_U32(ctx, 31, 0x529C80u);
    ctx->pc = 0x529C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529C78u;
    // 0x529c7c: 0xe6a10e5c  swc1        $f1, 0xE5C($s5) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 3676), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x529C78u, 0x529C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529C80u;
label_529c80:
    // 0x529c80: 0x21023  negu        $v0, $v0
    ctx->pc = 0x529c80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_529c84:
    // 0x529c84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x529c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_529c88:
    // 0x529c88: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x529c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_529c8c:
    // 0x529c8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x529c8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_529c90:
    // 0x529c90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x529c90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_529c94:
    // 0x529c94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x529c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_529c98:
    // 0x529c98: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x529c98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_529c9c:
    // 0x529c9c: 0xc1fce7a  jal         func_7F39E8
label_529ca0:
    if (ctx->pc == 0x529CA0u) {
        ctx->pc = 0x529CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529C9Cu;
        // 0x529ca0: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529CA4u;
        goto label_529ca4;
    }
    ctx->pc = 0x529C9Cu;
    SET_GPR_U32(ctx, 31, 0x529CA4u);
    ctx->pc = 0x529CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529C9Cu;
    // 0x529ca0: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x529C9Cu, 0x529CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529CA4u;
label_529ca4:
    // 0x529ca4: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x529ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_529ca8:
    // 0x529ca8: 0xc1f0ee4  jal         func_7C3B90
label_529cac:
    if (ctx->pc == 0x529CACu) {
        ctx->pc = 0x529CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529CA8u;
        // 0x529cac: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x529CB0u;
        goto label_529cb0;
    }
    ctx->pc = 0x529CA8u;
    SET_GPR_U32(ctx, 31, 0x529CB0u);
    ctx->pc = 0x529CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529CA8u;
    // 0x529cac: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x529CA8u, 0x529CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529CB0u;
label_529cb0:
    // 0x529cb0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x529cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_529cb4:
    // 0x529cb4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x529cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_529cb8:
    // 0x529cb8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x529cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_529cbc:
    // 0x529cbc: 0xc1fcd76  jal         func_7F35D8
label_529cc0:
    if (ctx->pc == 0x529CC0u) {
        ctx->pc = 0x529CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529CBCu;
        // 0x529cc0: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529CC4u;
        goto label_529cc4;
    }
    ctx->pc = 0x529CBCu;
    SET_GPR_U32(ctx, 31, 0x529CC4u);
    ctx->pc = 0x529CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529CBCu;
    // 0x529cc0: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x529CBCu, 0x529CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529CC4u;
label_529cc4:
    // 0x529cc4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x529cc4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_529cc8:
    // 0x529cc8: 0xc6ec0008  lwc1        $f12, 0x8($s7)
    ctx->pc = 0x529cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_529ccc:
    // 0x529ccc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x529cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_529cd0:
    // 0x529cd0: 0xc148d12  jal         func_523448
label_529cd4:
    if (ctx->pc == 0x529CD4u) {
        ctx->pc = 0x529CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529CD0u;
        // 0x529cd4: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x529CD8u;
        goto label_529cd8;
    }
    ctx->pc = 0x529CD0u;
    SET_GPR_U32(ctx, 31, 0x529CD8u);
    ctx->pc = 0x529CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529CD0u;
    // 0x529cd4: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x523448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523448u, 0x529CD0u, 0x529CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529CD8u;
label_529cd8:
    // 0x529cd8: 0xc6ec0008  lwc1        $f12, 0x8($s7)
    ctx->pc = 0x529cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_529cdc:
    // 0x529cdc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x529cdcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_529ce0:
    // 0x529ce0: 0xc64d0024  lwc1        $f13, 0x24($s2)
    ctx->pc = 0x529ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_529ce4:
    // 0x529ce4: 0xc1ebce0  jal         func_7AF380
label_529ce8:
    if (ctx->pc == 0x529CE8u) {
        ctx->pc = 0x529CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529CE4u;
        // 0x529ce8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529CECu;
        goto label_529cec;
    }
    ctx->pc = 0x529CE4u;
    SET_GPR_U32(ctx, 31, 0x529CECu);
    ctx->pc = 0x529CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529CE4u;
    // 0x529ce8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x529CE4u, 0x529CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529CECu;
label_529cec:
    // 0x529cec: 0xc6ec0008  lwc1        $f12, 0x8($s7)
    ctx->pc = 0x529cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_529cf0:
    // 0x529cf0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x529cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_529cf4:
    // 0x529cf4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x529cf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
label_529cf8:
    // 0x529cf8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x529cf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_529cfc:
    // 0x529cfc: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x529cfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_529d00:
    // 0x529d00: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x529d00u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_529d04:
    // 0x529d04: 0xc14c506  jal         func_531418
label_529d08:
    if (ctx->pc == 0x529D08u) {
        ctx->pc = 0x529D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529D04u;
        // 0x529d08: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x529D0Cu;
        goto label_529d0c;
    }
    ctx->pc = 0x529D04u;
    SET_GPR_U32(ctx, 31, 0x529D0Cu);
    ctx->pc = 0x529D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529D04u;
    // 0x529d08: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x531418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531418u, 0x529D04u, 0x529D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529D0Cu;
label_529d0c:
    // 0x529d0c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x529d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_529d10:
    // 0x529d10: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x529d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_529d14:
    // 0x529d14: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x529d14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_529d18:
    // 0x529d18: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x529d18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_529d1c:
    // 0x529d1c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x529d1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_529d20:
    // 0x529d20: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x529d20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_529d24:
    // 0x529d24: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x529d24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_529d28:
    // 0x529d28: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x529d28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_529d2c:
    // 0x529d2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x529d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_529d30:
    // 0x529d30: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x529d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_529d34:
    // 0x529d34: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x529d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_529d38:
    // 0x529d38: 0x3e00008  jr          $ra
label_529d3c:
    if (ctx->pc == 0x529D3Cu) {
        ctx->pc = 0x529D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529D38u;
        // 0x529d3c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529D40u;
        goto label_fallthrough_0x529d38;
    }
    ctx->pc = 0x529D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529D38u;
        // 0x529d3c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x529d38:
    ctx->pc = 0x529D40u;
}
