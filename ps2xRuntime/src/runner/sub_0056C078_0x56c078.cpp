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

// Function: sub_0056C078
// Address: 0x56c078 - 0x56c510
void sub_0056C078_0x56c078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056C078_0x56c078");
#endif

    switch (ctx->pc) {
        case 0x56c0b0u: goto label_56c0b0;
        case 0x56c0b8u: goto label_56c0b8;
        case 0x56c0c4u: goto label_56c0c4;
        case 0x56c2bcu: goto label_56c2bc;
        case 0x56c2d8u: goto label_56c2d8;
        case 0x56c2e8u: goto label_56c2e8;
        case 0x56c2f0u: goto label_56c2f0;
        case 0x56c310u: goto label_56c310;
        case 0x56c318u: goto label_56c318;
        case 0x56c330u: goto label_56c330;
        case 0x56c348u: goto label_56c348;
        case 0x56c3c8u: goto label_56c3c8;
        case 0x56c3d8u: goto label_56c3d8;
        case 0x56c3ecu: goto label_56c3ec;
        case 0x56c404u: goto label_56c404;
        case 0x56c410u: goto label_56c410;
        case 0x56c420u: goto label_56c420;
        case 0x56c428u: goto label_56c428;
        case 0x56c440u: goto label_56c440;
        case 0x56c454u: goto label_56c454;
        case 0x56c494u: goto label_56c494;
        case 0x56c4acu: goto label_56c4ac;
        case 0x56c4d0u: goto label_56c4d0;
        case 0x56c4d8u: goto label_56c4d8;
        case 0x56c4e0u: goto label_56c4e0;
        default: break;
    }

    ctx->pc = 0x56c078u;

    // 0x56c078: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x56c078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x56c07c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x56c07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x56c080: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x56c080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x56c084: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x56c084u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c088: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x56c088u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x56c08c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x56c08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x56c090: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x56c090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c094: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x56c094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x56c098: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x56c098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x56c09c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x56c09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x56c0a0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x56c0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x56c0a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x56c0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x56c0a8: 0xc151478  jal         func_5451E0
    ctx->pc = 0x56C0A8u;
    SET_GPR_U32(ctx, 31, 0x56C0B0u);
    ctx->pc = 0x56C0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C0A8u;
    // 0x56c0ac: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x56C0A8u, 0x56C0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C0B0u;
label_56c0b0:
    // 0x56c0b0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56C0B0u;
    SET_GPR_U32(ctx, 31, 0x56C0B8u);
    ctx->pc = 0x56C0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C0B0u;
    // 0x56c0b4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56C0B0u, 0x56C0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C0B8u;
label_56c0b8:
    // 0x56c0b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56c0b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c0bc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56C0BCu;
    SET_GPR_U32(ctx, 31, 0x56C0C4u);
    ctx->pc = 0x56C0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C0BCu;
    // 0x56c0c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56C0BCu, 0x56C0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C0C4u;
label_56c0c4:
    // 0x56c0c4: 0x54550107  bnel        $v0, $s5, . + 4 + (0x107 << 2)
    ctx->pc = 0x56C0C4u;
    {
        const bool branch_taken_0x56c0c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x56c0c4) {
            ctx->pc = 0x56C0C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56C0C4u;
            // 0x56c0c8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56C4E4u;
            goto label_56c4e4;
        }
    }
    ctx->pc = 0x56C0CCu;
    // 0x56c0cc: 0x56700105  bnel        $s3, $s0, . + 4 + (0x105 << 2)
    ctx->pc = 0x56C0CCu;
    {
        const bool branch_taken_0x56c0cc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 16));
        if (branch_taken_0x56c0cc) {
            ctx->pc = 0x56C0D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56C0CCu;
            // 0x56c0d0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56C4E4u;
            goto label_56c4e4;
        }
    }
    ctx->pc = 0x56C0D4u;
    // 0x56c0d4: 0x2623fff0  addiu       $v1, $s1, -0x10
    ctx->pc = 0x56c0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
    // 0x56c0d8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x56c0d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c0dc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x56c0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x56c0e0: 0x2c620084  sltiu       $v0, $v1, 0x84
    ctx->pc = 0x56c0e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)132) ? 1 : 0);
    // 0x56c0e4: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x56C0E4u;
    {
        const bool branch_taken_0x56c0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C0E4u;
        // 0x56c0e8: 0x2412000c  addiu       $s2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c0e4) {
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C0ECu;
    // 0x56c0ec: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x56c0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x56c0f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x56c0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x56c0f4: 0x24426710  addiu       $v0, $v0, 0x6710
    ctx->pc = 0x56c0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26384));
    // 0x56c0f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56c0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56c0fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x56c0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56c100: 0x800008  jr          $a0
    ctx->pc = 0x56C100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56C108u: goto label_56c108;
            case 0x56C128u: goto label_56c128;
            case 0x56C150u: goto label_56c150;
            case 0x56C158u: goto label_56c158;
            case 0x56C178u: goto label_56c178;
            case 0x56C1A0u: goto label_56c1a0;
            case 0x56C1A8u: goto label_56c1a8;
            case 0x56C1B0u: goto label_56c1b0;
            case 0x56C1B8u: goto label_56c1b8;
            case 0x56C1C0u: goto label_56c1c0;
            case 0x56C1C8u: goto label_56c1c8;
            case 0x56C1D0u: goto label_56c1d0;
            case 0x56C1D8u: goto label_56c1d8;
            case 0x56C1FCu: goto label_56c1fc;
            case 0x56C220u: goto label_56c220;
            case 0x56C268u: goto label_56c268;
            case 0x56C2A8u: goto label_56c2a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56C100u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56C108u;
label_56c108:
    // 0x56c108: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56c108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56c10c: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c10cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c110: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c110u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c114: 0x0  nop
    ctx->pc = 0x56c114u;
    // NOP
    // 0x56c118: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56c118u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c11c: 0x0  nop
    ctx->pc = 0x56c11cu;
    // NOP
    // 0x56c120: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x56C120u;
    {
        const bool branch_taken_0x56c120 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56c120) {
            ctx->pc = 0x56C130u;
            goto label_56c130;
        }
    }
    ctx->pc = 0x56C128u;
label_56c128:
    // 0x56c128: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x56C128u;
    {
        const bool branch_taken_0x56c128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C128u;
        // 0x56c12c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c128) {
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C130u;
label_56c130:
    // 0x56c130: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56c130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56c134: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c134u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c138: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c13c: 0x0  nop
    ctx->pc = 0x56c13cu;
    // NOP
    // 0x56c140: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56c140u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c144: 0x0  nop
    ctx->pc = 0x56c144u;
    // NOP
    // 0x56c148: 0x45000058  bc1f        . + 4 + (0x58 << 2)
    ctx->pc = 0x56C148u;
    {
        const bool branch_taken_0x56c148 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C148u;
        // 0x56c14c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c148) {
            ctx->pc = 0x56C2ACu;
            goto label_56c2ac;
        }
    }
    ctx->pc = 0x56C150u;
label_56c150:
    // 0x56c150: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x56C150u;
    {
        const bool branch_taken_0x56c150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C150u;
        // 0x56c154: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c150) {
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C158u;
label_56c158:
    // 0x56c158: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56c158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56c15c: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c15cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c160: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c164: 0x0  nop
    ctx->pc = 0x56c164u;
    // NOP
    // 0x56c168: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56c168u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c16c: 0x0  nop
    ctx->pc = 0x56c16cu;
    // NOP
    // 0x56c170: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x56C170u;
    {
        const bool branch_taken_0x56c170 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56c170) {
            ctx->pc = 0x56C180u;
            goto label_56c180;
        }
    }
    ctx->pc = 0x56C178u;
label_56c178:
    // 0x56c178: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x56C178u;
    {
        const bool branch_taken_0x56c178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C178u;
        // 0x56c17c: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c178) {
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C180u;
label_56c180:
    // 0x56c180: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56c180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56c184: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c184u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c188: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c188u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c18c: 0x0  nop
    ctx->pc = 0x56c18cu;
    // NOP
    // 0x56c190: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56c190u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c194: 0x0  nop
    ctx->pc = 0x56c194u;
    // NOP
    // 0x56c198: 0x45000044  bc1f        . + 4 + (0x44 << 2)
    ctx->pc = 0x56C198u;
    {
        const bool branch_taken_0x56c198 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C198u;
        // 0x56c19c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c198) {
            ctx->pc = 0x56C2ACu;
            goto label_56c2ac;
        }
    }
    ctx->pc = 0x56C1A0u;
label_56c1a0:
    // 0x56c1a0: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x56C1A0u;
    {
        const bool branch_taken_0x56c1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C1A0u;
        // 0x56c1a4: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c1a0) {
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C1A8u;
label_56c1a8:
    // 0x56c1a8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x56C1A8u;
    {
        const bool branch_taken_0x56c1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C1A8u;
        // 0x56c1ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c1a8) {
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C1B0u;
label_56c1b0:
    // 0x56c1b0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x56C1B0u;
    {
        const bool branch_taken_0x56c1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C1B0u;
        // 0x56c1b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c1b0) {
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C1B8u;
label_56c1b8:
    // 0x56c1b8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x56C1B8u;
    {
        const bool branch_taken_0x56c1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C1B8u;
        // 0x56c1bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c1b8) {
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C1C0u;
label_56c1c0:
    // 0x56c1c0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x56C1C0u;
    {
        const bool branch_taken_0x56c1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C1C0u;
        // 0x56c1c4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c1c0) {
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C1C8u;
label_56c1c8:
    // 0x56c1c8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x56C1C8u;
    {
        const bool branch_taken_0x56c1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C1C8u;
        // 0x56c1cc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c1c8) {
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C1D0u;
label_56c1d0:
    // 0x56c1d0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x56C1D0u;
    {
        const bool branch_taken_0x56c1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C1D0u;
        // 0x56c1d4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c1d0) {
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C1D8u;
label_56c1d8:
    // 0x56c1d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x56c1d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x56c1dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c1dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c1e0: 0x0  nop
    ctx->pc = 0x56c1e0u;
    // NOP
    // 0x56c1e4: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56c1e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c1e8: 0x0  nop
    ctx->pc = 0x56c1e8u;
    // NOP
    // 0x56c1ec: 0x4503002e  bc1tl       . + 4 + (0x2E << 2)
    ctx->pc = 0x56C1ECu;
    {
        const bool branch_taken_0x56c1ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56c1ec) {
            ctx->pc = 0x56C1F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56C1ECu;
            // 0x56c1f0: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C1F4u;
    // 0x56c1f4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x56C1F4u;
    {
        const bool branch_taken_0x56c1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C1F4u;
        // 0x56c1f8: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c1f4) {
            ctx->pc = 0x56C2ACu;
            goto label_56c2ac;
        }
    }
    ctx->pc = 0x56C1FCu;
label_56c1fc:
    // 0x56c1fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x56c1fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x56c200: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c204: 0x0  nop
    ctx->pc = 0x56c204u;
    // NOP
    // 0x56c208: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56c208u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c20c: 0x0  nop
    ctx->pc = 0x56c20cu;
    // NOP
    // 0x56c210: 0x45030025  bc1tl       . + 4 + (0x25 << 2)
    ctx->pc = 0x56C210u;
    {
        const bool branch_taken_0x56c210 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56c210) {
            ctx->pc = 0x56C214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56C210u;
            // 0x56c214: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C218u;
    // 0x56c218: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x56C218u;
    {
        const bool branch_taken_0x56c218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C218u;
        // 0x56c21c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c218) {
            ctx->pc = 0x56C2ACu;
            goto label_56c2ac;
        }
    }
    ctx->pc = 0x56C220u;
label_56c220:
    // 0x56c220: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56c220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56c224: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c224u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c228: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c22c: 0x0  nop
    ctx->pc = 0x56c22cu;
    // NOP
    // 0x56c230: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56c230u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c234: 0x0  nop
    ctx->pc = 0x56c234u;
    // NOP
    // 0x56c238: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x56C238u;
    {
        const bool branch_taken_0x56c238 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56c238) {
            ctx->pc = 0x56C23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56C238u;
            // 0x56c23c: 0x24120007  addiu       $s2, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56C240u;
            goto label_56c240;
        }
    }
    ctx->pc = 0x56C240u;
label_56c240:
    // 0x56c240: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56c240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56c244: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c244u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c248: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c24c: 0x0  nop
    ctx->pc = 0x56c24cu;
    // NOP
    // 0x56c250: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56c250u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c254: 0x0  nop
    ctx->pc = 0x56c254u;
    // NOP
    // 0x56c258: 0x45030013  bc1tl       . + 4 + (0x13 << 2)
    ctx->pc = 0x56C258u;
    {
        const bool branch_taken_0x56c258 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56c258) {
            ctx->pc = 0x56C25Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56C258u;
            // 0x56c25c: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C260u;
    // 0x56c260: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x56C260u;
    {
        const bool branch_taken_0x56c260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C260u;
        // 0x56c264: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c260) {
            ctx->pc = 0x56C2ACu;
            goto label_56c2ac;
        }
    }
    ctx->pc = 0x56C268u;
label_56c268:
    // 0x56c268: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56c268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56c26c: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c26cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c270: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c270u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c274: 0x0  nop
    ctx->pc = 0x56c274u;
    // NOP
    // 0x56c278: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56c278u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c27c: 0x0  nop
    ctx->pc = 0x56c27cu;
    // NOP
    // 0x56c280: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x56C280u;
    {
        const bool branch_taken_0x56c280 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56c280) {
            ctx->pc = 0x56C284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56C280u;
            // 0x56c284: 0x24120008  addiu       $s2, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56C288u;
            goto label_56c288;
        }
    }
    ctx->pc = 0x56C288u;
label_56c288:
    // 0x56c288: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56c288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56c28c: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c28cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c290: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c294: 0x0  nop
    ctx->pc = 0x56c294u;
    // NOP
    // 0x56c298: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56c298u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c29c: 0x0  nop
    ctx->pc = 0x56c29cu;
    // NOP
    // 0x56c2a0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x56C2A0u;
    {
        const bool branch_taken_0x56c2a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56c2a0) {
            ctx->pc = 0x56C2A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56C2A0u;
            // 0x56c2a4: 0x2412000a  addiu       $s2, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56C2A8u;
            goto label_56c2a8;
        }
    }
    ctx->pc = 0x56C2A8u;
label_56c2a8:
    // 0x56c2a8: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x56c2a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_56c2ac:
    // 0x56c2ac: 0x10b00006  beq         $a1, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56C2ACu;
    {
        const bool branch_taken_0x56c2ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        ctx->pc = 0x56C2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C2ACu;
        // 0x56c2b0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c2ac) {
            ctx->pc = 0x56C2C8u;
            goto label_56c2c8;
        }
    }
    ctx->pc = 0x56C2B4u;
    // 0x56c2b4: 0xc171a96  jal         func_5C6A58
    ctx->pc = 0x56C2B4u;
    SET_GPR_U32(ctx, 31, 0x56C2BCu);
    ctx->pc = 0x56C2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C2B4u;
    // 0x56c2b8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A58u, 0x56C2B4u, 0x56C2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C2BCu;
label_56c2bc:
    // 0x56c2bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x56c2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56c2c0: 0x62b00b  movn        $s6, $v1, $v0
    ctx->pc = 0x56c2c0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 3));
    // 0x56c2c4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x56c2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_56c2c8:
    // 0x56c2c8: 0x12420066  beq         $s2, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x56C2C8u;
    {
        const bool branch_taken_0x56c2c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x56c2c8) {
            ctx->pc = 0x56C464u;
            goto label_56c464;
        }
    }
    ctx->pc = 0x56C2D0u;
    // 0x56c2d0: 0xc171b1c  jal         func_5C6C70
    ctx->pc = 0x56C2D0u;
    SET_GPR_U32(ctx, 31, 0x56C2D8u);
    ctx->pc = 0x56C2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C2D0u;
    // 0x56c2d4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C70u, 0x56C2D0u, 0x56C2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C2D8u;
label_56c2d8:
    // 0x56c2d8: 0x10500037  beq         $v0, $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x56C2D8u;
    {
        const bool branch_taken_0x56c2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x56c2d8) {
            ctx->pc = 0x56C3B8u;
            goto label_56c3b8;
        }
    }
    ctx->pc = 0x56C2E0u;
    // 0x56c2e0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x56C2E0u;
    SET_GPR_U32(ctx, 31, 0x56C2E8u);
    ctx->pc = 0x56C2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C2E0u;
    // 0x56c2e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x56C2E0u, 0x56C2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C2E8u;
label_56c2e8:
    // 0x56c2e8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x56C2E8u;
    SET_GPR_U32(ctx, 31, 0x56C2F0u);
    ctx->pc = 0x56C2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C2E8u;
    // 0x56c2ec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x56C2E8u, 0x56C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C2F0u;
label_56c2f0:
    // 0x56c2f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x56c2f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x56c2f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x56c2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c2f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x56c2f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x56c2fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x56c2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x56c300: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x56c300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x56c304: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x56c304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x56c308: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x56C308u;
    SET_GPR_U32(ctx, 31, 0x56C310u);
    ctx->pc = 0x56C30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C308u;
    // 0x56c30c: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x56C308u, 0x56C310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C310u;
label_56c310:
    // 0x56c310: 0xc171b1c  jal         func_5C6C70
    ctx->pc = 0x56C310u;
    SET_GPR_U32(ctx, 31, 0x56C318u);
    ctx->pc = 0x56C314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C310u;
    // 0x56c314: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C70u, 0x56C310u, 0x56C318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C318u;
label_56c318:
    // 0x56c318: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x56c318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c31c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x56c31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c320: 0x9088156b  lbu         $t0, 0x156B($a0)
    ctx->pc = 0x56c320u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5483)));
    // 0x56c324: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x56c324u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56c328: 0xc1686f6  jal         func_5A1BD8
    ctx->pc = 0x56C328u;
    SET_GPR_U32(ctx, 31, 0x56C330u);
    ctx->pc = 0x56C32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C328u;
    // 0x56c32c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1BD8u, 0x56C328u, 0x56C330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C330u;
label_56c330:
    // 0x56c330: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x56c330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c334: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x56c334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56c338: 0x10a2001f  beq         $a1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x56C338u;
    {
        const bool branch_taken_0x56c338 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x56c338) {
            ctx->pc = 0x56C3B8u;
            goto label_56c3b8;
        }
    }
    ctx->pc = 0x56C340u;
    // 0x56c340: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x56C340u;
    SET_GPR_U32(ctx, 31, 0x56C348u);
    ctx->pc = 0x56C344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C340u;
    // 0x56c344: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x56C340u, 0x56C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C348u;
label_56c348:
    // 0x56c348: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x56c348u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c34c: 0x2a420006  slti        $v0, $s2, 0x6
    ctx->pc = 0x56c34cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x56c350: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x56C350u;
    {
        const bool branch_taken_0x56c350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C350u;
        // 0x56c354: 0x2a42000a  slti        $v0, $s2, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c350) {
            ctx->pc = 0x56C3B8u;
            goto label_56c3b8;
        }
    }
    ctx->pc = 0x56C358u;
    // 0x56c358: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x56C358u;
    {
        const bool branch_taken_0x56c358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56c358) {
            ctx->pc = 0x56C35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56C358u;
            // 0x56c35c: 0xc46001b0  lwc1        $f0, 0x1B0($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x56C374u;
            goto label_56c374;
        }
    }
    ctx->pc = 0x56C360u;
    // 0x56c360: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x56c360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x56c364: 0x5242000f  beql        $s2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x56C364u;
    {
        const bool branch_taken_0x56c364 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x56c364) {
            ctx->pc = 0x56C368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56C364u;
            // 0x56c368: 0x90620b30  lbu         $v0, 0xB30($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56C3A4u;
            goto label_56c3a4;
        }
    }
    ctx->pc = 0x56C36Cu;
    // 0x56c36c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x56C36Cu;
    {
        const bool branch_taken_0x56c36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56c36c) {
            ctx->pc = 0x56C3B8u;
            goto label_56c3b8;
        }
    }
    ctx->pc = 0x56C374u;
label_56c374:
    // 0x56c374: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x56c374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x56c378: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x56c378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x56c37c: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x56c37cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x56c380: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x56c380u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x56c384: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x56c384u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x56c388: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x56c388u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x56c38c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x56c38cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c390: 0x0  nop
    ctx->pc = 0x56c390u;
    // NOP
    // 0x56c394: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x56C394u;
    {
        const bool branch_taken_0x56c394 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56c394) {
            ctx->pc = 0x56C398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56C394u;
            // 0x56c398: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56C3B8u;
            goto label_56c3b8;
        }
    }
    ctx->pc = 0x56C39Cu;
    // 0x56c39c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x56C39Cu;
    {
        const bool branch_taken_0x56c39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56c39c) {
            ctx->pc = 0x56C3B8u;
            goto label_56c3b8;
        }
    }
    ctx->pc = 0x56C3A4u;
label_56c3a4:
    // 0x56c3a4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x56c3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x56c3a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x56c3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x56c3ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56c3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56c3b0: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x56c3b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x56c3b4: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x56c3b4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_56c3b8:
    // 0x56c3b8: 0x1280002a  beqz        $s4, . + 4 + (0x2A << 2)
    ctx->pc = 0x56C3B8u;
    {
        const bool branch_taken_0x56c3b8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x56c3b8) {
            ctx->pc = 0x56C464u;
            goto label_56c464;
        }
    }
    ctx->pc = 0x56C3C0u;
    // 0x56c3c0: 0xc1521a0  jal         func_548680
    ctx->pc = 0x56C3C0u;
    SET_GPR_U32(ctx, 31, 0x56C3C8u);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x56C3C0u, 0x56C3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C3C8u;
label_56c3c8:
    // 0x56c3c8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x56C3C8u;
    {
        const bool branch_taken_0x56c3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56c3c8) {
            ctx->pc = 0x56C3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56C3C8u;
            // 0x56c3cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56C3E0u;
            goto label_56c3e0;
        }
    }
    ctx->pc = 0x56C3D0u;
    // 0x56c3d0: 0xc151454  jal         func_545150
    ctx->pc = 0x56C3D0u;
    SET_GPR_U32(ctx, 31, 0x56C3D8u);
    ctx->pc = 0x56C3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C3D0u;
    // 0x56c3d4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x56C3D0u, 0x56C3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C3D8u;
label_56c3d8:
    // 0x56c3d8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x56C3D8u;
    {
        const bool branch_taken_0x56c3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C3D8u;
        // 0x56c3dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c3d8) {
            ctx->pc = 0x56C408u;
            goto label_56c408;
        }
    }
    ctx->pc = 0x56C3E0u;
label_56c3e0:
    // 0x56c3e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56c3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c3e4: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x56C3E4u;
    SET_GPR_U32(ctx, 31, 0x56C3ECu);
    ctx->pc = 0x56C3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C3E4u;
    // 0x56c3e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x56C3E4u, 0x56C3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C3ECu;
label_56c3ec:
    // 0x56c3ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56c3ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c3f0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56C3F0u;
    {
        const bool branch_taken_0x56c3f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x56c3f0) {
            ctx->pc = 0x56C408u;
            goto label_56c408;
        }
    }
    ctx->pc = 0x56C3F8u;
    // 0x56c3f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x56c3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c3fc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x56C3FCu;
    SET_GPR_U32(ctx, 31, 0x56C404u);
    ctx->pc = 0x56C400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C3FCu;
    // 0x56c400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x56C3FCu, 0x56C404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C404u;
label_56c404:
    // 0x56c404: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56c404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_56c408:
    // 0x56c408: 0xc171b1c  jal         func_5C6C70
    ctx->pc = 0x56C408u;
    SET_GPR_U32(ctx, 31, 0x56C410u);
    ctx->pc = 0x5C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C70u, 0x56C408u, 0x56C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C410u;
label_56c410:
    // 0x56c410: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x56c410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56c414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c418: 0xc140c56  jal         func_503158
    ctx->pc = 0x56C418u;
    SET_GPR_U32(ctx, 31, 0x56C420u);
    ctx->pc = 0x56C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C418u;
    // 0x56c41c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503158u, 0x56C418u, 0x56C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C420u;
label_56c420:
    // 0x56c420: 0xc171b24  jal         func_5C6C90
    ctx->pc = 0x56C420u;
    SET_GPR_U32(ctx, 31, 0x56C428u);
    ctx->pc = 0x56C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C420u;
    // 0x56c424: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C90u, 0x56C420u, 0x56C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C428u;
label_56c428:
    // 0x56c428: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56c42c: 0x90430292  lbu         $v1, 0x292($v0)
    ctx->pc = 0x56c42cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 658)));
    // 0x56c430: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x56C430u;
    {
        const bool branch_taken_0x56c430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x56C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C430u;
        // 0x56c434: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c430) {
            ctx->pc = 0x56C464u;
            goto label_56c464;
        }
    }
    ctx->pc = 0x56C438u;
    // 0x56c438: 0xc12688e  jal         func_49A238
    ctx->pc = 0x56C438u;
    SET_GPR_U32(ctx, 31, 0x56C440u);
    ctx->pc = 0x56C43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C438u;
    // 0x56c43c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x56C438u, 0x56C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C440u;
label_56c440:
    // 0x56c440: 0x3c057268  lui         $a1, 0x7268
    ctx->pc = 0x56c440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29288 << 16));
    // 0x56c444: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56c444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c448: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x56c448u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x56c44c: 0xc190298  jal         func_640A60
    ctx->pc = 0x56C44Cu;
    SET_GPR_U32(ctx, 31, 0x56C454u);
    ctx->pc = 0x56C450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C44Cu;
    // 0x56c450: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640A60u, 0x56C44Cu, 0x56C454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C454u;
label_56c454:
    // 0x56c454: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56c454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56c458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56c458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56c45c: 0xa0620292  sb          $v0, 0x292($v1)
    ctx->pc = 0x56c45cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 658), (uint8_t)GPR_U32(ctx, 2));
    // 0x56c460: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x56c460u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56c464:
    // 0x56c464: 0x12c0001e  beqz        $s6, . + 4 + (0x1E << 2)
    ctx->pc = 0x56C464u;
    {
        const bool branch_taken_0x56c464 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C464u;
        // 0x56c468: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c464) {
            ctx->pc = 0x56C4E0u;
            goto label_56c4e0;
        }
    }
    ctx->pc = 0x56C46Cu;
    // 0x56c46c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c46cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56c470: 0x2638018  mult        $s0, $s3, $v1
    ctx->pc = 0x56c470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56c474: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x56c474u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x56c478: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56c478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56c47c: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56c47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56c480: 0x10710005  beq         $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x56C480u;
    {
        const bool branch_taken_0x56c480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x56C484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C480u;
        // 0x56c484: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c480) {
            ctx->pc = 0x56C498u;
            goto label_56c498;
        }
    }
    ctx->pc = 0x56C488u;
    // 0x56c488: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x56c488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c48c: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56C48Cu;
    SET_GPR_U32(ctx, 31, 0x56C494u);
    ctx->pc = 0x56C490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C48Cu;
    // 0x56c490: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56C48Cu, 0x56C494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C494u;
label_56c494:
    // 0x56c494: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_56c498:
    // 0x56c498: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x56c498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c49c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56c49cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c4a0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56c4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56c4a4: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56C4A4u;
    SET_GPR_U32(ctx, 31, 0x56C4ACu);
    ctx->pc = 0x56C4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C4A4u;
    // 0x56c4a8: 0xac510104  sw          $s1, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56C4A4u, 0x56C4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C4ACu;
label_56c4ac:
    // 0x56c4ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56c4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56c4b0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x56c4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x56c4b4: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x56c4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x56c4b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x56c4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x56c4bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56c4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56c4c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x56c4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c4c4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x56c4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56c4c8: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56C4C8u;
    SET_GPR_U32(ctx, 31, 0x56C4D0u);
    ctx->pc = 0x56C4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C4C8u;
    // 0x56c4cc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56C4C8u, 0x56C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C4D0u;
label_56c4d0:
    // 0x56c4d0: 0xc159f26  jal         func_567C98
    ctx->pc = 0x56C4D0u;
    SET_GPR_U32(ctx, 31, 0x56C4D8u);
    ctx->pc = 0x56C4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C4D0u;
    // 0x56c4d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x56C4D0u, 0x56C4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C4D8u;
label_56c4d8:
    // 0x56c4d8: 0xc171a8e  jal         func_5C6A38
    ctx->pc = 0x56C4D8u;
    SET_GPR_U32(ctx, 31, 0x56C4E0u);
    ctx->pc = 0x5C6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A38u, 0x56C4D8u, 0x56C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C4E0u;
label_56c4e0:
    // 0x56c4e0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x56c4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_56c4e4:
    // 0x56c4e4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x56c4e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x56c4e8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x56c4e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x56c4ec: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x56c4ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x56c4f0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x56c4f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x56c4f4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x56c4f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56c4f8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x56c4f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56c4fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x56c4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56c500: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x56c500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x56c504: 0x3e00008  jr          $ra
    ctx->pc = 0x56C504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C504u;
        // 0x56c508: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56C504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56C50Cu;
    // 0x56c50c: 0x0  nop
    ctx->pc = 0x56c50cu;
    // NOP
}
