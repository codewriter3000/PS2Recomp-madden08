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

// Function: sub_005F7968
// Address: 0x5f7968 - 0x5f7b50
void sub_005F7968_0x5f7968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F7968_0x5f7968");
#endif

    switch (ctx->pc) {
        case 0x5f7988u: goto label_5f7988;
        case 0x5f7990u: goto label_5f7990;
        case 0x5f79a4u: goto label_5f79a4;
        case 0x5f79dcu: goto label_5f79dc;
        case 0x5f79e4u: goto label_5f79e4;
        case 0x5f7a30u: goto label_5f7a30;
        case 0x5f7a40u: goto label_5f7a40;
        case 0x5f7a4cu: goto label_5f7a4c;
        case 0x5f7a54u: goto label_5f7a54;
        case 0x5f7a78u: goto label_5f7a78;
        case 0x5f7a90u: goto label_5f7a90;
        case 0x5f7ad0u: goto label_5f7ad0;
        case 0x5f7b14u: goto label_5f7b14;
        default: break;
    }

    ctx->pc = 0x5f7968u;

    // 0x5f7968: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5f7968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5f796c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5f796cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5f7970: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5f7970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5f7974: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5f7974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5f7978: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5f7978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5f797c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5f797cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5f7980: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F7980u;
    SET_GPR_U32(ctx, 31, 0x5F7988u);
    ctx->pc = 0x5F7984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7980u;
    // 0x5f7984: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F7980u, 0x5F7988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7988u;
label_5f7988:
    // 0x5f7988: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5F7988u;
    SET_GPR_U32(ctx, 31, 0x5F7990u);
    ctx->pc = 0x5F798Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7988u;
    // 0x5f798c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5F7988u, 0x5F7990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7990u;
label_5f7990:
    // 0x5f7990: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5f7990u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7994: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5f7994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5f7998: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f7998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f799c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F799Cu;
    SET_GPR_U32(ctx, 31, 0x5F79A4u);
    ctx->pc = 0x5F79A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F799Cu;
    // 0x5f79a0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F799Cu, 0x5F79A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F79A4u;
label_5f79a4:
    // 0x5f79a4: 0x8e26001c  lw          $a2, 0x1C($s1)
    ctx->pc = 0x5f79a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5f79a8: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x5f79a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5f79ac: 0x9265156b  lbu         $a1, 0x156B($s3)
    ctx->pc = 0x5f79acu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x5f79b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f79b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f79b4: 0x90c20002  lbu         $v0, 0x2($a2)
    ctx->pc = 0x5f79b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x5f79b8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5f79b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f79bc: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x5f79bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x5f79c0: 0x14a40003  bne         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F79C0u;
    {
        const bool branch_taken_0x5f79c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x5F79C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F79C0u;
        // 0x5f79c4: 0x2629021  addu        $s2, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f79c0) {
            ctx->pc = 0x5F79D0u;
            goto label_5f79d0;
        }
    }
    ctx->pc = 0x5F79C8u;
    // 0x5f79c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5F79C8u;
    {
        const bool branch_taken_0x5f79c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F79CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F79C8u;
        // 0x5f79cc: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f79c8) {
            ctx->pc = 0x5F79D4u;
            goto label_5f79d4;
        }
    }
    ctx->pc = 0x5F79D0u;
label_5f79d0:
    // 0x5f79d0: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x5f79d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_5f79d4:
    // 0x5f79d4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F79D4u;
    SET_GPR_U32(ctx, 31, 0x5F79DCu);
    ctx->pc = 0x5F79D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F79D4u;
    // 0x5f79d8: 0xacc201c8  sw          $v0, 0x1C8($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F79D4u, 0x5F79DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F79DCu;
label_5f79dc:
    // 0x5f79dc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5F79DCu;
    SET_GPR_U32(ctx, 31, 0x5F79E4u);
    ctx->pc = 0x5F79E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F79DCu;
    // 0x5f79e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5F79DCu, 0x5F79E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F79E4u;
label_5f79e4:
    // 0x5f79e4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5f79e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5f79e8: 0x8e26001c  lw          $a2, 0x1C($s1)
    ctx->pc = 0x5f79e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5f79ec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5f79ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5f79f0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5f79f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5f79f4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5f79f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5f79f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f79f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f79fc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5f79fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5f7a00: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x5f7a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5f7a04: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5f7a04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5f7a08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f7a08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f7a0c: 0xc4c101c8  lwc1        $f1, 0x1C8($a2)
    ctx->pc = 0x5f7a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f7a10: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5f7a10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5f7a14: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5f7a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5f7a18: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5f7a18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5f7a1c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5f7a1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5f7a20: 0x46006b40  add.s       $f13, $f13, $f0
    ctx->pc = 0x5f7a20u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    // 0x5f7a24: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x5f7a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5f7a28: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x5F7A28u;
    SET_GPR_U32(ctx, 31, 0x5F7A30u);
    ctx->pc = 0x5F7A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7A28u;
    // 0x5f7a2c: 0x460e0b82  mul.s       $f14, $f1, $f14 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[1], ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x5F7A28u, 0x5F7A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7A30u;
label_5f7a30:
    // 0x5f7a30: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x5f7a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5f7a34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f7a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7a38: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5F7A38u;
    SET_GPR_U32(ctx, 31, 0x5F7A40u);
    ctx->pc = 0x5F7A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7A38u;
    // 0x5f7a3c: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5F7A38u, 0x5F7A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7A40u;
label_5f7a40:
    // 0x5f7a40: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x5f7a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5f7a44: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5F7A44u;
    SET_GPR_U32(ctx, 31, 0x5F7A4Cu);
    ctx->pc = 0x5F7A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7A44u;
    // 0x5f7a48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5F7A44u, 0x5F7A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7A4Cu;
label_5f7a4c:
    // 0x5f7a4c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5F7A4Cu;
    SET_GPR_U32(ctx, 31, 0x5F7A54u);
    ctx->pc = 0x5F7A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7A4Cu;
    // 0x5f7a50: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5F7A4Cu, 0x5F7A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7A54u;
label_5f7a54:
    // 0x5f7a54: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x5f7a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5f7a58: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5f7a58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5f7a5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f7a5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f7a60: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f7a60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f7a64: 0x8c440324  lw          $a0, 0x324($v0)
    ctx->pc = 0x5f7a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    // 0x5f7a68: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5f7a68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7a6c: 0x8c450328  lw          $a1, 0x328($v0)
    ctx->pc = 0x5f7a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 808)));
    // 0x5f7a70: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5F7A70u;
    SET_GPR_U32(ctx, 31, 0x5F7A78u);
    ctx->pc = 0x5F7A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7A70u;
    // 0x5f7a74: 0x8c46032c  lw          $a2, 0x32C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5F7A70u, 0x5F7A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7A78u;
label_5f7a78:
    // 0x5f7a78: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x5f7a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5f7a7c: 0x8c640324  lw          $a0, 0x324($v1)
    ctx->pc = 0x5f7a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 804)));
    // 0x5f7a80: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x5f7a80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7a84: 0x8c650328  lw          $a1, 0x328($v1)
    ctx->pc = 0x5f7a84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 808)));
    // 0x5f7a88: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5F7A88u;
    SET_GPR_U32(ctx, 31, 0x5F7A90u);
    ctx->pc = 0x5F7A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7A88u;
    // 0x5f7a8c: 0x8c66032c  lw          $a2, 0x32C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5F7A88u, 0x5F7A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7A90u;
label_5f7a90:
    // 0x5f7a90: 0x9262156b  lbu         $v0, 0x156B($s3)
    ctx->pc = 0x5f7a90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x5f7a94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f7a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f7a98: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F7A98u;
    {
        const bool branch_taken_0x5f7a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F7A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7A98u;
        // 0x5f7a9c: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7a98) {
            ctx->pc = 0x5F7AA8u;
            goto label_5f7aa8;
        }
    }
    ctx->pc = 0x5F7AA0u;
    // 0x5f7aa0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5F7AA0u;
    {
        const bool branch_taken_0x5f7aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7AA0u;
        // 0x5f7aa4: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7aa0) {
            ctx->pc = 0x5F7AACu;
            goto label_5f7aac;
        }
    }
    ctx->pc = 0x5F7AA8u;
label_5f7aa8:
    // 0x5f7aa8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x5f7aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_5f7aac:
    // 0x5f7aac: 0xac8201c8  sw          $v0, 0x1C8($a0)
    ctx->pc = 0x5f7aacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 456), GPR_U32(ctx, 2));
    // 0x5f7ab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f7ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7ab4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f7ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7ab8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5f7ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f7abc: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x5f7abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5f7ac0: 0x8c6701c8  lw          $a3, 0x1C8($v1)
    ctx->pc = 0x5f7ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 456)));
    // 0x5f7ac4: 0x8c620328  lw          $v0, 0x328($v1)
    ctx->pc = 0x5f7ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 808)));
    // 0x5f7ac8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F7AC8u;
    SET_GPR_U32(ctx, 31, 0x5F7AD0u);
    ctx->pc = 0x5F7ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7AC8u;
    // 0x5f7acc: 0xac470008  sw          $a3, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F7AC8u, 0x5F7AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7AD0u;
label_5f7ad0:
    // 0x5f7ad0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5f7ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f7ad4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f7ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f7ad8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5f7ad8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5f7adc: 0x9262156b  lbu         $v0, 0x156B($s3)
    ctx->pc = 0x5f7adcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x5f7ae0: 0x54440002  bnel        $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F7AE0u;
    {
        const bool branch_taken_0x5f7ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x5f7ae0) {
            ctx->pc = 0x5F7AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7AE0u;
            // 0x5f7ae4: 0x92440025  lbu         $a0, 0x25($s2) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7AECu;
            goto label_5f7aec;
        }
    }
    ctx->pc = 0x5F7AE8u;
    // 0x5f7ae8: 0x92440026  lbu         $a0, 0x26($s2)
    ctx->pc = 0x5f7ae8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 38)));
label_5f7aec:
    // 0x5f7aec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f7aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f7af0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5f7af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5f7af4: 0xa3a40001  sb          $a0, 0x1($sp)
    ctx->pc = 0x5f7af4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x5f7af8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f7af8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7afc: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5f7afcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f7b00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f7b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7b04: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x5f7b04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x5f7b08: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x5f7b08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5f7b0c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5F7B0Cu;
    SET_GPR_U32(ctx, 31, 0x5F7B14u);
    ctx->pc = 0x5F7B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7B0Cu;
    // 0x5f7b10: 0x8ce5031c  lw          $a1, 0x31C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5F7B0Cu, 0x5F7B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7B14u;
label_5f7b14:
    // 0x5f7b14: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x5f7b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5f7b18: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x5f7b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5f7b1c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5f7b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f7b20: 0xa4640b9c  sh          $a0, 0xB9C($v1)
    ctx->pc = 0x5f7b20u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2972), (uint16_t)GPR_U32(ctx, 4));
    // 0x5f7b24: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5f7b24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f7b28: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x5f7b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5f7b2c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5f7b2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f7b30: 0xa4440bb0  sh          $a0, 0xBB0($v0)
    ctx->pc = 0x5f7b30u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2992), (uint16_t)GPR_U32(ctx, 4));
    // 0x5f7b34: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5f7b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f7b38: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x5f7b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5f7b3c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5f7b3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f7b40: 0xa4640b98  sh          $a0, 0xB98($v1)
    ctx->pc = 0x5f7b40u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2968), (uint16_t)GPR_U32(ctx, 4));
    // 0x5f7b44: 0x3e00008  jr          $ra
    ctx->pc = 0x5F7B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F7B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7B44u;
        // 0x5f7b48: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F7B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F7B4Cu;
    // 0x5f7b4c: 0x0  nop
    ctx->pc = 0x5f7b4cu;
    // NOP
}
