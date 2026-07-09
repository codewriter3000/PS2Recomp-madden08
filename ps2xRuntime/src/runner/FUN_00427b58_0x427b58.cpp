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

// Function: FUN_00427b58
// Address: 0x427b58 - 0x427cf0
void FUN_00427b58_0x427b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00427b58_0x427b58");
#endif

    switch (ctx->pc) {
        case 0x427b70u: goto label_427b70;
        case 0x427b78u: goto label_427b78;
        case 0x427bb8u: goto label_427bb8;
        case 0x427c1cu: goto label_427c1c;
        case 0x427c30u: goto label_427c30;
        case 0x427c38u: goto label_427c38;
        case 0x427c44u: goto label_427c44;
        case 0x427c5cu: goto label_427c5c;
        case 0x427c70u: goto label_427c70;
        case 0x427c7cu: goto label_427c7c;
        case 0x427c88u: goto label_427c88;
        case 0x427c94u: goto label_427c94;
        case 0x427cacu: goto label_427cac;
        case 0x427cb4u: goto label_427cb4;
        case 0x427cc4u: goto label_427cc4;
        case 0x427cccu: goto label_427ccc;
        case 0x427cdcu: goto label_427cdc;
        default: break;
    }

    ctx->pc = 0x427b58u;

    // 0x427b58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x427b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x427b5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x427b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x427b60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x427b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x427b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x427b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x427b68: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x427B68u;
    SET_GPR_U32(ctx, 31, 0x427B70u);
    ctx->pc = 0x427B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427B68u;
    // 0x427b6c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x427B68u, 0x427B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427B70u;
label_427b70:
    // 0x427b70: 0xc1059ca  jal         func_416728
    ctx->pc = 0x427B70u;
    SET_GPR_U32(ctx, 31, 0x427B78u);
    ctx->pc = 0x427B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427B70u;
    // 0x427b74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x427B70u, 0x427B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427B78u;
label_427b78:
    // 0x427b78: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x427b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x427b7c: 0x3c014249  lui         $at, 0x4249
    ctx->pc = 0x427b7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16969 << 16));
    // 0x427b80: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x427b80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x427b84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x427b84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x427b88: 0x0  nop
    ctx->pc = 0x427b88u;
    // NOP
    // 0x427b8c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x427b8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x427b90: 0x0  nop
    ctx->pc = 0x427b90u;
    // NOP
    // 0x427b94: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x427B94u;
    {
        const bool branch_taken_0x427b94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x427B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427B94u;
        // 0x427b98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427b94) {
            ctx->pc = 0x427C1Cu;
            goto label_427c1c;
        }
    }
    ctx->pc = 0x427B9Cu;
    // 0x427b9c: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x427b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x427ba0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x427ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x427ba4: 0x24469ea8  addiu       $a2, $v0, -0x6158
    ctx->pc = 0x427ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942376));
    // 0x427ba8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x427ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427bac: 0x460010c6  mov.s       $f3, $f2
    ctx->pc = 0x427bacu;
    ctx->f[3] = FPU_MOV_S(ctx->f[2]);
    // 0x427bb0: 0x24c30010  addiu       $v1, $a2, 0x10
    ctx->pc = 0x427bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x427bb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x427bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_427bb8:
    // 0x427bb8: 0xc460fff4  lwc1        $f0, -0xC($v1)
    ctx->pc = 0x427bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294967284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x427bbc: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x427bbcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x427bc0: 0x0  nop
    ctx->pc = 0x427bc0u;
    // NOP
    // 0x427bc4: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
    ctx->pc = 0x427BC4u;
    {
        const bool branch_taken_0x427bc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x427bc4) {
            ctx->pc = 0x427BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x427BC4u;
            // 0x427bc8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x427C0Cu;
            goto label_427c0c;
        }
    }
    ctx->pc = 0x427BCCu;
    // 0x427bcc: 0xc460fffc  lwc1        $f0, -0x4($v1)
    ctx->pc = 0x427bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x427bd0: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x427bd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x427bd4: 0x0  nop
    ctx->pc = 0x427bd4u;
    // NOP
    // 0x427bd8: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x427BD8u;
    {
        const bool branch_taken_0x427bd8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x427BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427BD8u;
        // 0x427bdc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427bd8) {
            ctx->pc = 0x427C0Cu;
            goto label_427c0c;
        }
    }
    ctx->pc = 0x427BE0u;
    // 0x427be0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x427be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x427be4: 0xc460fff8  lwc1        $f0, -0x8($v1)
    ctx->pc = 0x427be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x427be8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x427be8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x427bec: 0x0  nop
    ctx->pc = 0x427becu;
    // NOP
    // 0x427bf0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x427BF0u;
    {
        const bool branch_taken_0x427bf0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x427bf0) {
            ctx->pc = 0x427C0Cu;
            goto label_427c0c;
        }
    }
    ctx->pc = 0x427BF8u;
    // 0x427bf8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x427bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x427bfc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x427bfcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x427c00: 0x0  nop
    ctx->pc = 0x427c00u;
    // NOP
    // 0x427c04: 0x45030011  bc1tl       . + 4 + (0x11 << 2)
    ctx->pc = 0x427C04u;
    {
        const bool branch_taken_0x427c04 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x427c04) {
            ctx->pc = 0x427C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x427C04u;
            // 0x427c08: 0xc41821  addu        $v1, $a2, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x427C4Cu;
            goto label_427c4c;
        }
    }
    ctx->pc = 0x427C0Cu;
label_427c0c:
    // 0x427c0c: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x427c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x427c10: 0x2ca20014  sltiu       $v0, $a1, 0x14
    ctx->pc = 0x427c10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x427c14: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x427C14u;
    {
        const bool branch_taken_0x427c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x427C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427C14u;
        // 0x427c18: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427c14) {
            ctx->pc = 0x427BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_427bb8;
        }
    }
    ctx->pc = 0x427C1Cu;
label_427c1c:
    // 0x427c1c: 0x50e00011  beql        $a3, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x427C1Cu;
    {
        const bool branch_taken_0x427c1c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x427c1c) {
            ctx->pc = 0x427C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x427C1Cu;
            // 0x427c20: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x427C64u;
            goto label_427c64;
        }
    }
    ctx->pc = 0x427C24u;
    // 0x427c24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x427c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427c28: 0xc10d9f6  jal         func_4367D8
    ctx->pc = 0x427C28u;
    SET_GPR_U32(ctx, 31, 0x427C30u);
    ctx->pc = 0x427C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427C28u;
    // 0x427c2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4367D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4367D8u, 0x427C28u, 0x427C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427C30u;
label_427c30:
    // 0x427c30: 0xc10df5c  jal         func_437D70
    ctx->pc = 0x427C30u;
    SET_GPR_U32(ctx, 31, 0x427C38u);
    ctx->pc = 0x427C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427C30u;
    // 0x427c34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x437D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437D70u, 0x427C30u, 0x427C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427C38u;
label_427c38:
    // 0x427c38: 0x24040079  addiu       $a0, $zero, 0x79
    ctx->pc = 0x427c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x427c3c: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x427C3Cu;
    SET_GPR_U32(ctx, 31, 0x427C44u);
    ctx->pc = 0x427C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427C3Cu;
    // 0x427c40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x427C3Cu, 0x427C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427C44u;
label_427c44:
    // 0x427c44: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x427C44u;
    {
        const bool branch_taken_0x427c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427C44u;
        // 0x427c48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427c44) {
            ctx->pc = 0x427C80u;
            goto label_427c80;
        }
    }
    ctx->pc = 0x427C4Cu;
label_427c4c:
    // 0x427c4c: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x427c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x427c50: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x427c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x427c54: 0xc10f640  jal         func_43D900
    ctx->pc = 0x427C54u;
    SET_GPR_U32(ctx, 31, 0x427C5Cu);
    ctx->pc = 0x427C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427C54u;
    // 0x427c58: 0x8c650014  lw          $a1, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x427C54u, 0x427C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427C5Cu;
label_427c5c:
    // 0x427c5c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x427C5Cu;
    {
        const bool branch_taken_0x427c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427C5Cu;
        // 0x427c60: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427c5c) {
            ctx->pc = 0x427C1Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_427c1c;
        }
    }
    ctx->pc = 0x427C64u;
label_427c64:
    // 0x427c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x427c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427c68: 0xc10f640  jal         func_43D900
    ctx->pc = 0x427C68u;
    SET_GPR_U32(ctx, 31, 0x427C70u);
    ctx->pc = 0x427C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427C68u;
    // 0x427c6c: 0x24a5e290  addiu       $a1, $a1, -0x1D70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x427C68u, 0x427C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427C70u;
label_427c70:
    // 0x427c70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x427c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427c74: 0xc10d9f6  jal         func_4367D8
    ctx->pc = 0x427C74u;
    SET_GPR_U32(ctx, 31, 0x427C7Cu);
    ctx->pc = 0x427C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427C74u;
    // 0x427c78: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4367D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4367D8u, 0x427C74u, 0x427C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427C7Cu;
label_427c7c:
    // 0x427c7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x427c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_427c80:
    // 0x427c80: 0xc10d9e8  jal         func_4367A0
    ctx->pc = 0x427C80u;
    SET_GPR_U32(ctx, 31, 0x427C88u);
    ctx->pc = 0x427C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427C80u;
    // 0x427c84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4367A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4367A0u, 0x427C80u, 0x427C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427C88u;
label_427c88:
    // 0x427c88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x427c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427c8c: 0xc10d9be  jal         func_4366F8
    ctx->pc = 0x427C8Cu;
    SET_GPR_U32(ctx, 31, 0x427C94u);
    ctx->pc = 0x427C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427C8Cu;
    // 0x427c90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4366F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4366F8u, 0x427C8Cu, 0x427C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427C94u;
label_427c94:
    // 0x427c94: 0xc60d0004  lwc1        $f13, 0x4($s0)
    ctx->pc = 0x427c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x427c98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x427c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427c9c: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x427c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x427ca0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x427ca0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x427ca4: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x427CA4u;
    SET_GPR_U32(ctx, 31, 0x427CACu);
    ctx->pc = 0x427CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427CA4u;
    // 0x427ca8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x427CA4u, 0x427CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427CACu;
label_427cac:
    // 0x427cac: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x427CACu;
    SET_GPR_U32(ctx, 31, 0x427CB4u);
    ctx->pc = 0x427CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427CACu;
    // 0x427cb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x427CACu, 0x427CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427CB4u;
label_427cb4:
    // 0x427cb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x427cb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427cb8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x427cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x427cbc: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x427CBCu;
    SET_GPR_U32(ctx, 31, 0x427CC4u);
    ctx->pc = 0x427CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427CBCu;
    // 0x427cc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x427CBCu, 0x427CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427CC4u;
label_427cc4:
    // 0x427cc4: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x427CC4u;
    SET_GPR_U32(ctx, 31, 0x427CCCu);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x427CC4u, 0x427CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427CCCu;
label_427ccc:
    // 0x427ccc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x427CCCu;
    {
        const bool branch_taken_0x427ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x427CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427CCCu;
        // 0x427cd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427ccc) {
            ctx->pc = 0x427CE0u;
            goto label_427ce0;
        }
    }
    ctx->pc = 0x427CD4u;
    // 0x427cd4: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x427CD4u;
    SET_GPR_U32(ctx, 31, 0x427CDCu);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x427CD4u, 0x427CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427CDCu;
label_427cdc:
    // 0x427cdc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x427cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_427ce0:
    // 0x427ce0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x427ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x427ce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x427ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x427ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x427CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x427CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427CE8u;
        // 0x427cec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x427CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x427CF0u;
}
