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

// Function: sub_006331E8
// Address: 0x6331e8 - 0x633328
void sub_006331E8_0x6331e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006331E8_0x6331e8");
#endif

    switch (ctx->pc) {
        case 0x633230u: goto label_633230;
        case 0x633240u: goto label_633240;
        case 0x633248u: goto label_633248;
        case 0x633254u: goto label_633254;
        case 0x633264u: goto label_633264;
        case 0x633284u: goto label_633284;
        case 0x633290u: goto label_633290;
        case 0x6332a0u: goto label_6332a0;
        case 0x6332a8u: goto label_6332a8;
        case 0x6332d4u: goto label_6332d4;
        case 0x6332dcu: goto label_6332dc;
        default: break;
    }

    ctx->pc = 0x6331e8u;

    // 0x6331e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6331e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6331ec: 0x24c401b0  addiu       $a0, $a2, 0x1B0
    ctx->pc = 0x6331ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    // 0x6331f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6331f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6331f4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6331f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6331f8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6331f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6331fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6331fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x633200: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x633200u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633204: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x633204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x633208: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x633208u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63320c: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x63320cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x633210: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x633210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x633214: 0x3c1400ff  lui         $s4, 0xFF
    ctx->pc = 0x633214u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)255 << 16));
    // 0x633218: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x633218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63321c: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x63321cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x633220: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x633220u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x633224: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x633224u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x633228: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x633228u;
    SET_GPR_U32(ctx, 31, 0x633230u);
    ctx->pc = 0x63322Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633228u;
    // 0x63322c: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x633228u, 0x633230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633230u;
label_633230:
    // 0x633230: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x633230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x633234: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x633234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x633238: 0x0  nop
    ctx->pc = 0x633238u;
    // NOP
    // 0x63323c: 0x46010540  add.s       $f21, $f0, $f1
    ctx->pc = 0x63323cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_633240:
    // 0x633240: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x633240u;
    SET_GPR_U32(ctx, 31, 0x633248u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x633240u, 0x633248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633248u;
label_633248:
    // 0x633248: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x633248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63324c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x63324Cu;
    SET_GPR_U32(ctx, 31, 0x633254u);
    ctx->pc = 0x633250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63324Cu;
    // 0x633250: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x63324Cu, 0x633254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633254u;
label_633254:
    // 0x633254: 0x245001b0  addiu       $s0, $v0, 0x1B0
    ctx->pc = 0x633254u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x633258: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x633258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63325c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x63325Cu;
    SET_GPR_U32(ctx, 31, 0x633264u);
    ctx->pc = 0x633260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63325Cu;
    // 0x633260: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x63325Cu, 0x633264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633264u;
label_633264:
    // 0x633264: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x633264u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x633268: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x633268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63326c: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x63326cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x633270: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x633270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633274: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x633274u;
    {
        const bool branch_taken_0x633274 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x633278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633274u;
        // 0x633278: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633274) {
            ctx->pc = 0x6332ECu;
            goto label_6332ec;
        }
    }
    ctx->pc = 0x63327Cu;
    // 0x63327c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x63327Cu;
    SET_GPR_U32(ctx, 31, 0x633284u);
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x63327Cu, 0x633284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633284u;
label_633284:
    // 0x633284: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x633284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x633288: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x633288u;
    SET_GPR_U32(ctx, 31, 0x633290u);
    ctx->pc = 0x63328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633288u;
    // 0x63328c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x633288u, 0x633290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633290u;
label_633290:
    // 0x633290: 0x548024  and         $s0, $v0, $s4
    ctx->pc = 0x633290u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x633294: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x633294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x633298: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x633298u;
    SET_GPR_U32(ctx, 31, 0x6332A0u);
    ctx->pc = 0x63329Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633298u;
    // 0x63329c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x633298u, 0x6332A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6332A0u;
label_6332a0:
    // 0x6332a0: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x6332A0u;
    SET_GPR_U32(ctx, 31, 0x6332A8u);
    ctx->pc = 0x6332A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6332A0u;
    // 0x6332a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x6332A0u, 0x6332A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6332A8u;
label_6332a8:
    // 0x6332a8: 0x4614ad01  sub.s       $f20, $f21, $f20
    ctx->pc = 0x6332a8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x6332ac: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x6332acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6332b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6332b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6332b4: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x6332b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x6332b8: 0x0  nop
    ctx->pc = 0x6332b8u;
    // NOP
    // 0x6332bc: 0x0  nop
    ctx->pc = 0x6332bcu;
    // NOP
    // 0x6332c0: 0x4615a503  div.s       $f20, $f20, $f21
    ctx->pc = 0x6332c0u;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[21];
    // 0x6332c4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6332c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6332c8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x6332c8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x6332cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6332CCu;
    SET_GPR_U32(ctx, 31, 0x6332D4u);
    ctx->pc = 0x6332D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6332CCu;
    // 0x6332d0: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6332CCu, 0x6332D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6332D4u;
label_6332d4:
    // 0x6332d4: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x6332D4u;
    SET_GPR_U32(ctx, 31, 0x6332DCu);
    ctx->pc = 0x6332D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6332D4u;
    // 0x6332d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x6332D4u, 0x6332DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6332DCu;
label_6332dc:
    // 0x6332dc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6332dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6332e0: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x6332e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6332e4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x6332e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x6332e8: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x6332e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_6332ec:
    // 0x6332ec: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x6332ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6332f0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x6332f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6332f4: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x6332f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6332f8: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x6332F8u;
    {
        const bool branch_taken_0x6332f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6332FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6332F8u;
        // 0x6332fc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6332f8) {
            ctx->pc = 0x633240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_633240;
        }
    }
    ctx->pc = 0x633300u;
    // 0x633300: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x633300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x633304: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x633304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x633308: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x633308u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63330c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x63330cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x633310: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x633310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x633314: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x633314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x633318: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x633318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x63331c: 0x3e00008  jr          $ra
    ctx->pc = 0x63331Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63331Cu;
        // 0x633320: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63331Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633324u;
    // 0x633324: 0x0  nop
    ctx->pc = 0x633324u;
    // NOP
}
