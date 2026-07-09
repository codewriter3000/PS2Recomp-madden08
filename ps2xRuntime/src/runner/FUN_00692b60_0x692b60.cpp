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

// Function: FUN_00692b60
// Address: 0x692b60 - 0x692c60
void FUN_00692b60_0x692b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00692b60_0x692b60");
#endif

    switch (ctx->pc) {
        case 0x692ba4u: goto label_692ba4;
        case 0x692bb4u: goto label_692bb4;
        case 0x692be0u: goto label_692be0;
        case 0x692c1cu: goto label_692c1c;
        case 0x692c2cu: goto label_692c2c;
        case 0x692c3cu: goto label_692c3c;
        default: break;
    }

    ctx->pc = 0x692b60u;

    // 0x692b60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x692b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x692b64: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x692b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x692b68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x692b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x692b6c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x692b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x692b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x692b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x692b74: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x692b74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x692b78: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x692B78u;
    {
        const bool branch_taken_0x692b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x692B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692B78u;
        // 0x692b7c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692b78) {
            ctx->pc = 0x692C44u;
            goto label_692c44;
        }
    }
    ctx->pc = 0x692B80u;
    // 0x692b80: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x692b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x692b84: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x692b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x692b88: 0x2442dd10  addiu       $v0, $v0, -0x22F0
    ctx->pc = 0x692b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958352));
    // 0x692b8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x692b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x692b90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x692b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x692b94: 0x800008  jr          $a0
    ctx->pc = 0x692B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x692B9Cu: goto label_692b9c;
            case 0x692BACu: goto label_692bac;
            case 0x692BD8u: goto label_692bd8;
            case 0x692C14u: goto label_692c14;
            case 0x692C24u: goto label_692c24;
            case 0x692C34u: goto label_692c34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692B94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x692B9Cu;
label_692b9c:
    // 0x692b9c: 0xc19fedc  jal         func_67FB70
    ctx->pc = 0x692B9Cu;
    SET_GPR_U32(ctx, 31, 0x692BA4u);
    ctx->pc = 0x67FB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FB70u, 0x692B9Cu, 0x692BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692BA4u;
label_692ba4:
    // 0x692ba4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x692BA4u;
    {
        const bool branch_taken_0x692ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692BA4u;
        // 0x692ba8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692ba4) {
            ctx->pc = 0x692C4Cu;
            goto label_692c4c;
        }
    }
    ctx->pc = 0x692BACu;
label_692bac:
    // 0x692bac: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x692BACu;
    SET_GPR_U32(ctx, 31, 0x692BB4u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x692BACu, 0x692BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692BB4u;
label_692bb4:
    // 0x692bb4: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x692bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x692bb8: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x692bb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x692bbc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x692bbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x692bc0: 0x0  nop
    ctx->pc = 0x692bc0u;
    // NOP
    // 0x692bc4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x692bc4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x692bc8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x692bc8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x692bcc: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x692bccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x692bd0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x692BD0u;
    {
        const bool branch_taken_0x692bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692BD0u;
        // 0x692bd4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692bd0) {
            ctx->pc = 0x692C4Cu;
            goto label_692c4c;
        }
    }
    ctx->pc = 0x692BD8u;
label_692bd8:
    // 0x692bd8: 0xc184ce6  jal         func_613398
    ctx->pc = 0x692BD8u;
    SET_GPR_U32(ctx, 31, 0x692BE0u);
    ctx->pc = 0x613398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613398u, 0x692BD8u, 0x692BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692BE0u;
label_692be0:
    // 0x692be0: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x692be0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x692be4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x692be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x692be8: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x692be8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x692bec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x692becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x692bf0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x692bf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x692bf4: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x692bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x692bf8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x692bf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x692bfc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x692bfcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x692c00: 0x0  nop
    ctx->pc = 0x692c00u;
    // NOP
    // 0x692c04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x692c04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x692c08: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x692c08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x692c0c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x692C0Cu;
    {
        const bool branch_taken_0x692c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692C0Cu;
        // 0x692c10: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x692c0c) {
            ctx->pc = 0x692C4Cu;
            goto label_692c4c;
        }
    }
    ctx->pc = 0x692C14u;
label_692c14:
    // 0x692c14: 0xc19feec  jal         func_67FBB0
    ctx->pc = 0x692C14u;
    SET_GPR_U32(ctx, 31, 0x692C1Cu);
    ctx->pc = 0x67FBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FBB0u, 0x692C14u, 0x692C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692C1Cu;
label_692c1c:
    // 0x692c1c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x692C1Cu;
    {
        const bool branch_taken_0x692c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692C1Cu;
        // 0x692c20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692c1c) {
            ctx->pc = 0x692C4Cu;
            goto label_692c4c;
        }
    }
    ctx->pc = 0x692C24u;
label_692c24:
    // 0x692c24: 0xc19fefe  jal         func_67FBF8
    ctx->pc = 0x692C24u;
    SET_GPR_U32(ctx, 31, 0x692C2Cu);
    ctx->pc = 0x67FBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FBF8u, 0x692C24u, 0x692C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692C2Cu;
label_692c2c:
    // 0x692c2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x692C2Cu;
    {
        const bool branch_taken_0x692c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692C2Cu;
        // 0x692c30: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692c2c) {
            ctx->pc = 0x692C4Cu;
            goto label_692c4c;
        }
    }
    ctx->pc = 0x692C34u;
label_692c34:
    // 0x692c34: 0xc19ff12  jal         func_67FC48
    ctx->pc = 0x692C34u;
    SET_GPR_U32(ctx, 31, 0x692C3Cu);
    ctx->pc = 0x692C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692C34u;
    // 0x692c38: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FC48u, 0x692C34u, 0x692C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692C3Cu;
label_692c3c:
    // 0x692c3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x692C3Cu;
    {
        const bool branch_taken_0x692c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692C3Cu;
        // 0x692c40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692c3c) {
            ctx->pc = 0x692C50u;
            goto label_692c50;
        }
    }
    ctx->pc = 0x692C44u;
label_692c44:
    // 0x692c44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x692C44u;
    {
        const bool branch_taken_0x692c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692C44u;
        // 0x692c48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692c44) {
            ctx->pc = 0x692C50u;
            goto label_692c50;
        }
    }
    ctx->pc = 0x692C4Cu;
label_692c4c:
    // 0x692c4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x692c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_692c50:
    // 0x692c50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x692c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x692c54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x692c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x692c58: 0x3e00008  jr          $ra
    ctx->pc = 0x692C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692C58u;
        // 0x692c5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x692C60u;
}
