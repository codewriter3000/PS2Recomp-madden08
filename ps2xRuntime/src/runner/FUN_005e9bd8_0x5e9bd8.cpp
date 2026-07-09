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

// Function: FUN_005e9bd8
// Address: 0x5e9bd8 - 0x5e9da8
void FUN_005e9bd8_0x5e9bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e9bd8_0x5e9bd8");
#endif

    switch (ctx->pc) {
        case 0x5e9c00u: goto label_5e9c00;
        case 0x5e9c14u: goto label_5e9c14;
        case 0x5e9c28u: goto label_5e9c28;
        case 0x5e9c44u: goto label_5e9c44;
        case 0x5e9c5cu: goto label_5e9c5c;
        case 0x5e9c70u: goto label_5e9c70;
        case 0x5e9c7cu: goto label_5e9c7c;
        default: break;
    }

    ctx->pc = 0x5e9bd8u;

    // 0x5e9bd8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5e9bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x5e9bdc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5e9bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5e9be0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5e9be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5e9be4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5e9be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5e9be8: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x5e9be8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x5e9bec: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x5e9becu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x5e9bf0: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x5e9bf0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x5e9bf4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x5e9bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x5e9bf8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E9BF8u;
    SET_GPR_U32(ctx, 31, 0x5E9C00u);
    ctx->pc = 0x5E9BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9BF8u;
    // 0x5e9bfc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E9BF8u, 0x5E9C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9C00u;
label_5e9c00:
    // 0x5e9c00: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5e9c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5e9c04: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5e9c04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5e9c08: 0x96450024  lhu         $a1, 0x24($s2)
    ctx->pc = 0x5e9c08u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x5e9c0c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E9C0Cu;
    SET_GPR_U32(ctx, 31, 0x5E9C14u);
    ctx->pc = 0x5E9C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9C0Cu;
    // 0x5e9c10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E9C0Cu, 0x5E9C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9C14u;
label_5e9c14:
    // 0x5e9c14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e9c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9c18: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5e9c18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e9c1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e9c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9c20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E9C20u;
    SET_GPR_U32(ctx, 31, 0x5E9C28u);
    ctx->pc = 0x5E9C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9C20u;
    // 0x5e9c24: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E9C20u, 0x5E9C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9C28u;
label_5e9c28:
    // 0x5e9c28: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x5e9c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5e9c2c: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x5e9c2cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x5e9c30: 0x2610f640  addiu       $s0, $s0, -0x9C0
    ctx->pc = 0x5e9c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964800));
    // 0x5e9c34: 0xc47401c8  lwc1        $f20, 0x1C8($v1)
    ctx->pc = 0x5e9c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e9c38: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x5e9c38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x5e9c3c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E9C3Cu;
    SET_GPR_U32(ctx, 31, 0x5E9C44u);
    ctx->pc = 0x5E9C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9C3Cu;
    // 0x5e9c40: 0x4615a502  mul.s       $f20, $f20, $f21 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E9C3Cu, 0x5E9C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9C44u;
label_5e9c44:
    // 0x5e9c44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5e9c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5e9c48: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x5e9c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5e9c4c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5e9c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5e9c50: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x5e9c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5e9c54: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5E9C54u;
    SET_GPR_U32(ctx, 31, 0x5E9C5Cu);
    ctx->pc = 0x5E9C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9C54u;
    // 0x5e9c58: 0xc4560000  lwc1        $f22, 0x0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5E9C54u, 0x5E9C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9C5Cu;
label_5e9c5c:
    // 0x5e9c5c: 0x8e460014  lw          $a2, 0x14($s2)
    ctx->pc = 0x5e9c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5e9c60: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x5e9c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5e9c64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e9c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9c68: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5E9C68u;
    SET_GPR_U32(ctx, 31, 0x5E9C70u);
    ctx->pc = 0x5E9C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9C68u;
    // 0x5e9c6c: 0x24c601b0  addiu       $a2, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5E9C68u, 0x5E9C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9C70u;
label_5e9c70:
    // 0x5e9c70: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5e9c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e9c74: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5E9C74u;
    SET_GPR_U32(ctx, 31, 0x5E9C7Cu);
    ctx->pc = 0x5E9C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9C74u;
    // 0x5e9c78: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5E9C74u, 0x5E9C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9C7Cu;
label_5e9c7c:
    // 0x5e9c7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5e9c7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e9c80: 0x0  nop
    ctx->pc = 0x5e9c80u;
    // NOP
    // 0x5e9c84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5e9c84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5e9c88: 0xc6420040  lwc1        $f2, 0x40($s2)
    ctx->pc = 0x5e9c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5e9c8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5e9c8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5e9c90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5e9c90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e9c94: 0x92420049  lbu         $v0, 0x49($s2)
    ctx->pc = 0x5e9c94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 73)));
    // 0x5e9c98: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x5e9c98u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x5e9c9c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x5e9c9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x5e9ca0: 0xe6420040  swc1        $f2, 0x40($s2)
    ctx->pc = 0x5e9ca0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 64), bits); }
    // 0x5e9ca4: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5E9CA4u;
    {
        const bool branch_taken_0x5e9ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E9CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9CA4u;
        // 0x5e9ca8: 0x46140041  sub.s       $f1, $f0, $f20 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9ca4) {
            ctx->pc = 0x5E9D28u;
            goto label_5e9d28;
        }
    }
    ctx->pc = 0x5E9CACu;
    // 0x5e9cac: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x5e9cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x5e9cb0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5e9cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5e9cb4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5e9cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e9cb8: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x5e9cb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5e9cbc: 0x24820007  addiu       $v0, $a0, 0x7
    ctx->pc = 0x5e9cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x5e9cc0: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x5e9cc0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x5e9cc4: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x5e9cc4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x5e9cc8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x5e9cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5e9ccc: 0x3a22821  addu        $a1, $sp, $v0
    ctx->pc = 0x5e9cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5e9cd0: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x5e9cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5e9cd4: 0x90a20068  lbu         $v0, 0x68($a1)
    ctx->pc = 0x5e9cd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 104)));
    // 0x5e9cd8: 0x863004  sllv        $a2, $a2, $a0
    ctx->pc = 0x5e9cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 4) & 0x1F));
    // 0x5e9cdc: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x5e9cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x5e9ce0: 0x54460012  bnel        $v0, $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x5E9CE0u;
    {
        const bool branch_taken_0x5e9ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x5e9ce0) {
            ctx->pc = 0x5E9CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9CE0u;
            // 0x5e9ce4: 0x93a30069  lbu         $v1, 0x69($sp) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 105)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9D2Cu;
            goto label_5e9d2c;
        }
    }
    ctx->pc = 0x5E9CE8u;
    // 0x5e9ce8: 0x4600b007  neg.s       $f0, $f22
    ctx->pc = 0x5e9ce8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[22]);
    // 0x5e9cec: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5e9cecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e9cf0: 0x0  nop
    ctx->pc = 0x5e9cf0u;
    // NOP
    // 0x5e9cf4: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x5E9CF4u;
    {
        const bool branch_taken_0x5e9cf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e9cf4) {
            ctx->pc = 0x5E9CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9CF4u;
            // 0x5e9cf8: 0x93a30069  lbu         $v1, 0x69($sp) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 105)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9D2Cu;
            goto label_5e9d2c;
        }
    }
    ctx->pc = 0x5E9CFCu;
    // 0x5e9cfc: 0x46160836  c.le.s      $f1, $f22
    ctx->pc = 0x5e9cfcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e9d00: 0x0  nop
    ctx->pc = 0x5e9d00u;
    // NOP
    // 0x5e9d04: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x5E9D04u;
    {
        const bool branch_taken_0x5e9d04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e9d04) {
            ctx->pc = 0x5E9D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9D04u;
            // 0x5e9d08: 0x93a30069  lbu         $v1, 0x69($sp) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 105)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9D2Cu;
            goto label_5e9d2c;
        }
    }
    ctx->pc = 0x5E9D0Cu;
    // 0x5e9d0c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5e9d0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5e9d10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e9d10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e9d14: 0x0  nop
    ctx->pc = 0x5e9d14u;
    // NOP
    // 0x5e9d18: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x5e9d18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e9d1c: 0x0  nop
    ctx->pc = 0x5e9d1cu;
    // NOP
    // 0x5e9d20: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x5E9D20u;
    {
        const bool branch_taken_0x5e9d20 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E9D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9D20u;
        // 0x5e9d24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9d20) {
            ctx->pc = 0x5E9D84u;
            goto label_5e9d84;
        }
    }
    ctx->pc = 0x5E9D28u;
label_5e9d28:
    // 0x5e9d28: 0x93a30069  lbu         $v1, 0x69($sp)
    ctx->pc = 0x5e9d28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 105)));
label_5e9d2c:
    // 0x5e9d2c: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x5e9d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x5e9d30: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x5E9D30u;
    {
        const bool branch_taken_0x5e9d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e9d30) {
            ctx->pc = 0x5E9D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9D30u;
            // 0x5e9d34: 0xae400040  sw          $zero, 0x40($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9D80u;
            goto label_5e9d80;
        }
    }
    ctx->pc = 0x5E9D38u;
    // 0x5e9d38: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x5e9d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x5e9d3c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x5E9D3Cu;
    {
        const bool branch_taken_0x5e9d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e9d3c) {
            ctx->pc = 0x5E9D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9D3Cu;
            // 0x5e9d40: 0xae400040  sw          $zero, 0x40($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9D80u;
            goto label_5e9d80;
        }
    }
    ctx->pc = 0x5E9D44u;
    // 0x5e9d44: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5e9d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5e9d48: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5E9D48u;
    {
        const bool branch_taken_0x5e9d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e9d48) {
            ctx->pc = 0x5E9D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9D48u;
            // 0x5e9d4c: 0xae400040  sw          $zero, 0x40($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9D80u;
            goto label_5e9d80;
        }
    }
    ctx->pc = 0x5E9D50u;
    // 0x5e9d50: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x5e9d50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x5e9d54: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x5e9d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x5e9d58: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E9D58u;
    {
        const bool branch_taken_0x5e9d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e9d58) {
            ctx->pc = 0x5E9D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9D58u;
            // 0x5e9d5c: 0xae400040  sw          $zero, 0x40($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9D80u;
            goto label_5e9d80;
        }
    }
    ctx->pc = 0x5E9D60u;
    // 0x5e9d60: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x5e9d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5e9d64: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E9D64u;
    {
        const bool branch_taken_0x5e9d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e9d64) {
            ctx->pc = 0x5E9D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E9D64u;
            // 0x5e9d68: 0xae400040  sw          $zero, 0x40($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E9D80u;
            goto label_5e9d80;
        }
    }
    ctx->pc = 0x5E9D6Cu;
    // 0x5e9d6c: 0x93a2006b  lbu         $v0, 0x6B($sp)
    ctx->pc = 0x5e9d6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 107)));
    // 0x5e9d70: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x5e9d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x5e9d74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E9D74u;
    {
        const bool branch_taken_0x5e9d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E9D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9D74u;
        // 0x5e9d78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9d74) {
            ctx->pc = 0x5E9D84u;
            goto label_5e9d84;
        }
    }
    ctx->pc = 0x5E9D7Cu;
    // 0x5e9d7c: 0xae400040  sw          $zero, 0x40($s2)
    ctx->pc = 0x5e9d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
label_5e9d80:
    // 0x5e9d80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5e9d80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5e9d84:
    // 0x5e9d84: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5e9d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5e9d88: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5e9d88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5e9d8c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5e9d8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5e9d90: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x5e9d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5e9d94: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x5e9d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5e9d98: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x5e9d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e9d9c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x5e9d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e9da0: 0x3e00008  jr          $ra
    ctx->pc = 0x5E9DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E9DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9DA0u;
        // 0x5e9da4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E9DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E9DA8u;
}
