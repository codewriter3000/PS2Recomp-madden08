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

// Function: FUN_008330b8
// Address: 0x8330b8 - 0x8331e0
void FUN_008330b8_0x8330b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008330b8_0x8330b8");
#endif

    switch (ctx->pc) {
        case 0x8330dcu: goto label_8330dc;
        case 0x8330f8u: goto label_8330f8;
        case 0x833108u: goto label_833108;
        case 0x83313cu: goto label_83313c;
        case 0x833148u: goto label_833148;
        case 0x83317cu: goto label_83317c;
        case 0x83318cu: goto label_83318c;
        case 0x8331a8u: goto label_8331a8;
        case 0x8331b8u: goto label_8331b8;
        default: break;
    }

    ctx->pc = 0x8330b8u;

    // 0x8330b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x8330b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x8330bc: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x8330bcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x8330c0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x8330c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x8330c4: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x8330c4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x8330c8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x8330c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x8330cc: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x8330ccu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x8330d0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x8330d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x8330d4: 0xc20d12a  jal         func_8344A8
    ctx->pc = 0x8330D4u;
    SET_GPR_U32(ctx, 31, 0x8330DCu);
    ctx->pc = 0x8330D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8330D4u;
    // 0x8330d8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8344A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8344A8u, 0x8330D4u, 0x8330DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8330DCu;
label_8330dc:
    // 0x8330dc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x8330dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x8330e0: 0x8c50f5c0  lw          $s0, -0xA40($v0)
    ctx->pc = 0x8330e0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x8FF5C0u));
    // 0x8330e4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x8330e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8330e8: 0x12030035  beq         $s0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x8330E8u;
    {
        const bool branch_taken_0x8330e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x8330ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8330E8u;
        // 0x8330ec: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8330e8) {
            ctx->pc = 0x8331C0u;
            goto label_8331c0;
        }
    }
    ctx->pc = 0x8330F0u;
    // 0x8330f0: 0xc1e240a  jal         func_789028
    ctx->pc = 0x8330F0u;
    SET_GPR_U32(ctx, 31, 0x8330F8u);
    ctx->pc = 0x8330F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8330F0u;
    // 0x8330f4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789028u, 0x8330F0u, 0x8330F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8330F8u;
label_8330f8:
    // 0x8330f8: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x8330F8u;
    {
        const bool branch_taken_0x8330f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8330FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8330F8u;
        // 0x8330fc: 0x4600b006  mov.s       $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8330f8) {
            ctx->pc = 0x8331C4u;
            goto label_8331c4;
        }
    }
    ctx->pc = 0x833100u;
    // 0x833100: 0xc1e240a  jal         func_789028
    ctx->pc = 0x833100u;
    SET_GPR_U32(ctx, 31, 0x833108u);
    ctx->pc = 0x833104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833100u;
    // 0x833104: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789028u, 0x833100u, 0x833108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833108u;
label_833108:
    // 0x833108: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x833108u;
    {
        const bool branch_taken_0x833108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833108u;
        // 0x83310c: 0x4600b006  mov.s       $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x833108) {
            ctx->pc = 0x8331C4u;
            goto label_8331c4;
        }
    }
    ctx->pc = 0x833110u;
    // 0x833110: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x833110u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x833114: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x833114u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x833118: 0x0  nop
    ctx->pc = 0x833118u;
    // NOP
    // 0x83311c: 0x45020029  bc1fl       . + 4 + (0x29 << 2)
    ctx->pc = 0x83311Cu;
    {
        const bool branch_taken_0x83311c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x83311c) {
            ctx->pc = 0x833120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83311Cu;
            // 0x833120: 0x4600b006  mov.s       $f0, $f22 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8331C4u;
            goto label_8331c4;
        }
    }
    ctx->pc = 0x833124u;
    // 0x833124: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x833124u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x833128: 0x0  nop
    ctx->pc = 0x833128u;
    // NOP
    // 0x83312c: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x83312Cu;
    {
        const bool branch_taken_0x83312c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x833130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83312Cu;
        // 0x833130: 0x4600b006  mov.s       $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83312c) {
            ctx->pc = 0x8331C4u;
            goto label_8331c4;
        }
    }
    ctx->pc = 0x833134u;
    // 0x833134: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x833134u;
    SET_GPR_U32(ctx, 31, 0x83313Cu);
    ctx->pc = 0x833138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833134u;
    // 0x833138: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x833134u, 0x83313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83313Cu;
label_83313c:
    // 0x83313c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x83313cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x833140: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x833140u;
    SET_GPR_U32(ctx, 31, 0x833148u);
    ctx->pc = 0x833144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833140u;
    // 0x833144: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x833140u, 0x833148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833148u;
label_833148:
    // 0x833148: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x833148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x83314c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x83314cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x833150: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x833150u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833154: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x833154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x833158: 0x24634248  addiu       $v1, $v1, 0x4248
    ctx->pc = 0x833158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16968));
    // 0x83315c: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x83315cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x833160: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x833160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x833164: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x833164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x833168: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x833168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x83316c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83316Cu;
    {
        const bool branch_taken_0x83316c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x833170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83316Cu;
        // 0x833170: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83316c) {
            ctx->pc = 0x833184u;
            goto label_833184;
        }
    }
    ctx->pc = 0x833174u;
    // 0x833174: 0xc1e236e  jal         func_788DB8
    ctx->pc = 0x833174u;
    SET_GPR_U32(ctx, 31, 0x83317Cu);
    ctx->pc = 0x833178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833174u;
    // 0x833178: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x788DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788DB8u, 0x833174u, 0x83317Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83317Cu;
label_83317c:
    // 0x83317c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x83317Cu;
    {
        const bool branch_taken_0x83317c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x833180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83317Cu;
        // 0x833180: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83317c) {
            ctx->pc = 0x833198u;
            goto label_833198;
        }
    }
    ctx->pc = 0x833184u;
label_833184:
    // 0x833184: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x833184u;
    SET_GPR_U32(ctx, 31, 0x83318Cu);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x833184u, 0x83318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83318Cu;
label_83318c:
    // 0x83318c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x83318cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x833190: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x833190u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x833194: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x833194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_833198:
    // 0x833198: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x833198u;
    {
        const bool branch_taken_0x833198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x833198) {
            ctx->pc = 0x8331B0u;
            goto label_8331b0;
        }
    }
    ctx->pc = 0x8331A0u;
    // 0x8331a0: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x8331A0u;
    SET_GPR_U32(ctx, 31, 0x8331A8u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x8331A0u, 0x8331A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8331A8u;
label_8331a8:
    // 0x8331a8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x8331a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8331ac: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8331acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_8331b0:
    // 0x8331b0: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x8331B0u;
    SET_GPR_U32(ctx, 31, 0x8331B8u);
    ctx->pc = 0x8331B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8331B0u;
    // 0x8331b4: 0xdfa40018  ld          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x8331B0u, 0x8331B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8331B8u;
label_8331b8:
    // 0x8331b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8331B8u;
    {
        const bool branch_taken_0x8331b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8331BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8331B8u;
        // 0x8331bc: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8331b8) {
            ctx->pc = 0x8331C8u;
            goto label_8331c8;
        }
    }
    ctx->pc = 0x8331C0u;
label_8331c0:
    // 0x8331c0: 0x4600b006  mov.s       $f0, $f22
    ctx->pc = 0x8331c0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[22]);
label_8331c4:
    // 0x8331c4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x8331c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_8331c8:
    // 0x8331c8: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x8331c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8331cc: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x8331ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x8331d0: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x8331d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x8331d4: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x8331d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x8331d8: 0x3e00008  jr          $ra
    ctx->pc = 0x8331D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8331DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8331D8u;
        // 0x8331dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8331D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8331E0u;
}
