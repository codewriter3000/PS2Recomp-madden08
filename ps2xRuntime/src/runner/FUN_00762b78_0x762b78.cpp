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

// Function: FUN_00762b78
// Address: 0x762b78 - 0x763018
void FUN_00762b78_0x762b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00762b78_0x762b78");
#endif

    switch (ctx->pc) {
        case 0x762bc0u: goto label_762bc0;
        case 0x762bd0u: goto label_762bd0;
        case 0x762be0u: goto label_762be0;
        case 0x762c08u: goto label_762c08;
        case 0x762c2cu: goto label_762c2c;
        case 0x762c40u: goto label_762c40;
        case 0x762c54u: goto label_762c54;
        case 0x762c6cu: goto label_762c6c;
        case 0x762c84u: goto label_762c84;
        case 0x762c98u: goto label_762c98;
        case 0x762cb0u: goto label_762cb0;
        case 0x762cc4u: goto label_762cc4;
        case 0x762ce0u: goto label_762ce0;
        case 0x762cecu: goto label_762cec;
        case 0x762d10u: goto label_762d10;
        case 0x762da4u: goto label_762da4;
        case 0x762e2cu: goto label_762e2c;
        case 0x762eb8u: goto label_762eb8;
        case 0x762f50u: goto label_762f50;
        case 0x762f6cu: goto label_762f6c;
        case 0x762fa0u: goto label_762fa0;
        default: break;
    }

    ctx->pc = 0x762b78u;

    // 0x762b78: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x762b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x762b7c: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x762b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x762b80: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x762b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x762b84: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x762b84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762b88: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x762b88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762b8c: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x762b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x762b90: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x762b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x762b94: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x762b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x762b98: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x762b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x762b9c: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x762b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x762ba0: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x762ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x762ba4: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x762ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x762ba8: 0xe7b50178  swc1        $f21, 0x178($sp)
    ctx->pc = 0x762ba8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x762bac: 0xe7b40170  swc1        $f20, 0x170($sp)
    ctx->pc = 0x762bacu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x762bb0: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x762bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x762bb4: 0xafa700c0  sw          $a3, 0xC0($sp)
    ctx->pc = 0x762bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 7));
    // 0x762bb8: 0xc1d8ac0  jal         func_762B00
    ctx->pc = 0x762BB8u;
    SET_GPR_U32(ctx, 31, 0x762BC0u);
    ctx->pc = 0x762BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762BB8u;
    // 0x762bbc: 0xafa800c4  sw          $t0, 0xC4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x762B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762B00u, 0x762BB8u, 0x762BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762BC0u;
label_762bc0:
    // 0x762bc0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x762bc0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762bc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x762bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762bc8: 0xc1d8a46  jal         func_762918
    ctx->pc = 0x762BC8u;
    SET_GPR_U32(ctx, 31, 0x762BD0u);
    ctx->pc = 0x762BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762BC8u;
    // 0x762bcc: 0x26a5ffff  addiu       $a1, $s5, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x762918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762918u, 0x762BC8u, 0x762BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762BD0u;
label_762bd0:
    // 0x762bd0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x762bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762bd4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x762bd4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x762bd8: 0xc1d8a46  jal         func_762918
    ctx->pc = 0x762BD8u;
    SET_GPR_U32(ctx, 31, 0x762BE0u);
    ctx->pc = 0x762BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762BD8u;
    // 0x762bdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x762918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762918u, 0x762BD8u, 0x762BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762BE0u;
label_762be0:
    // 0x762be0: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x762be0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x762be4: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x762be4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x762be8: 0x2b18818  mult        $s1, $s5, $s1
    ctx->pc = 0x762be8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x762bec: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x762becu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x762bf0: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x762bf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x762bf4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x762bf4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x762bf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x762bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762bfc: 0xd13021  addu        $a2, $a2, $s1
    ctx->pc = 0x762bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x762c00: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x762C00u;
    SET_GPR_U32(ctx, 31, 0x762C08u);
    ctx->pc = 0x762C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762C00u;
    // 0x762c04: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x762C00u, 0x762C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762C08u;
label_762c08:
    // 0x762c08: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x762c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x762c0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x762c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762c10: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x762c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x762c14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x762c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762c18: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x762c18u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x762c1c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x762c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x762c20: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x762c20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x762c24: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x762C24u;
    SET_GPR_U32(ctx, 31, 0x762C2Cu);
    ctx->pc = 0x762C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762C24u;
    // 0x762c28: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x762C24u, 0x762C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762C2Cu;
label_762c2c:
    // 0x762c2c: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x762c2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x762c30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x762c30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762c34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x762c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762c38: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x762C38u;
    SET_GPR_U32(ctx, 31, 0x762C40u);
    ctx->pc = 0x762C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762C38u;
    // 0x762c3c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x762C38u, 0x762C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762C40u;
label_762c40:
    // 0x762c40: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x762c40u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x762c44: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x762c44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x762c48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x762c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762c4c: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x762C4Cu;
    SET_GPR_U32(ctx, 31, 0x762C54u);
    ctx->pc = 0x762C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762C4Cu;
    // 0x762c50: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x762C4Cu, 0x762C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762C54u;
label_762c54:
    // 0x762c54: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x762c54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x762c58: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x762c58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x762c5c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x762c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762c60: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x762c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762c64: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x762C64u;
    SET_GPR_U32(ctx, 31, 0x762C6Cu);
    ctx->pc = 0x762C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762C64u;
    // 0x762c68: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x762C64u, 0x762C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762C6Cu;
label_762c6c:
    // 0x762c6c: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x762c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x762c70: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x762c70u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x762c74: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x762c74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762c78: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x762c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762c7c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x762C7Cu;
    SET_GPR_U32(ctx, 31, 0x762C84u);
    ctx->pc = 0x762C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762C7Cu;
    // 0x762c80: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x762C7Cu, 0x762C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762C84u;
label_762c84:
    // 0x762c84: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x762c84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x762c88: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x762c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762c8c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x762c8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762c90: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x762C90u;
    SET_GPR_U32(ctx, 31, 0x762C98u);
    ctx->pc = 0x762C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762C90u;
    // 0x762c94: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x762C90u, 0x762C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762C98u;
label_762c98:
    // 0x762c98: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x762c98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x762c9c: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x762c9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x762ca0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x762ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762ca4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x762ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762ca8: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x762CA8u;
    SET_GPR_U32(ctx, 31, 0x762CB0u);
    ctx->pc = 0x762CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762CA8u;
    // 0x762cac: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x762CA8u, 0x762CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762CB0u;
label_762cb0:
    // 0x762cb0: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x762cb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x762cb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x762cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762cb8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x762cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762cbc: 0xc1d8a70  jal         func_7629C0
    ctx->pc = 0x762CBCu;
    SET_GPR_U32(ctx, 31, 0x762CC4u);
    ctx->pc = 0x762CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762CBCu;
    // 0x762cc0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7629C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7629C0u, 0x762CBCu, 0x762CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762CC4u;
label_762cc4:
    // 0x762cc4: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x762cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x762cc8: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x762cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x762ccc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x762cccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x762cd0: 0x106000ac  beqz        $v1, . + 4 + (0xAC << 2)
    ctx->pc = 0x762CD0u;
    {
        const bool branch_taken_0x762cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x762CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762CD0u;
        // 0x762cd4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762cd0) {
            ctx->pc = 0x762F84u;
            goto label_762f84;
        }
    }
    ctx->pc = 0x762CD8u;
    // 0x762cd8: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x762CD8u;
    SET_GPR_U32(ctx, 31, 0x762CE0u);
    ctx->pc = 0x762CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762CD8u;
    // 0x762cdc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x762CD8u, 0x762CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762CE0u;
label_762ce0:
    // 0x762ce0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x762ce0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762ce4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x762CE4u;
    SET_GPR_U32(ctx, 31, 0x762CECu);
    ctx->pc = 0x762CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762CE4u;
    // 0x762ce8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x762CE4u, 0x762CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762CECu;
label_762cec:
    // 0x762cec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x762cecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762cf0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x762cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x762cf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x762cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x762cf8: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x762cf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x762cfc: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x762cfcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x762d00: 0x126000a8  beqz        $s3, . + 4 + (0xA8 << 2)
    ctx->pc = 0x762D00u;
    {
        const bool branch_taken_0x762d00 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x762D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762D00u;
        // 0x762d04: 0x27b60090  addiu       $s6, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762d00) {
            ctx->pc = 0x762FA4u;
            goto label_762fa4;
        }
    }
    ctx->pc = 0x762D08u;
    // 0x762d08: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x762d08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x762d0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x762d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_762d10:
    // 0x762d10: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x762D10u;
    {
        const bool branch_taken_0x762d10 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x762D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762D10u;
        // 0x762d14: 0x131040  sll         $v0, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762d10) {
            ctx->pc = 0x762D2Cu;
            goto label_762d2c;
        }
    }
    ctx->pc = 0x762D18u;
    // 0x762d18: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x762d18u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x762d1c: 0x0  nop
    ctx->pc = 0x762d1cu;
    // NOP
    // 0x762d20: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x762d20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x762d24: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x762D24u;
    {
        const bool branch_taken_0x762d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x762D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762D24u;
        // 0x762d28: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762d24) {
            ctx->pc = 0x762D50u;
            goto label_762d50;
        }
    }
    ctx->pc = 0x762D2Cu;
label_762d2c:
    // 0x762d2c: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x762d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x762d30: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x762d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x762d34: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x762d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x762d38: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x762d38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x762d3c: 0x0  nop
    ctx->pc = 0x762d3cu;
    // NOP
    // 0x762d40: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x762d40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x762d44: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x762d44u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x762d48: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x762d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x762d4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x762d4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_762d50:
    // 0x762d50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x762d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x762d54: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x762D54u;
    {
        const bool branch_taken_0x762d54 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x762D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762D54u;
        // 0x762d58: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762d54) {
            ctx->pc = 0x762D70u;
            goto label_762d70;
        }
    }
    ctx->pc = 0x762D5Cu;
    // 0x762d5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x762d5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762d60: 0x0  nop
    ctx->pc = 0x762d60u;
    // NOP
    // 0x762d64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762d64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762d68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x762D68u;
    {
        const bool branch_taken_0x762d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x762d68) {
            ctx->pc = 0x762D88u;
            goto label_762d88;
        }
    }
    ctx->pc = 0x762D70u;
label_762d70:
    // 0x762d70: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x762d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x762d74: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x762d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x762d78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x762d78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762d7c: 0x0  nop
    ctx->pc = 0x762d7cu;
    // NOP
    // 0x762d80: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762d80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762d84: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x762d84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_762d88:
    // 0x762d88: 0x0  nop
    ctx->pc = 0x762d88u;
    // NOP
    // 0x762d8c: 0x0  nop
    ctx->pc = 0x762d8cu;
    // NOP
    // 0x762d90: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x762d90u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x762d94: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x762d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762d98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x762d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762d9c: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x762D9Cu;
    SET_GPR_U32(ctx, 31, 0x762DA4u);
    ctx->pc = 0x762DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762D9Cu;
    // 0x762da0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x762D9Cu, 0x762DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762DA4u;
label_762da4:
    // 0x762da4: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x762DA4u;
    {
        const bool branch_taken_0x762da4 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x762DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762DA4u;
        // 0x762da8: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762da4) {
            ctx->pc = 0x762DC0u;
            goto label_762dc0;
        }
    }
    ctx->pc = 0x762DACu;
    // 0x762dac: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x762dacu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x762db0: 0x0  nop
    ctx->pc = 0x762db0u;
    // NOP
    // 0x762db4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x762db4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x762db8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x762DB8u;
    {
        const bool branch_taken_0x762db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x762DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762DB8u;
        // 0x762dbc: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762db8) {
            ctx->pc = 0x762DE0u;
            goto label_762de0;
        }
    }
    ctx->pc = 0x762DC0u;
label_762dc0:
    // 0x762dc0: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x762dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x762dc4: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x762dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x762dc8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x762dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x762dcc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x762dccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x762dd0: 0x0  nop
    ctx->pc = 0x762dd0u;
    // NOP
    // 0x762dd4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x762dd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x762dd8: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x762dd8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x762ddc: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x762ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_762de0:
    // 0x762de0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x762DE0u;
    {
        const bool branch_taken_0x762de0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x762DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762DE0u;
        // 0x762de4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762de0) {
            ctx->pc = 0x762DFCu;
            goto label_762dfc;
        }
    }
    ctx->pc = 0x762DE8u;
    // 0x762de8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x762de8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762dec: 0x0  nop
    ctx->pc = 0x762decu;
    // NOP
    // 0x762df0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762df0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762df4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x762DF4u;
    {
        const bool branch_taken_0x762df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x762df4) {
            ctx->pc = 0x762E14u;
            goto label_762e14;
        }
    }
    ctx->pc = 0x762DFCu;
label_762dfc:
    // 0x762dfc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x762dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x762e00: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x762e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x762e04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x762e04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762e08: 0x0  nop
    ctx->pc = 0x762e08u;
    // NOP
    // 0x762e0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762e0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762e10: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x762e10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_762e14:
    // 0x762e14: 0x0  nop
    ctx->pc = 0x762e14u;
    // NOP
    // 0x762e18: 0x0  nop
    ctx->pc = 0x762e18u;
    // NOP
    // 0x762e1c: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x762e1cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x762e20: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x762e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x762e24: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x762E24u;
    SET_GPR_U32(ctx, 31, 0x762E2Cu);
    ctx->pc = 0x762E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762E24u;
    // 0x762e28: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x762E24u, 0x762E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762E2Cu;
label_762e2c:
    // 0x762e2c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x762e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x762e30: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x762E30u;
    {
        const bool branch_taken_0x762e30 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x762E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762E30u;
        // 0x762e34: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762e30) {
            ctx->pc = 0x762E4Cu;
            goto label_762e4c;
        }
    }
    ctx->pc = 0x762E38u;
    // 0x762e38: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x762e38u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x762e3c: 0x0  nop
    ctx->pc = 0x762e3cu;
    // NOP
    // 0x762e40: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x762e40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x762e44: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x762E44u;
    {
        const bool branch_taken_0x762e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x762E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762E44u;
        // 0x762e48: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762e44) {
            ctx->pc = 0x762E6Cu;
            goto label_762e6c;
        }
    }
    ctx->pc = 0x762E4Cu;
label_762e4c:
    // 0x762e4c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x762e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x762e50: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x762e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x762e54: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x762e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x762e58: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x762e58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x762e5c: 0x0  nop
    ctx->pc = 0x762e5cu;
    // NOP
    // 0x762e60: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x762e60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x762e64: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x762e64u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x762e68: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x762e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_762e6c:
    // 0x762e6c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x762E6Cu;
    {
        const bool branch_taken_0x762e6c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x762E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762E6Cu;
        // 0x762e70: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762e6c) {
            ctx->pc = 0x762E88u;
            goto label_762e88;
        }
    }
    ctx->pc = 0x762E74u;
    // 0x762e74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x762e74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762e78: 0x0  nop
    ctx->pc = 0x762e78u;
    // NOP
    // 0x762e7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762e7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762e80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x762E80u;
    {
        const bool branch_taken_0x762e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x762e80) {
            ctx->pc = 0x762EA0u;
            goto label_762ea0;
        }
    }
    ctx->pc = 0x762E88u;
label_762e88:
    // 0x762e88: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x762e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x762e8c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x762e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x762e90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x762e90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762e94: 0x0  nop
    ctx->pc = 0x762e94u;
    // NOP
    // 0x762e98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762e98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762e9c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x762e9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_762ea0:
    // 0x762ea0: 0x0  nop
    ctx->pc = 0x762ea0u;
    // NOP
    // 0x762ea4: 0x0  nop
    ctx->pc = 0x762ea4u;
    // NOP
    // 0x762ea8: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x762ea8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x762eac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x762eacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762eb0: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x762EB0u;
    SET_GPR_U32(ctx, 31, 0x762EB8u);
    ctx->pc = 0x762EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762EB0u;
    // 0x762eb4: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x762EB0u, 0x762EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762EB8u;
label_762eb8:
    // 0x762eb8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x762eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x762ebc: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x762EBCu;
    {
        const bool branch_taken_0x762ebc = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x762EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762EBCu;
        // 0x762ec0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762ebc) {
            ctx->pc = 0x762ED8u;
            goto label_762ed8;
        }
    }
    ctx->pc = 0x762EC4u;
    // 0x762ec4: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x762ec4u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x762ec8: 0x0  nop
    ctx->pc = 0x762ec8u;
    // NOP
    // 0x762ecc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x762eccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x762ed0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x762ED0u;
    {
        const bool branch_taken_0x762ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x762ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762ED0u;
        // 0x762ed4: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762ed0) {
            ctx->pc = 0x762EF8u;
            goto label_762ef8;
        }
    }
    ctx->pc = 0x762ED8u;
label_762ed8:
    // 0x762ed8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x762ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x762edc: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x762edcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x762ee0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x762ee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x762ee4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x762ee4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x762ee8: 0x0  nop
    ctx->pc = 0x762ee8u;
    // NOP
    // 0x762eec: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x762eecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x762ef0: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x762ef0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x762ef4: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x762ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_762ef8:
    // 0x762ef8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x762EF8u;
    {
        const bool branch_taken_0x762ef8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x762EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762EF8u;
        // 0x762efc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762ef8) {
            ctx->pc = 0x762F14u;
            goto label_762f14;
        }
    }
    ctx->pc = 0x762F00u;
    // 0x762f00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x762f00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762f04: 0x0  nop
    ctx->pc = 0x762f04u;
    // NOP
    // 0x762f08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762f08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762f0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x762F0Cu;
    {
        const bool branch_taken_0x762f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x762f0c) {
            ctx->pc = 0x762F2Cu;
            goto label_762f2c;
        }
    }
    ctx->pc = 0x762F14u;
label_762f14:
    // 0x762f14: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x762f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x762f18: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x762f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x762f1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x762f1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762f20: 0x0  nop
    ctx->pc = 0x762f20u;
    // NOP
    // 0x762f24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762f24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762f28: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x762f28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_762f2c:
    // 0x762f2c: 0x0  nop
    ctx->pc = 0x762f2cu;
    // NOP
    // 0x762f30: 0x0  nop
    ctx->pc = 0x762f30u;
    // NOP
    // 0x762f34: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x762f34u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x762f38: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x762f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x762f3c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x762f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x762f40: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x762f40u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x762f44: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x762f44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x762f48: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x762F48u;
    SET_GPR_U32(ctx, 31, 0x762F50u);
    ctx->pc = 0x762F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762F48u;
    // 0x762f4c: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x762F48u, 0x762F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762F50u;
label_762f50:
    // 0x762f50: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x762f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762f54: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x762f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762f58: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x762f58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762f5c: 0x27a800b0  addiu       $t0, $sp, 0xB0
    ctx->pc = 0x762f5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x762f60: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x762f60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762f64: 0xc1d8ec0  jal         func_763B00
    ctx->pc = 0x762F64u;
    SET_GPR_U32(ctx, 31, 0x762F6Cu);
    ctx->pc = 0x762F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762F64u;
    // 0x762f68: 0x27a90070  addiu       $t1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x763B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763B00u, 0x762F64u, 0x762F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762F6Cu;
label_762f6c:
    // 0x762f6c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x762f6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762f70: 0x2b3102b  sltu        $v0, $s5, $s3
    ctx->pc = 0x762f70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x762f74: 0x1440ff66  bnez        $v0, . + 4 + (-0x9A << 2)
    ctx->pc = 0x762F74u;
    {
        const bool branch_taken_0x762f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x762F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762F74u;
        // 0x762f78: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762f74) {
            ctx->pc = 0x762D10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_762d10;
        }
    }
    ctx->pc = 0x762F7Cu;
    // 0x762f7c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x762F7Cu;
    {
        const bool branch_taken_0x762f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x762F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762F7Cu;
        // 0x762f80: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762f7c) {
            ctx->pc = 0x762FACu;
            goto label_762fac;
        }
    }
    ctx->pc = 0x762F84u;
label_762f84:
    // 0x762f84: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x762f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762f88: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x762f88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762f8c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x762f8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762f90: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x762f90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762f94: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x762f94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762f98: 0xc1d8ec0  jal         func_763B00
    ctx->pc = 0x762F98u;
    SET_GPR_U32(ctx, 31, 0x762FA0u);
    ctx->pc = 0x762F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762F98u;
    // 0x762f9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x763B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763B00u, 0x762F98u, 0x762FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762FA0u;
label_762fa0:
    // 0x762fa0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x762fa0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_762fa4:
    // 0x762fa4: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x762fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x762fa8: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x762fa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_762fac:
    // 0x762fac: 0xc7a50010  lwc1        $f5, 0x10($sp)
    ctx->pc = 0x762facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x762fb0: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x762fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x762fb4: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x762fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x762fb8: 0xc7a30030  lwc1        $f3, 0x30($sp)
    ctx->pc = 0x762fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x762fbc: 0xc7a40034  lwc1        $f4, 0x34($sp)
    ctx->pc = 0x762fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x762fc0: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x762fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x762fc4: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x762fc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x762fc8: 0xe4650000  swc1        $f5, 0x0($v1)
    ctx->pc = 0x762fc8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x762fcc: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x762fccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x762fd0: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x762fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x762fd4: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x762fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x762fd8: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x762fd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x762fdc: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x762fdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x762fe0: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x762fe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x762fe4: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x762fe4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x762fe8: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x762fe8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x762fec: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x762fecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x762ff0: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x762ff0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x762ff4: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x762ff4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x762ff8: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x762ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x762ffc: 0xc7b50178  lwc1        $f21, 0x178($sp)
    ctx->pc = 0x762ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x763000: 0xc7b40170  lwc1        $f20, 0x170($sp)
    ctx->pc = 0x763000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x763004: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x763004u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x763008: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x763008u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x76300c: 0xe4640004  swc1        $f4, 0x4($v1)
    ctx->pc = 0x76300cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x763010: 0x3e00008  jr          $ra
    ctx->pc = 0x763010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x763014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763010u;
        // 0x763014: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x763010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x763018u;
}
