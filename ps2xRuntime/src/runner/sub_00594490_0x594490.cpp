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

// Function: sub_00594490
// Address: 0x594490 - 0x5947b0
void sub_00594490_0x594490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00594490_0x594490");
#endif

    switch (ctx->pc) {
        case 0x5944a4u: goto label_5944a4;
        case 0x5944b4u: goto label_5944b4;
        case 0x5944c4u: goto label_5944c4;
        case 0x5944d4u: goto label_5944d4;
        case 0x594510u: goto label_594510;
        case 0x594568u: goto label_594568;
        case 0x5945c0u: goto label_5945c0;
        case 0x5945c8u: goto label_5945c8;
        case 0x594608u: goto label_594608;
        case 0x594610u: goto label_594610;
        case 0x59463cu: goto label_59463c;
        case 0x59464cu: goto label_59464c;
        case 0x594654u: goto label_594654;
        case 0x594674u: goto label_594674;
        case 0x5946d4u: goto label_5946d4;
        case 0x5946ecu: goto label_5946ec;
        case 0x5946f4u: goto label_5946f4;
        case 0x5946fcu: goto label_5946fc;
        case 0x594724u: goto label_594724;
        case 0x59472cu: goto label_59472c;
        case 0x594734u: goto label_594734;
        case 0x59473cu: goto label_59473c;
        case 0x594744u: goto label_594744;
        case 0x59474cu: goto label_59474c;
        default: break;
    }

    ctx->pc = 0x594490u;

label_594490:
    // 0x594490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x594490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x594494: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x594494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x594498: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x594498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59449c: 0xc154702  jal         func_551C08
    ctx->pc = 0x59449Cu;
    SET_GPR_U32(ctx, 31, 0x5944A4u);
    ctx->pc = 0x5944A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59449Cu;
    // 0x5944a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551C08u, 0x59449Cu, 0x5944A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5944A4u;
label_5944a4:
    // 0x5944a4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5944A4u;
    {
        const bool branch_taken_0x5944a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5944A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5944A4u;
        // 0x5944a8: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5944a4) {
            ctx->pc = 0x5944E8u;
            goto label_5944e8;
        }
    }
    ctx->pc = 0x5944ACu;
    // 0x5944ac: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x5944ACu;
    SET_GPR_U32(ctx, 31, 0x5944B4u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x5944ACu, 0x5944B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5944B4u;
label_5944b4:
    // 0x5944b4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5944B4u;
    {
        const bool branch_taken_0x5944b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5944B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5944B4u;
        // 0x5944b8: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5944b4) {
            ctx->pc = 0x5944E8u;
            goto label_5944e8;
        }
    }
    ctx->pc = 0x5944BCu;
    // 0x5944bc: 0xc1521a0  jal         func_548680
    ctx->pc = 0x5944BCu;
    SET_GPR_U32(ctx, 31, 0x5944C4u);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x5944BCu, 0x5944C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5944C4u;
label_5944c4:
    // 0x5944c4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5944C4u;
    {
        const bool branch_taken_0x5944c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5944c4) {
            ctx->pc = 0x5944C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5944C4u;
            // 0x5944c8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5944E4u;
            goto label_5944e4;
        }
    }
    ctx->pc = 0x5944CCu;
    // 0x5944cc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5944CCu;
    SET_GPR_U32(ctx, 31, 0x5944D4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5944CCu, 0x5944D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5944D4u;
label_5944d4:
    // 0x5944d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5944d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5944d8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5944D8u;
    {
        const bool branch_taken_0x5944d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5944DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5944D8u;
        // 0x5944dc: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5944d8) {
            ctx->pc = 0x5944E8u;
            goto label_5944e8;
        }
    }
    ctx->pc = 0x5944E0u;
    // 0x5944e0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5944e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5944e4:
    // 0x5944e4: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x5944e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5944e8:
    // 0x5944e8: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5944E8u;
    {
        const bool branch_taken_0x5944e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5944ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5944E8u;
        // 0x5944ec: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5944e8) {
            ctx->pc = 0x594514u;
            goto label_594514;
        }
    }
    ctx->pc = 0x5944F0u;
    // 0x5944f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5944F0u;
    {
        const bool branch_taken_0x5944f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5944F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5944F0u;
        // 0x5944f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5944f0) {
            ctx->pc = 0x594500u;
            goto label_594500;
        }
    }
    ctx->pc = 0x5944F8u;
    // 0x5944f8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x5944f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x5944fc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5944fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_594500:
    // 0x594500: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x594500u;
    {
        const bool branch_taken_0x594500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x594504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594500u;
        // 0x594504: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594500) {
            ctx->pc = 0x594518u;
            goto label_594518;
        }
    }
    ctx->pc = 0x594508u;
    // 0x594508: 0xc15c6ec  jal         func_571BB0
    ctx->pc = 0x594508u;
    SET_GPR_U32(ctx, 31, 0x594510u);
    ctx->pc = 0x571BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571BB0u, 0x594508u, 0x594510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594510u;
label_594510:
    // 0x594510: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x594510u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_594514:
    // 0x594514: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x594514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_594518:
    // 0x594518: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x594518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59451c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59451cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x594520: 0x3e00008  jr          $ra
    ctx->pc = 0x594520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594520u;
        // 0x594524: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594528u;
    // 0x594528: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x594528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x59452c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x59452cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x594530: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x594530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x594534: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x594534u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594538: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x594538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x59453c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x59453cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x594540: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x594540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x594544: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x594544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x594548: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x594548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x59454c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x59454cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x594550: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x594550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x594554: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x594554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x594558: 0xe7b600c0  swc1        $f22, 0xC0($sp)
    ctx->pc = 0x594558u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x59455c: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x59455cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x594560: 0xc165124  jal         func_594490
    ctx->pc = 0x594560u;
    SET_GPR_U32(ctx, 31, 0x594568u);
    ctx->pc = 0x594564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594560u;
    // 0x594564: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x594490u;
    goto label_594490;
    ctx->pc = 0x594568u;
label_594568:
    // 0x594568: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x594568u;
    {
        const bool branch_taken_0x594568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594568u;
        // 0x59456c: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594568) {
            ctx->pc = 0x59476Cu;
            goto label_59476c;
        }
    }
    ctx->pc = 0x594570u;
    // 0x594570: 0x24424b58  addiu       $v0, $v0, 0x4B58
    ctx->pc = 0x594570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19288));
    // 0x594574: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x594574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x594578: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x594578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59457c: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x59457cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x594580: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x594580u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x594584: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x594584u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x594588: 0x0  nop
    ctx->pc = 0x594588u;
    // NOP
    // 0x59458c: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x59458Cu;
    {
        const bool branch_taken_0x59458c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x594590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59458Cu;
        // 0x594590: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59458c) {
            ctx->pc = 0x5945ACu;
            goto label_5945ac;
        }
    }
    ctx->pc = 0x594594u;
    // 0x594594: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x594594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x594598: 0xc4624b58  lwc1        $f2, 0x4B58($v1)
    ctx->pc = 0x594598u;
    { uint32_t bits = FAST_READ32(0x864B58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x59459c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x59459cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5945a0: 0x0  nop
    ctx->pc = 0x5945a0u;
    // NOP
    // 0x5945a4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5945A4u;
    {
        const bool branch_taken_0x5945a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5945A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5945A4u;
        // 0x5945a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5945a4) {
            ctx->pc = 0x5945BCu;
            goto label_5945bc;
        }
    }
    ctx->pc = 0x5945ACu;
label_5945ac:
    // 0x5945ac: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x5945acu;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x5945b0: 0xe442000c  swc1        $f2, 0xC($v0)
    ctx->pc = 0x5945b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x5945b4: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x5945b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5945b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5945b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5945bc:
    // 0x5945bc: 0x3c1e008c  lui         $fp, 0x8C
    ctx->pc = 0x5945bcu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)140 << 16));
label_5945c0:
    // 0x5945c0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5945C0u;
    SET_GPR_U32(ctx, 31, 0x5945C8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5945C0u, 0x5945C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5945C8u;
label_5945c8:
    // 0x5945c8: 0x3c014013  lui         $at, 0x4013
    ctx->pc = 0x5945c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16403 << 16));
    // 0x5945cc: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5945ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5945d0: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x5945d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x5945d4: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5945D4u;
    {
        const bool branch_taken_0x5945d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5945D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5945D4u;
        // 0x5945d8: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5945d4) {
            ctx->pc = 0x5945E8u;
            goto label_5945e8;
        }
    }
    ctx->pc = 0x5945DCu;
    // 0x5945dc: 0x3c01bf19  lui         $at, 0xBF19
    ctx->pc = 0x5945dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48921 << 16));
    // 0x5945e0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5945e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5945e4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x5945e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_5945e8:
    // 0x5945e8: 0xc7d590a8  lwc1        $f21, -0x6F58($fp)
    ctx->pc = 0x5945e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4294938792)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5945ec: 0x24579088  addiu       $s7, $v0, -0x6F78
    ctx->pc = 0x5945ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938760));
    // 0x5945f0: 0x26160001  addiu       $s6, $s0, 0x1
    ctx->pc = 0x5945f0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5945f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5945f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5945f8: 0x321500ff  andi        $s5, $s0, 0xFF
    ctx->pc = 0x5945f8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x5945fc: 0x27d490a8  addiu       $s4, $fp, -0x6F58
    ctx->pc = 0x5945fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), 4294938792));
    // 0x594600: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x594600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594604: 0x0  nop
    ctx->pc = 0x594604u;
    // NOP
label_594608:
    // 0x594608: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x594608u;
    SET_GPR_U32(ctx, 31, 0x594610u);
    ctx->pc = 0x59460Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594608u;
    // 0x59460c: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x594608u, 0x594610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594610u;
label_594610:
    // 0x594610: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x594610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594614: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x594614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x594618: 0x92220b93  lbu         $v0, 0xB93($s1)
    ctx->pc = 0x594618u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2963)));
    // 0x59461c: 0x1043004b  beq         $v0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x59461Cu;
    {
        const bool branch_taken_0x59461c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x594620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59461Cu;
        // 0x594620: 0x571021  addu        $v0, $v0, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59461c) {
            ctx->pc = 0x59474Cu;
            goto label_59474c;
        }
    }
    ctx->pc = 0x594624u;
    // 0x594624: 0x9244002c  lbu         $a0, 0x2C($s2)
    ctx->pc = 0x594624u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x594628: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x594628u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x59462c: 0x54830048  bnel        $a0, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x59462Cu;
    {
        const bool branch_taken_0x59462c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x59462c) {
            ctx->pc = 0x594630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59462Cu;
            // 0x594630: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x594750u;
            goto label_594750;
        }
    }
    ctx->pc = 0x594634u;
    // 0x594634: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x594634u;
    SET_GPR_U32(ctx, 31, 0x59463Cu);
    ctx->pc = 0x594638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594634u;
    // 0x594638: 0x26500004  addiu       $s0, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x594634u, 0x59463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59463Cu;
label_59463c:
    // 0x59463c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59463cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x594640: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x594640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x594644: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x594644u;
    SET_GPR_U32(ctx, 31, 0x59464Cu);
    ctx->pc = 0x594648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594644u;
    // 0x594648: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x594644u, 0x59464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59464Cu;
label_59464c:
    // 0x59464c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x59464Cu;
    SET_GPR_U32(ctx, 31, 0x594654u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x59464Cu, 0x594654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594654u;
label_594654:
    // 0x594654: 0xe6540018  swc1        $f20, 0x18($s2)
    ctx->pc = 0x594654u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x594658: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x594658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59465c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x59465cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x594660: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x594660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x594664: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x594664u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x594668: 0xc62001b8  lwc1        $f0, 0x1B8($s1)
    ctx->pc = 0x594668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59466c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x59466Cu;
    SET_GPR_U32(ctx, 31, 0x594674u);
    ctx->pc = 0x594670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59466Cu;
    // 0x594670: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x59466Cu, 0x594674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594674u;
label_594674:
    // 0x594674: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x594674u;
    {
        const bool branch_taken_0x594674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x594674) {
            ctx->pc = 0x594678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x594674u;
            // 0x594678: 0xc6010008  lwc1        $f1, 0x8($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x594698u;
            goto label_594698;
        }
    }
    ctx->pc = 0x59467Cu;
    // 0x59467c: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x59467cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x594680: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x594680u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x594684: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x594684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x594688: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x594688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59468c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x59468cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x594690: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x594690u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x594694: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x594694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_594698:
    // 0x594698: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x594698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59469c: 0xc6830004  lwc1        $f3, 0x4($s4)
    ctx->pc = 0x59469cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5946a0: 0x46160840  add.s       $f1, $f1, $f22
    ctx->pc = 0x5946a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[22]);
    // 0x5946a4: 0xc6820008  lwc1        $f2, 0x8($s4)
    ctx->pc = 0x5946a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5946a8: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x5946a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5946ac: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x5946acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5946b0: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x5946b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x5946b4: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x5946b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x5946b8: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x5946b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5946bc: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x5946bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5946c0: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x5946c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x5946c4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5946c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5946c8: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5946c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5946cc: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x5946CCu;
    SET_GPR_U32(ctx, 31, 0x5946D4u);
    ctx->pc = 0x5946D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5946CCu;
    // 0x5946d0: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x5946CCu, 0x5946D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5946D4u;
label_5946d4:
    // 0x5946d4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5946d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5946d8: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x5946d8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x5946dc: 0x24624b58  addiu       $v0, $v1, 0x4B58
    ctx->pc = 0x5946dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 19288));
    // 0x5946e0: 0xc44c000c  lwc1        $f12, 0xC($v0)
    ctx->pc = 0x5946e0u;
    { uint32_t bits = FAST_READ32(0x864B64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5946e4: 0xc1f1264  jal         func_7C4990
    ctx->pc = 0x5946E4u;
    SET_GPR_U32(ctx, 31, 0x5946ECu);
    ctx->pc = 0x5946E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5946E4u;
    // 0x5946e8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4990u, 0x5946E4u, 0x5946ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5946ECu;
label_5946ec:
    // 0x5946ec: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x5946ECu;
    SET_GPR_U32(ctx, 31, 0x5946F4u);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x5946ECu, 0x5946F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5946F4u;
label_5946f4:
    // 0x5946f4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5946F4u;
    SET_GPR_U32(ctx, 31, 0x5946FCu);
    ctx->pc = 0x5946F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5946F4u;
    // 0x5946f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5946F4u, 0x5946FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5946FCu;
label_5946fc:
    // 0x5946fc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x5946fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x594700: 0x3c0400c0  lui         $a0, 0xC0
    ctx->pc = 0x594700u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)192 << 16));
    // 0x594704: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x594704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x594708: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x594708u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x59470c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x59470cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x594710: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x594710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x594714: 0x31823  negu        $v1, $v1
    ctx->pc = 0x594714u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x594718: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x594718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59471c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x59471Cu;
    SET_GPR_U32(ctx, 31, 0x594724u);
    ctx->pc = 0x594720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59471Cu;
    // 0x594720: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x59471Cu, 0x594724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594724u;
label_594724:
    // 0x594724: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x594724u;
    SET_GPR_U32(ctx, 31, 0x59472Cu);
    ctx->pc = 0x594728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594724u;
    // 0x594728: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x594724u, 0x59472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59472Cu;
label_59472c:
    // 0x59472c: 0xc1d8920  jal         func_762480
    ctx->pc = 0x59472Cu;
    SET_GPR_U32(ctx, 31, 0x594734u);
    ctx->pc = 0x594730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59472Cu;
    // 0x594730: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x762480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762480u, 0x59472Cu, 0x594734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594734u;
label_594734:
    // 0x594734: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x594734u;
    SET_GPR_U32(ctx, 31, 0x59473Cu);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x594734u, 0x59473Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59473Cu;
label_59473c:
    // 0x59473c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x59473Cu;
    SET_GPR_U32(ctx, 31, 0x594744u);
    ctx->pc = 0x594740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59473Cu;
    // 0x594740: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x59473Cu, 0x594744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594744u;
label_594744:
    // 0x594744: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x594744u;
    SET_GPR_U32(ctx, 31, 0x59474Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x594744u, 0x59474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59474Cu;
label_59474c:
    // 0x59474c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x59474cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_594750:
    // 0x594750: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x594750u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x594754: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x594754u;
    {
        const bool branch_taken_0x594754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x594758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594754u;
        // 0x594758: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594754) {
            ctx->pc = 0x594608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_594608;
        }
    }
    ctx->pc = 0x59475Cu;
    // 0x59475c: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x59475cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594760: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x594760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x594764: 0x1440ff96  bnez        $v0, . + 4 + (-0x6A << 2)
    ctx->pc = 0x594764u;
    {
        const bool branch_taken_0x594764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x594764) {
            ctx->pc = 0x5945C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5945c0;
        }
    }
    ctx->pc = 0x59476Cu;
label_59476c:
    // 0x59476c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x59476cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x594770: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x594770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594774: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x594774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x594778: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x594778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x59477c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x59477cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x594780: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x594780u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x594784: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x594784u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x594788: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x594788u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59478c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x59478cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x594790: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x594790u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x594794: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x594794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x594798: 0xc7b600c0  lwc1        $f22, 0xC0($sp)
    ctx->pc = 0x594798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x59479c: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x59479cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5947a0: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x5947a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5947a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5947A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5947A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5947A4u;
        // 0x5947a8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5947A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5947ACu;
    // 0x5947ac: 0x0  nop
    ctx->pc = 0x5947acu;
    // NOP
}
