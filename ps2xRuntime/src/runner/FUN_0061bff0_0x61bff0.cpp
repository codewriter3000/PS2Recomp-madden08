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

// Function: FUN_0061bff0
// Address: 0x61bff0 - 0x61c148
void FUN_0061bff0_0x61bff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061bff0_0x61bff0");
#endif

    switch (ctx->pc) {
        case 0x61c014u: goto label_61c014;
        case 0x61c020u: goto label_61c020;
        case 0x61c0a0u: goto label_61c0a0;
        case 0x61c0a8u: goto label_61c0a8;
        default: break;
    }

    ctx->pc = 0x61bff0u;

    // 0x61bff0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x61bff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61bff4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61bff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61bff8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x61bff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x61bffc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x61bffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c000: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x61c000u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x61c004: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x61c004u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x61c008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61c008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61c00c: 0xc1a044c  jal         func_681130
    ctx->pc = 0x61C00Cu;
    SET_GPR_U32(ctx, 31, 0x61C014u);
    ctx->pc = 0x61C010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C00Cu;
    // 0x61c010: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x681130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681130u, 0x61C00Cu, 0x61C014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C014u;
label_61c014:
    // 0x61c014: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x61c014u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x61c018: 0xc1871bc  jal         func_61C6F0
    ctx->pc = 0x61C018u;
    SET_GPR_U32(ctx, 31, 0x61C020u);
    ctx->pc = 0x61C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C018u;
    // 0x61c01c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61C6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C6F0u, 0x61C018u, 0x61C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C020u;
label_61c020:
    // 0x61c020: 0x86220bac  lh          $v0, 0xBAC($s1)
    ctx->pc = 0x61c020u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2988)));
    // 0x61c024: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x61c024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x61c028: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x61c028u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x61c02c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61c02cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61c030: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x61c030u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c034: 0x0  nop
    ctx->pc = 0x61c034u;
    // NOP
    // 0x61c038: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61c038u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61c03c: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x61c03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x61c040: 0x3421d9db  ori         $at, $at, 0xD9DB
    ctx->pc = 0x61c040u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55771);
    // 0x61c044: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61c044u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61c048: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61c048u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61c04c: 0x3c01be18  lui         $at, 0xBE18
    ctx->pc = 0x61c04cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48664 << 16));
    // 0x61c050: 0x34219894  ori         $at, $at, 0x9894
    ctx->pc = 0x61c050u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39060);
    // 0x61c054: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x61c054u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x61c058: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x61c058u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x61c05c: 0x46030d01  sub.s       $f20, $f1, $f3
    ctx->pc = 0x61c05cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x61c060: 0x46146836  c.le.s      $f13, $f20
    ctx->pc = 0x61c060u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61c064: 0x0  nop
    ctx->pc = 0x61c064u;
    // NOP
    // 0x61c068: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x61C068u;
    {
        const bool branch_taken_0x61c068 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61c068) {
            ctx->pc = 0x61C06Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61C068u;
            // 0x61c06c: 0x46006806  mov.s       $f0, $f13 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[13]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61C084u;
            goto label_61c084;
        }
    }
    ctx->pc = 0x61C070u;
    // 0x61c070: 0x3c013e18  lui         $at, 0x3E18
    ctx->pc = 0x61c070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15896 << 16));
    // 0x61c074: 0x34219894  ori         $at, $at, 0x9894
    ctx->pc = 0x61c074u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39060);
    // 0x61c078: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61c078u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61c07c: 0x0  nop
    ctx->pc = 0x61c07cu;
    // NOP
    // 0x61c080: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x61c080u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_61c084:
    // 0x61c084: 0x3c0140d6  lui         $at, 0x40D6
    ctx->pc = 0x61c084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16598 << 16));
    // 0x61c088: 0x3421bca8  ori         $at, $at, 0xBCA8
    ctx->pc = 0x61c088u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)48296);
    // 0x61c08c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x61c08cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x61c090: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x61c090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x61c094: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x61c094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x61c098: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x61C098u;
    SET_GPR_U32(ctx, 31, 0x61C0A0u);
    ctx->pc = 0x61C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C098u;
    // 0x61c09c: 0x460d0342  mul.s       $f13, $f0, $f13 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x61C098u, 0x61C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C0A0u;
label_61c0a0:
    // 0x61c0a0: 0xc1a07d6  jal         func_681F58
    ctx->pc = 0x61C0A0u;
    SET_GPR_U32(ctx, 31, 0x61C0A8u);
    ctx->pc = 0x61C0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C0A0u;
    // 0x61c0a4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681F58u, 0x61C0A0u, 0x61C0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C0A8u;
label_61c0a8:
    // 0x61c0a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61c0a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61c0ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61c0acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c0b0: 0x4600a8c5  abs.s       $f3, $f21
    ctx->pc = 0x61c0b0u;
    ctx->f[3] = FPU_ABS_S(ctx->f[21]);
    // 0x61c0b4: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x61c0b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x61c0b8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61c0b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61c0bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61c0bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61c0c0: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x61c0c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x61c0c4: 0x0  nop
    ctx->pc = 0x61c0c4u;
    // NOP
    // 0x61c0c8: 0x0  nop
    ctx->pc = 0x61c0c8u;
    // NOP
    // 0x61c0cc: 0x4601a503  div.s       $f20, $f20, $f1
    ctx->pc = 0x61c0ccu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[1];
    // 0x61c0d0: 0x4602a502  mul.s       $f20, $f20, $f2
    ctx->pc = 0x61c0d0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x61c0d4: 0x4603a034  c.lt.s      $f20, $f3
    ctx->pc = 0x61c0d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61c0d8: 0x0  nop
    ctx->pc = 0x61c0d8u;
    // NOP
    // 0x61c0dc: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x61C0DCu;
    {
        const bool branch_taken_0x61c0dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61c0dc) {
            ctx->pc = 0x61C11Cu;
            goto label_61c11c;
        }
    }
    ctx->pc = 0x61C0E4u;
    // 0x61c0e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x61c0e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61c0e8: 0x0  nop
    ctx->pc = 0x61c0e8u;
    // NOP
    // 0x61c0ec: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x61c0ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61c0f0: 0x0  nop
    ctx->pc = 0x61c0f0u;
    // NOP
    // 0x61c0f4: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x61C0F4u;
    {
        const bool branch_taken_0x61c0f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61c0f4) {
            ctx->pc = 0x61C0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61C0F4u;
            // 0x61c0f8: 0x4614ad40  add.s       $f21, $f21, $f20 (Delay Slot)
            ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61C100u;
            goto label_61c100;
        }
    }
    ctx->pc = 0x61C0FCu;
    // 0x61c0fc: 0x4614ad41  sub.s       $f21, $f21, $f20
    ctx->pc = 0x61c0fcu;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
label_61c100:
    // 0x61c100: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61c100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61c104: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61c104u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61c108: 0x0  nop
    ctx->pc = 0x61c108u;
    // NOP
    // 0x61c10c: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x61c10cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x61c110: 0x4600ad43  div.s       $f21, $f21, $f0
    ctx->pc = 0x61c110u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[21] = ctx->f[21] / ctx->f[0];
    // 0x61c114: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61C114u;
    {
        const bool branch_taken_0x61c114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61c114) {
            ctx->pc = 0x61C120u;
            goto label_61c120;
        }
    }
    ctx->pc = 0x61C11Cu;
label_61c11c:
    // 0x61c11c: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x61c11cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_61c120:
    // 0x61c120: 0x0  nop
    ctx->pc = 0x61c120u;
    // NOP
    // 0x61c124: 0x0  nop
    ctx->pc = 0x61c124u;
    // NOP
    // 0x61c128: 0x4601a803  div.s       $f0, $f21, $f1
    ctx->pc = 0x61c128u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[0] = ctx->f[21] / ctx->f[1];
    // 0x61c12c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61c12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61c130: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x61c130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61c134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61c134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61c138: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x61c138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x61c13c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x61c13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61c140: 0x3e00008  jr          $ra
    ctx->pc = 0x61C140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61C144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C140u;
        // 0x61c144: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61C140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61C148u;
}
