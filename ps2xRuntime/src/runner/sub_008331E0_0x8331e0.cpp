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

// Function: sub_008331E0
// Address: 0x8331e0 - 0x833358
void sub_008331E0_0x8331e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008331E0_0x8331e0");
#endif

    switch (ctx->pc) {
        case 0x833204u: goto label_833204;
        case 0x83321cu: goto label_83321c;
        case 0x83325cu: goto label_83325c;
        case 0x8332d0u: goto label_8332d0;
        case 0x8332f0u: goto label_8332f0;
        case 0x833300u: goto label_833300;
        case 0x83331cu: goto label_83331c;
        case 0x83332cu: goto label_83332c;
        default: break;
    }

    ctx->pc = 0x8331e0u;

    // 0x8331e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x8331e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x8331e4: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x8331e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x8331e8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x8331e8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x8331ec: 0xffb10040  sd          $s1, 0x40($sp)
    ctx->pc = 0x8331ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 17));
    // 0x8331f0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x8331f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x8331f4: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x8331f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x8331f8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x8331f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x8331fc: 0xc20d1e4  jal         func_834790
    ctx->pc = 0x8331FCu;
    SET_GPR_U32(ctx, 31, 0x833204u);
    ctx->pc = 0x833200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8331FCu;
    // 0x833200: 0x3c110090  lui         $s1, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x834790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x834790u, 0x8331FCu, 0x833204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833204u;
label_833204:
    // 0x833204: 0x8e30f5c0  lw          $s0, -0xA40($s1)
    ctx->pc = 0x833204u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294964672)));
    // 0x833208: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x833208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x83320c: 0x1202004a  beq         $s0, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x83320Cu;
    {
        const bool branch_taken_0x83320c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x833210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83320Cu;
        // 0x833210: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83320c) {
            ctx->pc = 0x833338u;
            goto label_833338;
        }
    }
    ctx->pc = 0x833214u;
    // 0x833214: 0xc1e2400  jal         func_789000
    ctx->pc = 0x833214u;
    SET_GPR_U32(ctx, 31, 0x83321Cu);
    ctx->pc = 0x833218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833214u;
    // 0x833218: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789000u, 0x833214u, 0x83321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83321Cu;
label_83321c:
    // 0x83321c: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x83321Cu;
    {
        const bool branch_taken_0x83321c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x833220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83321Cu;
        // 0x833220: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83321c) {
            ctx->pc = 0x833338u;
            goto label_833338;
        }
    }
    ctx->pc = 0x833224u;
    // 0x833224: 0x3c0142b1  lui         $at, 0x42B1
    ctx->pc = 0x833224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17073 << 16));
    // 0x833228: 0x34217180  ori         $at, $at, 0x7180
    ctx->pc = 0x833228u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29056);
    // 0x83322c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x83322cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x833230: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x833230u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x833234: 0x0  nop
    ctx->pc = 0x833234u;
    // NOP
    // 0x833238: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x833238u;
    {
        const bool branch_taken_0x833238 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x83323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833238u;
        // 0x83323c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833238) {
            ctx->pc = 0x83329Cu;
            goto label_83329c;
        }
    }
    ctx->pc = 0x833240u;
    // 0x833240: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x833240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x833244: 0x24424258  addiu       $v0, $v0, 0x4258
    ctx->pc = 0x833244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16984));
    // 0x833248: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x833248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x83324c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x83324cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x833250: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x833250u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x833254: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x833254u;
    SET_GPR_U32(ctx, 31, 0x83325Cu);
    ctx->pc = 0x833258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833254u;
    // 0x833258: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x833254u, 0x83325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83325Cu;
label_83325c:
    // 0x83325c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x83325cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x833260: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x833260u;
    {
        const bool branch_taken_0x833260 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x833264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833260u;
        // 0x833264: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833260) {
            ctx->pc = 0x833278u;
            goto label_833278;
        }
    }
    ctx->pc = 0x833268u;
    // 0x833268: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x833268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x83326c: 0xdc224260  ld          $v0, 0x4260($at)
    ctx->pc = 0x83326cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x904260u));
    // 0x833270: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x833270u;
    {
        const bool branch_taken_0x833270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833270u;
        // 0x833274: 0xffa20018  sd          $v0, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833270) {
            ctx->pc = 0x833284u;
            goto label_833284;
        }
    }
    ctx->pc = 0x833278u;
label_833278:
    // 0x833278: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x833278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x83327c: 0xdc43f5b8  ld          $v1, -0xA48($v0)
    ctx->pc = 0x83327cu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x8FF5B8u));
    // 0x833280: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x833280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
label_833284:
    // 0x833284: 0x8e23f5c0  lw          $v1, -0xA40($s1)
    ctx->pc = 0x833284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294964672)));
    // 0x833288: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x833288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x83328c: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x83328Cu;
    {
        const bool branch_taken_0x83328c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x83328c) {
            ctx->pc = 0x8332F8u;
            goto label_8332f8;
        }
    }
    ctx->pc = 0x833294u;
    // 0x833294: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x833294u;
    {
        const bool branch_taken_0x833294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x833294) {
            ctx->pc = 0x8332E8u;
            goto label_8332e8;
        }
    }
    ctx->pc = 0x83329Cu;
label_83329c:
    // 0x83329c: 0x3c01c2cf  lui         $at, 0xC2CF
    ctx->pc = 0x83329cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49871 << 16));
    // 0x8332a0: 0x3421f1b5  ori         $at, $at, 0xF1B5
    ctx->pc = 0x8332a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61877);
    // 0x8332a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8332a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8332a8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x8332a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8332ac: 0x0  nop
    ctx->pc = 0x8332acu;
    // NOP
    // 0x8332b0: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x8332B0u;
    {
        const bool branch_taken_0x8332b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x8332B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8332B0u;
        // 0x8332b4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8332b0) {
            ctx->pc = 0x833334u;
            goto label_833334;
        }
    }
    ctx->pc = 0x8332B8u;
    // 0x8332b8: 0x24424258  addiu       $v0, $v0, 0x4258
    ctx->pc = 0x8332b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16984));
    // 0x8332bc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8332bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x8332c0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x8332c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x8332c4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x8332c4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x8332c8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x8332C8u;
    SET_GPR_U32(ctx, 31, 0x8332D0u);
    ctx->pc = 0x8332CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8332C8u;
    // 0x8332cc: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x8332C8u, 0x8332D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8332D0u;
label_8332d0:
    // 0x8332d0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x8332d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8332d4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x8332d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x8332d8: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x8332d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x8332dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8332dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8332e0: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8332E0u;
    {
        const bool branch_taken_0x8332e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x8332E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8332E0u;
        // 0x8332e4: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8332e0) {
            ctx->pc = 0x8332F8u;
            goto label_8332f8;
        }
    }
    ctx->pc = 0x8332E8u;
label_8332e8:
    // 0x8332e8: 0xc1e236e  jal         func_788DB8
    ctx->pc = 0x8332E8u;
    SET_GPR_U32(ctx, 31, 0x8332F0u);
    ctx->pc = 0x8332ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8332E8u;
    // 0x8332ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x788DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788DB8u, 0x8332E8u, 0x8332F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8332F0u;
label_8332f0:
    // 0x8332f0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8332F0u;
    {
        const bool branch_taken_0x8332f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8332F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8332F0u;
        // 0x8332f4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8332f0) {
            ctx->pc = 0x83330Cu;
            goto label_83330c;
        }
    }
    ctx->pc = 0x8332F8u;
label_8332f8:
    // 0x8332f8: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x8332F8u;
    SET_GPR_U32(ctx, 31, 0x833300u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x8332F8u, 0x833300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833300u;
label_833300:
    // 0x833300: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x833300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x833304: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x833304u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x833308: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x833308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_83330c:
    // 0x83330c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83330Cu;
    {
        const bool branch_taken_0x83330c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83330c) {
            ctx->pc = 0x833324u;
            goto label_833324;
        }
    }
    ctx->pc = 0x833314u;
    // 0x833314: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x833314u;
    SET_GPR_U32(ctx, 31, 0x83331Cu);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x833314u, 0x83331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83331Cu;
label_83331c:
    // 0x83331c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x83331cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x833320: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x833320u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_833324:
    // 0x833324: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x833324u;
    SET_GPR_U32(ctx, 31, 0x83332Cu);
    ctx->pc = 0x833328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833324u;
    // 0x833328: 0xdfa40018  ld          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x833324u, 0x83332Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83332Cu;
label_83332c:
    // 0x83332c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x83332Cu;
    {
        const bool branch_taken_0x83332c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83332Cu;
        // 0x833330: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83332c) {
            ctx->pc = 0x83333Cu;
            goto label_83333c;
        }
    }
    ctx->pc = 0x833334u;
label_833334:
    // 0x833334: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x833334u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_833338:
    // 0x833338: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x833338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_83333c:
    // 0x83333c: 0xdfb10040  ld          $s1, 0x40($sp)
    ctx->pc = 0x83333cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x833340: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x833340u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x833344: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x833344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x833348: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x833348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x83334c: 0x3e00008  jr          $ra
    ctx->pc = 0x83334Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x833350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83334Cu;
        // 0x833350: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83334Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x833354u;
    // 0x833354: 0x0  nop
    ctx->pc = 0x833354u;
    // NOP
}
