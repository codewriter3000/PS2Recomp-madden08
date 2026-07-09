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

// Function: FUN_00440a88
// Address: 0x440a88 - 0x440bd0
void FUN_00440a88_0x440a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00440a88_0x440a88");
#endif

    switch (ctx->pc) {
        case 0x440af8u: goto label_440af8;
        case 0x440b14u: goto label_440b14;
        case 0x440b34u: goto label_440b34;
        case 0x440b50u: goto label_440b50;
        case 0x440b70u: goto label_440b70;
        case 0x440b88u: goto label_440b88;
        case 0x440ba0u: goto label_440ba0;
        default: break;
    }

    ctx->pc = 0x440a88u;

    // 0x440a88: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x440a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x440a8c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x440a8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440a90: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x440a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x440a94: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x440a94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440a98: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x440a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x440a9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x440a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440aa0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x440aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x440aa4: 0x24a5dc98  addiu       $a1, $a1, -0x2368
    ctx->pc = 0x440aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958232));
    // 0x440aa8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x440aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x440aac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x440aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440ab0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x440ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x440ab4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x440ab4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440ab8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x440ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x440abc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x440abcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440ac0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x440ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x440ac4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x440ac4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440ac8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x440ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x440acc: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x440accu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440ad0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x440ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x440ad4: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x440ad4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440ad8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x440ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x440adc: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x440adcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440ae0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x440ae0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440ae4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x440ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440ae8: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x440ae8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x440aec: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x440aecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x440af0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x440AF0u;
    SET_GPR_U32(ctx, 31, 0x440AF8u);
    ctx->pc = 0x440AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440AF0u;
    // 0x440af4: 0x24120014  addiu       $s2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x440AF0u, 0x440AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440AF8u;
label_440af8:
    // 0x440af8: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x440af8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x440afc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x440afcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440b00: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x440b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440b04: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x440b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x440b08: 0x24a5dce0  addiu       $a1, $a1, -0x2320
    ctx->pc = 0x440b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958304));
    // 0x440b0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x440B0Cu;
    SET_GPR_U32(ctx, 31, 0x440B14u);
    ctx->pc = 0x440B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440B0Cu;
    // 0x440b10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x440B0Cu, 0x440B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440B14u;
label_440b14:
    // 0x440b14: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x440b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x440b18: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x440b18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440b1c: 0x24a5df70  addiu       $a1, $a1, -0x2090
    ctx->pc = 0x440b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958960));
    // 0x440b20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x440b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440b24: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x440b24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x440b28: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x440b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440b2c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x440B2Cu;
    SET_GPR_U32(ctx, 31, 0x440B34u);
    ctx->pc = 0x440B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440B2Cu;
    // 0x440b30: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x440B2Cu, 0x440B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440B34u;
label_440b34:
    // 0x440b34: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x440b34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x440b38: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x440b38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440b3c: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x440b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x440b40: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x440b40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x440b44: 0x24a5dd18  addiu       $a1, $a1, -0x22E8
    ctx->pc = 0x440b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958360));
    // 0x440b48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x440B48u;
    SET_GPR_U32(ctx, 31, 0x440B50u);
    ctx->pc = 0x440B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440B48u;
    // 0x440b4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x440B48u, 0x440B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440B50u;
label_440b50:
    // 0x440b50: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x440b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x440b54: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x440b54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440b58: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x440b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x440b5c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x440b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440b60: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x440b60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x440b64: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x440b64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440b68: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x440B68u;
    SET_GPR_U32(ctx, 31, 0x440B70u);
    ctx->pc = 0x440B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440B68u;
    // 0x440b6c: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x440B68u, 0x440B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440B70u;
label_440b70:
    // 0x440b70: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x440b70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x440b74: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x440b74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440b78: 0x24a5dd50  addiu       $a1, $a1, -0x22B0
    ctx->pc = 0x440b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958416));
    // 0x440b7c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x440b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440b80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x440B80u;
    SET_GPR_U32(ctx, 31, 0x440B88u);
    ctx->pc = 0x440B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440B80u;
    // 0x440b84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x440B80u, 0x440B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440B88u;
label_440b88:
    // 0x440b88: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x440b88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x440b8c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x440b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440b90: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x440b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440b94: 0x24a5dd88  addiu       $a1, $a1, -0x2278
    ctx->pc = 0x440b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958472));
    // 0x440b98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x440B98u;
    SET_GPR_U32(ctx, 31, 0x440BA0u);
    ctx->pc = 0x440B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440B98u;
    // 0x440b9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x440B98u, 0x440BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440BA0u;
label_440ba0:
    // 0x440ba0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x440ba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x440ba4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x440ba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x440ba8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x440ba8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x440bac: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x440bacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x440bb0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x440bb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x440bb4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x440bb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x440bb8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x440bb8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x440bbc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x440bbcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x440bc0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x440bc0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x440bc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x440bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x440bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x440BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440BC8u;
        // 0x440bcc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440BD0u;
}
