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

// Function: FUN_0066c3d0
// Address: 0x66c3d0 - 0x66c680
void FUN_0066c3d0_0x66c3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066c3d0_0x66c3d0");
#endif

    switch (ctx->pc) {
        case 0x66c418u: goto label_66c418;
        case 0x66c430u: goto label_66c430;
        case 0x66c5e8u: goto label_66c5e8;
        case 0x66c648u: goto label_66c648;
        default: break;
    }

    ctx->pc = 0x66c3d0u;

    // 0x66c3d0: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x66c3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x66c3d4: 0x7fb00200  sq          $s0, 0x200($sp)
    ctx->pc = 0x66c3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 16));
    // 0x66c3d8: 0x7fb601a0  sq          $s6, 0x1A0($sp)
    ctx->pc = 0x66c3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 22));
    // 0x66c3dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66c3dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c3e0: 0x7fb70190  sq          $s7, 0x190($sp)
    ctx->pc = 0x66c3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 23));
    // 0x66c3e4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x66c3e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c3e8: 0x7fbe0180  sq          $fp, 0x180($sp)
    ctx->pc = 0x66c3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 30));
    // 0x66c3ec: 0x27a50160  addiu       $a1, $sp, 0x160
    ctx->pc = 0x66c3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x66c3f0: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66c3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66c3f4: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x66c3f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c3f8: 0x7fb101f0  sq          $s1, 0x1F0($sp)
    ctx->pc = 0x66c3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 17));
    // 0x66c3fc: 0x7fb201e0  sq          $s2, 0x1E0($sp)
    ctx->pc = 0x66c3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 18));
    // 0x66c400: 0x7fb301d0  sq          $s3, 0x1D0($sp)
    ctx->pc = 0x66c400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 19));
    // 0x66c404: 0x7fb401c0  sq          $s4, 0x1C0($sp)
    ctx->pc = 0x66c404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 20));
    // 0x66c408: 0x7fb501b0  sq          $s5, 0x1B0($sp)
    ctx->pc = 0x66c408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 21));
    // 0x66c40c: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x66c40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x66c410: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66C410u;
    SET_GPR_U32(ctx, 31, 0x66C418u);
    ctx->pc = 0x66C414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C410u;
    // 0x66c414: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66C410u, 0x66C418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C418u;
label_66c418:
    // 0x66c418: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66c418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66c41c: 0x8fa60160  lw          $a2, 0x160($sp)
    ctx->pc = 0x66c41cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66c420: 0x24a55548  addiu       $a1, $a1, 0x5548
    ctx->pc = 0x66c420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21832));
    // 0x66c424: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66c424u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c428: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C428u;
    SET_GPR_U32(ctx, 31, 0x66C430u);
    ctx->pc = 0x66C42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C428u;
    // 0x66c42c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C428u, 0x66C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C430u;
label_66c430:
    // 0x66c430: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c430u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c434: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C434u;
    {
        const bool branch_taken_0x66c434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C434u;
        // 0x66c438: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c434) {
            ctx->pc = 0x66C454u;
            goto label_66c454;
        }
    }
    ctx->pc = 0x66C43Cu;
    // 0x66c43c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C43Cu;
    {
        const bool branch_taken_0x66c43c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C43Cu;
        // 0x66c440: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c43c) {
            ctx->pc = 0x66C454u;
            goto label_66c454;
        }
    }
    ctx->pc = 0x66C444u;
    // 0x66c444: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C444u;
    {
        const bool branch_taken_0x66c444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C444u;
        // 0x66c448: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c444) {
            ctx->pc = 0x66C454u;
            goto label_66c454;
        }
    }
    ctx->pc = 0x66C44Cu;
    // 0x66c44c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C44Cu;
    {
        const bool branch_taken_0x66c44c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C44Cu;
        // 0x66c450: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c44c) {
            ctx->pc = 0x66C458u;
            goto label_66c458;
        }
    }
    ctx->pc = 0x66C454u;
label_66c454:
    // 0x66c454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c458:
    // 0x66c458: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x66C458u;
    {
        const bool branch_taken_0x66c458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C458u;
        // 0x66c45c: 0x9fa20160  lwu         $v0, 0x160($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c458) {
            ctx->pc = 0x66C64Cu;
            goto label_66c64c;
        }
    }
    ctx->pc = 0x66C460u;
    // 0x66c460: 0x3c036172  lui         $v1, 0x6172
    ctx->pc = 0x66c460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24946 << 16));
    // 0x66c464: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x66c464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x66c468: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x66c468u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66c46c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66c46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66c470: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c474: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x66c474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x66c478: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x66c478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66c47c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x66c47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x66c480: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x66c480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x66c484: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x66c484u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66c488: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x66c488u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x66c48c: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x66c48cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x66c490: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x66c490u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x66c494: 0x34c60010  ori         $a2, $a2, 0x10
    ctx->pc = 0x66c494u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    // 0x66c498: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x66c498u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x66c49c: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x66c49cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x66c4a0: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x66c4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x66c4a4: 0x27a500c8  addiu       $a1, $sp, 0xC8
    ctx->pc = 0x66c4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x66c4a8: 0xafb300a0  sw          $s3, 0xA0($sp)
    ctx->pc = 0x66c4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 19));
    // 0x66c4ac: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x66c4acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x66c4b0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66c4b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x66c4b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66c4b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66c4b8: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x66c4b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x66c4bc: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x66c4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x66c4c0: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x66c4c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x66c4c4: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x66c4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x66c4c8: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x66c4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x66c4cc: 0x34636367  ori         $v1, $v1, 0x6367
    ctx->pc = 0x66c4ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25447);
    // 0x66c4d0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66c4d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66c4d4: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66c4d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66c4d8: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x66c4d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x66c4dc: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x66c4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66c4e0: 0x3c146163  lui         $s4, 0x6163
    ctx->pc = 0x66c4e0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24931 << 16));
    // 0x66c4e4: 0x36946367  ori         $s4, $s4, 0x6367
    ctx->pc = 0x66c4e4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)25447);
    // 0x66c4e8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x66c4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x66c4ec: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x66c4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66c4f0: 0x3c0a6372  lui         $t2, 0x6372
    ctx->pc = 0x66c4f0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25458 << 16));
    // 0x66c4f4: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x66c4f4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x66c4f8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c4fc: 0x27a900f0  addiu       $t1, $sp, 0xF0
    ctx->pc = 0x66c4fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x66c500: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x66c500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
    // 0x66c504: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x66c504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66c508: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x66c508u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x66c50c: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x66c50cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x66c510: 0xffa300d0  sd          $v1, 0xD0($sp)
    ctx->pc = 0x66c510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 3));
    // 0x66c514: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x66c514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x66c518: 0xafad00c8  sw          $t5, 0xC8($sp)
    ctx->pc = 0x66c518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 13));
    // 0x66c51c: 0x27ac0118  addiu       $t4, $sp, 0x118
    ctx->pc = 0x66c51cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x66c520: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x66c520u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x66c524: 0x3c046379  lui         $a0, 0x6379
    ctx->pc = 0x66c524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25465 << 16));
    // 0x66c528: 0x34846367  ori         $a0, $a0, 0x6367
    ctx->pc = 0x66c528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25447);
    // 0x66c52c: 0xffa200e0  sd          $v0, 0xE0($sp)
    ctx->pc = 0x66c52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 2));
    // 0x66c530: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x66c530u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c534: 0x9fa20160  lwu         $v0, 0x160($sp)
    ctx->pc = 0x66c534u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66c538: 0x27af0140  addiu       $t7, $sp, 0x140
    ctx->pc = 0x66c538u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x66c53c: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x66c53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x66c540: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x66c540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66c544: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c548: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66c548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66c54c: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66c54cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66c550: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x66c550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x66c554: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x66c554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x66c558: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x66c558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x66c55c: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x66c55cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x66c560: 0xace90008  sw          $t1, 0x8($a3)
    ctx->pc = 0x66c560u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 9));
    // 0x66c564: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x66c564u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x66c568: 0xacf20010  sw          $s2, 0x10($a3)
    ctx->pc = 0x66c568u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 18));
    // 0x66c56c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x66c56cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c570: 0xad260020  sw          $a2, 0x20($t1)
    ctx->pc = 0x66c570u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 6));
    // 0x66c574: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x66c574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c578: 0xafb300f0  sw          $s3, 0xF0($sp)
    ctx->pc = 0x66c578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 19));
    // 0x66c57c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66c57cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c580: 0xad310010  sw          $s1, 0x10($t1)
    ctx->pc = 0x66c580u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 17));
    // 0x66c584: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66c584u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c588: 0xad2c0008  sw          $t4, 0x8($t1)
    ctx->pc = 0x66c588u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 12));
    // 0x66c58c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x66c58cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c590: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x66c590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x66c594: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x66c594u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66c598: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x66c598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66c59c: 0xafa30108  sw          $v1, 0x108($sp)
    ctx->pc = 0x66c59cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
    // 0x66c5a0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c5a4: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x66c5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
    // 0x66c5a8: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x66c5a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x66c5ac: 0xafad0118  sw          $t5, 0x118($sp)
    ctx->pc = 0x66c5acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 13));
    // 0x66c5b0: 0xffa40120  sd          $a0, 0x120($sp)
    ctx->pc = 0x66c5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 4));
    // 0x66c5b4: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x66c5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x66c5b8: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x66c5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x66c5bc: 0xffa20130  sd          $v0, 0x130($sp)
    ctx->pc = 0x66c5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 2));
    // 0x66c5c0: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x66c5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66c5c4: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x66c5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x66c5c8: 0xafa30140  sw          $v1, 0x140($sp)
    ctx->pc = 0x66c5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 3));
    // 0x66c5cc: 0xafa00148  sw          $zero, 0x148($sp)
    ctx->pc = 0x66c5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
    // 0x66c5d0: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x66c5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x66c5d4: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66c5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66c5d8: 0xafab014c  sw          $t3, 0x14C($sp)
    ctx->pc = 0x66c5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 11));
    // 0x66c5dc: 0xafb00150  sw          $s0, 0x150($sp)
    ctx->pc = 0x66c5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 16));
    // 0x66c5e0: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x66C5E0u;
    SET_GPR_U32(ctx, 31, 0x66C5E8u);
    ctx->pc = 0x66C5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C5E0u;
    // 0x66c5e4: 0xafa00154  sw          $zero, 0x154($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x66C5E0u, 0x66C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C5E8u;
label_66c5e8:
    // 0x66c5e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c5e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c5ec: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C5ECu;
    {
        const bool branch_taken_0x66c5ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C5ECu;
        // 0x66c5f0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c5ec) {
            ctx->pc = 0x66C60Cu;
            goto label_66c60c;
        }
    }
    ctx->pc = 0x66C5F4u;
    // 0x66c5f4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C5F4u;
    {
        const bool branch_taken_0x66c5f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C5F4u;
        // 0x66c5f8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c5f4) {
            ctx->pc = 0x66C60Cu;
            goto label_66c60c;
        }
    }
    ctx->pc = 0x66C5FCu;
    // 0x66c5fc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C5FCu;
    {
        const bool branch_taken_0x66c5fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C5FCu;
        // 0x66c600: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c5fc) {
            ctx->pc = 0x66C60Cu;
            goto label_66c60c;
        }
    }
    ctx->pc = 0x66C604u;
    // 0x66c604: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C604u;
    {
        const bool branch_taken_0x66c604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C604u;
        // 0x66c608: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c604) {
            ctx->pc = 0x66C610u;
            goto label_66c610;
        }
    }
    ctx->pc = 0x66C60Cu;
label_66c60c:
    // 0x66c60c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c610:
    // 0x66c610: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66C610u;
    {
        const bool branch_taken_0x66c610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C610u;
        // 0x66c614: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c610) {
            ctx->pc = 0x66C64Cu;
            goto label_66c64c;
        }
    }
    ctx->pc = 0x66C618u;
    // 0x66c618: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66c618u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c61c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66c61cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66c620: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x66c620u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x66c624: 0x8fa70160  lw          $a3, 0x160($sp)
    ctx->pc = 0x66c624u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66c628: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66c628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66c62c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x66c62cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c630: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x66c630u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x66c634: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66c634u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66c638: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66c638u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66c63c: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x66c63cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C640u;
    SET_GPR_U32(ctx, 31, 0x66C648u);
    ctx->pc = 0x66C644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C640u;
    // 0x66c644: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C640u, 0x66C648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C648u;
label_66c648:
    // 0x66c648: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c648u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66c64c:
    // 0x66c64c: 0x7bb00200  lq          $s0, 0x200($sp)
    ctx->pc = 0x66c64cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x66c650: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66c650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c654: 0x7bb101f0  lq          $s1, 0x1F0($sp)
    ctx->pc = 0x66c654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x66c658: 0x7bb201e0  lq          $s2, 0x1E0($sp)
    ctx->pc = 0x66c658u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x66c65c: 0x7bb301d0  lq          $s3, 0x1D0($sp)
    ctx->pc = 0x66c65cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x66c660: 0x7bb401c0  lq          $s4, 0x1C0($sp)
    ctx->pc = 0x66c660u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x66c664: 0x7bb501b0  lq          $s5, 0x1B0($sp)
    ctx->pc = 0x66c664u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x66c668: 0x7bb601a0  lq          $s6, 0x1A0($sp)
    ctx->pc = 0x66c668u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x66c66c: 0x7bb70190  lq          $s7, 0x190($sp)
    ctx->pc = 0x66c66cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x66c670: 0x7bbe0180  lq          $fp, 0x180($sp)
    ctx->pc = 0x66c670u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x66c674: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x66c674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x66c678: 0x3e00008  jr          $ra
    ctx->pc = 0x66C678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C678u;
        // 0x66c67c: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66C678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66C680u;
}
