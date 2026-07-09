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

// Function: sub_00581BD8
// Address: 0x581bd8 - 0x581cb8
void sub_00581BD8_0x581bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00581BD8_0x581bd8");
#endif

    switch (ctx->pc) {
        case 0x581c18u: goto label_581c18;
        case 0x581c20u: goto label_581c20;
        case 0x581c28u: goto label_581c28;
        case 0x581c30u: goto label_581c30;
        case 0x581c38u: goto label_581c38;
        case 0x581c48u: goto label_581c48;
        case 0x581c50u: goto label_581c50;
        case 0x581c5cu: goto label_581c5c;
        case 0x581c64u: goto label_581c64;
        case 0x581c78u: goto label_581c78;
        case 0x581c98u: goto label_581c98;
        default: break;
    }

    ctx->pc = 0x581bd8u;

    // 0x581bd8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x581bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x581bdc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x581bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x581be0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x581be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x581be4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x581be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x581be8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x581be8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581bec: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x581becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x581bf0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x581bf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581bf4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x581bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x581bf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x581bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x581bfc: 0x86230032  lh          $v1, 0x32($s1)
    ctx->pc = 0x581bfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 50)));
    // 0x581c00: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x581C00u;
    {
        const bool branch_taken_0x581c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x581C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581C00u;
        // 0x581c04: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581c00) {
            ctx->pc = 0x581C80u;
            goto label_581c80;
        }
    }
    ctx->pc = 0x581C08u;
    // 0x581c08: 0x8e300060  lw          $s0, 0x60($s1)
    ctx->pc = 0x581c08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x581c0c: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x581c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x581c10: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x581C10u;
    SET_GPR_U32(ctx, 31, 0x581C18u);
    ctx->pc = 0x581C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581C10u;
    // 0x581c14: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x581C10u, 0x581C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581C18u;
label_581c18:
    // 0x581c18: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x581C18u;
    SET_GPR_U32(ctx, 31, 0x581C20u);
    ctx->pc = 0x581C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581C18u;
    // 0x581c1c: 0x26240170  addiu       $a0, $s1, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x581C18u, 0x581C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581C20u;
label_581c20:
    // 0x581c20: 0xc1f124e  jal         func_7C4938
    ctx->pc = 0x581C20u;
    SET_GPR_U32(ctx, 31, 0x581C28u);
    ctx->pc = 0x581C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581C20u;
    // 0x581c24: 0xc62c0018  lwc1        $f12, 0x18($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4938u, 0x581C20u, 0x581C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581C28u;
label_581c28:
    // 0x581c28: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x581C28u;
    SET_GPR_U32(ctx, 31, 0x581C30u);
    ctx->pc = 0x581C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581C28u;
    // 0x581c2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x581C28u, 0x581C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581C30u;
label_581c30:
    // 0x581c30: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x581C30u;
    SET_GPR_U32(ctx, 31, 0x581C38u);
    ctx->pc = 0x581C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581C30u;
    // 0x581c34: 0x26240040  addiu       $a0, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x581C30u, 0x581C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581C38u;
label_581c38:
    // 0x581c38: 0x8e260050  lw          $a2, 0x50($s1)
    ctx->pc = 0x581c38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x581c3c: 0x8e250054  lw          $a1, 0x54($s1)
    ctx->pc = 0x581c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x581c40: 0xc1f1208  jal         func_7C4820
    ctx->pc = 0x581C40u;
    SET_GPR_U32(ctx, 31, 0x581C48u);
    ctx->pc = 0x581C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581C40u;
    // 0x581c44: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4820u, 0x581C40u, 0x581C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581C48u;
label_581c48:
    // 0x581c48: 0xc1f12d4  jal         func_7C4B50
    ctx->pc = 0x581C48u;
    SET_GPR_U32(ctx, 31, 0x581C50u);
    ctx->pc = 0x581C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581C48u;
    // 0x581c4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B50u, 0x581C48u, 0x581C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581C50u;
label_581c50:
    // 0x581c50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x581c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581c54: 0xc1f135a  jal         func_7C4D68
    ctx->pc = 0x581C54u;
    SET_GPR_U32(ctx, 31, 0x581C5Cu);
    ctx->pc = 0x581C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581C54u;
    // 0x581c58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4D68u, 0x581C54u, 0x581C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581C5Cu;
label_581c5c:
    // 0x581c5c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x581C5Cu;
    SET_GPR_U32(ctx, 31, 0x581C64u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x581C5Cu, 0x581C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581C64u;
label_581c64:
    // 0x581c64: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x581c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x581c68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x581c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581c6c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x581c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x581c70: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x581C70u;
    SET_GPR_U32(ctx, 31, 0x581C78u);
    ctx->pc = 0x581C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581C70u;
    // 0x581c74: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x581C70u, 0x581C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581C78u;
label_581c78:
    // 0x581c78: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x581C78u;
    {
        const bool branch_taken_0x581c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x581C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581C78u;
        // 0x581c7c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581c78) {
            ctx->pc = 0x581C9Cu;
            goto label_581c9c;
        }
    }
    ctx->pc = 0x581C80u;
label_581c80:
    // 0x581c80: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x581c80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x581c84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x581c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581c88: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x581c88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x581c8c: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x581c8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x581c90: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x581C90u;
    SET_GPR_U32(ctx, 31, 0x581C98u);
    ctx->pc = 0x581C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581C90u;
    // 0x581c94: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x581C90u, 0x581C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581C98u;
label_581c98:
    // 0x581c98: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x581c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_581c9c:
    // 0x581c9c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x581c9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x581ca0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x581ca0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x581ca4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x581ca4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x581ca8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x581ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x581cac: 0x3e00008  jr          $ra
    ctx->pc = 0x581CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x581CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581CACu;
        // 0x581cb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581CB4u;
    // 0x581cb4: 0x0  nop
    ctx->pc = 0x581cb4u;
    // NOP
}
