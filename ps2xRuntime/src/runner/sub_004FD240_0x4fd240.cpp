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

// Function: sub_004FD240
// Address: 0x4fd240 - 0x4fd4a0
void sub_004FD240_0x4fd240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FD240_0x4fd240");
#endif

    switch (ctx->pc) {
        case 0x4fd27cu: goto label_4fd27c;
        case 0x4fd28cu: goto label_4fd28c;
        case 0x4fd29cu: goto label_4fd29c;
        case 0x4fd32cu: goto label_4fd32c;
        case 0x4fd3b0u: goto label_4fd3b0;
        case 0x4fd3c8u: goto label_4fd3c8;
        case 0x4fd414u: goto label_4fd414;
        case 0x4fd42cu: goto label_4fd42c;
        case 0x4fd458u: goto label_4fd458;
        case 0x4fd468u: goto label_4fd468;
        default: break;
    }

    ctx->pc = 0x4fd240u;

    // 0x4fd240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4fd240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4fd244: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4fd244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4fd248: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4fd248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4fd24c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fd24cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fd250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fd254: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4FD254u;
    {
        const bool branch_taken_0x4fd254 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD254u;
        // 0x4fd258: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd254) {
            ctx->pc = 0x4FD2A0u;
            goto label_4fd2a0;
        }
    }
    ctx->pc = 0x4FD25Cu;
    // 0x4fd25c: 0x52200011  beql        $s1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x4FD25Cu;
    {
        const bool branch_taken_0x4fd25c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fd25c) {
            ctx->pc = 0x4FD260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD25Cu;
            // 0x4fd260: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD2A4u;
            goto label_4fd2a4;
        }
    }
    ctx->pc = 0x4FD264u;
    // 0x4fd264: 0x92220057  lbu         $v0, 0x57($s1)
    ctx->pc = 0x4fd264u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 87)));
    // 0x4fd268: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4FD268u;
    {
        const bool branch_taken_0x4fd268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fd268) {
            ctx->pc = 0x4FD26Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD268u;
            // 0x4fd26c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD2A4u;
            goto label_4fd2a4;
        }
    }
    ctx->pc = 0x4FD270u;
    // 0x4fd270: 0x2605006c  addiu       $a1, $s0, 0x6C
    ctx->pc = 0x4fd270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x4fd274: 0xc14e492  jal         func_539248
    ctx->pc = 0x4FD274u;
    SET_GPR_U32(ctx, 31, 0x4FD27Cu);
    ctx->pc = 0x4FD278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD274u;
    // 0x4fd278: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x4FD274u, 0x4FD27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD27Cu;
label_4fd27c:
    // 0x4fd27c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4fd27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd280: 0x260500c8  addiu       $a1, $s0, 0xC8
    ctx->pc = 0x4fd280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
    // 0x4fd284: 0xc14e492  jal         func_539248
    ctx->pc = 0x4FD284u;
    SET_GPR_U32(ctx, 31, 0x4FD28Cu);
    ctx->pc = 0x4FD288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD284u;
    // 0x4fd288: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x4FD284u, 0x4FD28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD28Cu;
label_4fd28c:
    // 0x4fd28c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4fd28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd290: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x4fd290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4fd294: 0xc14e492  jal         func_539248
    ctx->pc = 0x4FD294u;
    SET_GPR_U32(ctx, 31, 0x4FD29Cu);
    ctx->pc = 0x4FD298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD294u;
    // 0x4fd298: 0x24850010  addiu       $a1, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x4FD294u, 0x4FD29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD29Cu;
label_4fd29c:
    // 0x4fd29c: 0xa2200057  sb          $zero, 0x57($s1)
    ctx->pc = 0x4fd29cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 87), (uint8_t)GPR_U32(ctx, 0));
label_4fd2a0:
    // 0x4fd2a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4fd2a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4fd2a4:
    // 0x4fd2a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4fd2a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fd2a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fd2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fd2ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4FD2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FD2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD2ACu;
        // 0x4fd2b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FD2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FD2B4u;
    // 0x4fd2b4: 0x0  nop
    ctx->pc = 0x4fd2b4u;
    // NOP
    // 0x4fd2b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4fd2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4fd2bc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4fd2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4fd2c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4fd2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4fd2c4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4fd2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4fd2c8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4fd2c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd2cc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4fd2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4fd2d0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4fd2d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd2d4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4fd2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4fd2d8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4fd2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4fd2dc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4fd2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4fd2e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4fd2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4fd2e4: 0x12a0000c  beqz        $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x4FD2E4u;
    {
        const bool branch_taken_0x4fd2e4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD2E4u;
        // 0x4fd2e8: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd2e4) {
            ctx->pc = 0x4FD318u;
            goto label_4fd318;
        }
    }
    ctx->pc = 0x4FD2ECu;
    // 0x4fd2ec: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4fd2ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fd2f0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4fd2f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4fd2f4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fd2f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fd2f8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4fd2f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4fd2fc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4fd2fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4fd300: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x4fd300u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x4fd304: 0xe6a10000  swc1        $f1, 0x0($s5)
    ctx->pc = 0x4fd304u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x4fd308: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4fd308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fd30c: 0xe6a30008  swc1        $f3, 0x8($s5)
    ctx->pc = 0x4fd30cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
    // 0x4fd310: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4fd310u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4fd314: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x4fd314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_4fd318:
    // 0x4fd318: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4fd318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4fd31c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4fd31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fd320: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fd320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd324: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4FD324u;
    SET_GPR_U32(ctx, 31, 0x4FD32Cu);
    ctx->pc = 0x4FD328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD324u;
    // 0x4fd328: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4FD324u, 0x4FD32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD32Cu;
label_4fd32c:
    // 0x4fd32c: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4FD32Cu;
    {
        const bool branch_taken_0x4fd32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD32Cu;
        // 0x4fd330: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd32c) {
            ctx->pc = 0x4FD47Cu;
            goto label_4fd47c;
        }
    }
    ctx->pc = 0x4FD334u;
    // 0x4fd334: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x4fd334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4fd338: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4FD338u;
    {
        const bool branch_taken_0x4fd338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD338u;
        // 0x4fd33c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd338) {
            ctx->pc = 0x4FD368u;
            goto label_4fd368;
        }
    }
    ctx->pc = 0x4FD340u;
    // 0x4fd340: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4fd340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4fd344: 0x24421790  addiu       $v0, $v0, 0x1790
    ctx->pc = 0x4fd344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6032));
    // 0x4fd348: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4fd348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4fd34c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4fd34cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fd350: 0x800008  jr          $a0
    ctx->pc = 0x4FD350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4FD358u: goto label_4fd358;
            case 0x4FD360u: goto label_4fd360;
            case 0x4FD368u: goto label_4fd368;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FD350u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4FD358u;
label_4fd358:
    // 0x4fd358: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4FD358u;
    {
        const bool branch_taken_0x4fd358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD358u;
        // 0x4fd35c: 0x3c120060  lui         $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)96 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd358) {
            ctx->pc = 0x4FD36Cu;
            goto label_4fd36c;
        }
    }
    ctx->pc = 0x4FD360u;
label_4fd360:
    // 0x4fd360: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FD360u;
    {
        const bool branch_taken_0x4fd360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD360u;
        // 0x4fd364: 0x3c120020  lui         $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd360) {
            ctx->pc = 0x4FD36Cu;
            goto label_4fd36c;
        }
    }
    ctx->pc = 0x4FD368u;
label_4fd368:
    // 0x4fd368: 0x3c120040  lui         $s2, 0x40
    ctx->pc = 0x4fd368u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)64 << 16));
label_4fd36c:
    // 0x4fd36c: 0x92820b2f  lbu         $v0, 0xB2F($s4)
    ctx->pc = 0x4fd36cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2863)));
    // 0x4fd370: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4FD370u;
    {
        const bool branch_taken_0x4fd370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FD374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD370u;
        // 0x4fd374: 0x8e8301c8  lw          $v1, 0x1C8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd370) {
            ctx->pc = 0x4FD3DCu;
            goto label_4fd3dc;
        }
    }
    ctx->pc = 0x4FD378u;
    // 0x4fd378: 0x3c13fff5  lui         $s3, 0xFFF5
    ctx->pc = 0x4fd378u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65525 << 16));
    // 0x4fd37c: 0x36735556  ori         $s3, $s3, 0x5556
    ctx->pc = 0x4fd37cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)21846);
    // 0x4fd380: 0x732821  addu        $a1, $v1, $s3
    ctx->pc = 0x4fd380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x4fd384: 0x245102a  slt         $v0, $s2, $a1
    ctx->pc = 0x4fd384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4fd388: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FD388u;
    {
        const bool branch_taken_0x4fd388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FD38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD388u;
        // 0x4fd38c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd388) {
            ctx->pc = 0x4FD3A8u;
            goto label_4fd3a8;
        }
    }
    ctx->pc = 0x4FD390u;
    // 0x4fd390: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x4fd390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x4fd394: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x4fd394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x4fd398: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4fd398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4fd39c: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x4fd39cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x4fd3a0: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4FD3A0u;
    {
        const bool branch_taken_0x4fd3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fd3a0) {
            ctx->pc = 0x4FD444u;
            goto label_4fd444;
        }
    }
    ctx->pc = 0x4FD3A8u;
label_4fd3a8:
    // 0x4fd3a8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FD3A8u;
    SET_GPR_U32(ctx, 31, 0x4FD3B0u);
    ctx->pc = 0x4FD3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD3A8u;
    // 0x4fd3ac: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FD3A8u, 0x4FD3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD3B0u;
label_4fd3b0:
    // 0x4fd3b0: 0x3631aaaa  ori         $s1, $s1, 0xAAAA
    ctx->pc = 0x4fd3b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)43690);
    // 0x4fd3b4: 0x8e8501c8  lw          $a1, 0x1C8($s4)
    ctx->pc = 0x4fd3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x4fd3b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4fd3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd3bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4fd3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd3c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FD3C0u;
    SET_GPR_U32(ctx, 31, 0x4FD3C8u);
    ctx->pc = 0x4FD3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD3C0u;
    // 0x4fd3c4: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FD3C0u, 0x4FD3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD3C8u;
label_4fd3c8:
    // 0x4fd3c8: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x4fd3c8u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fd3cc: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4FD3CCu;
    {
        const bool branch_taken_0x4fd3cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FD3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD3CCu;
        // 0x4fd3d0: 0x8e8201c8  lw          $v0, 0x1C8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd3cc) {
            ctx->pc = 0x4FD438u;
            goto label_4fd438;
        }
    }
    ctx->pc = 0x4FD3D4u;
    // 0x4fd3d4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x4FD3D4u;
    {
        const bool branch_taken_0x4fd3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD3D4u;
        // 0x4fd3d8: 0x519021  addu        $s2, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd3d4) {
            ctx->pc = 0x4FD444u;
            goto label_4fd444;
        }
    }
    ctx->pc = 0x4FD3DCu;
label_4fd3dc:
    // 0x4fd3dc: 0x3c13ffd5  lui         $s3, 0xFFD5
    ctx->pc = 0x4fd3dcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65493 << 16));
    // 0x4fd3e0: 0x36735556  ori         $s3, $s3, 0x5556
    ctx->pc = 0x4fd3e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)21846);
    // 0x4fd3e4: 0x732821  addu        $a1, $v1, $s3
    ctx->pc = 0x4fd3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x4fd3e8: 0x245102a  slt         $v0, $s2, $a1
    ctx->pc = 0x4fd3e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4fd3ec: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FD3ECu;
    {
        const bool branch_taken_0x4fd3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FD3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD3ECu;
        // 0x4fd3f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd3ec) {
            ctx->pc = 0x4FD40Cu;
            goto label_4fd40c;
        }
    }
    ctx->pc = 0x4FD3F4u;
    // 0x4fd3f4: 0x3c02000a  lui         $v0, 0xA
    ctx->pc = 0x4fd3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
    // 0x4fd3f8: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x4fd3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x4fd3fc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4fd3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4fd400: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x4fd400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x4fd404: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4FD404u;
    {
        const bool branch_taken_0x4fd404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fd404) {
            ctx->pc = 0x4FD444u;
            goto label_4fd444;
        }
    }
    ctx->pc = 0x4FD40Cu;
label_4fd40c:
    // 0x4fd40c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FD40Cu;
    SET_GPR_U32(ctx, 31, 0x4FD414u);
    ctx->pc = 0x4FD410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD40Cu;
    // 0x4fd410: 0x3c11000a  lui         $s1, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)10 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FD40Cu, 0x4FD414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD414u;
label_4fd414:
    // 0x4fd414: 0x3631aaaa  ori         $s1, $s1, 0xAAAA
    ctx->pc = 0x4fd414u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)43690);
    // 0x4fd418: 0x8e8501c8  lw          $a1, 0x1C8($s4)
    ctx->pc = 0x4fd418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x4fd41c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4fd41cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd420: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4fd420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd424: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FD424u;
    SET_GPR_U32(ctx, 31, 0x4FD42Cu);
    ctx->pc = 0x4FD428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD424u;
    // 0x4fd428: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FD424u, 0x4FD42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD42Cu;
label_4fd42c:
    // 0x4fd42c: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x4fd42cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fd430: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FD430u;
    {
        const bool branch_taken_0x4fd430 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD430u;
        // 0x4fd434: 0x8e8201c8  lw          $v0, 0x1C8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd430) {
            ctx->pc = 0x4FD440u;
            goto label_4fd440;
        }
    }
    ctx->pc = 0x4FD438u;
label_4fd438:
    // 0x4fd438: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FD438u;
    {
        const bool branch_taken_0x4fd438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD438u;
        // 0x4fd43c: 0x539021  addu        $s2, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd438) {
            ctx->pc = 0x4FD444u;
            goto label_4fd444;
        }
    }
    ctx->pc = 0x4FD440u;
label_4fd440:
    // 0x4fd440: 0x519021  addu        $s2, $v0, $s1
    ctx->pc = 0x4fd440u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_4fd444:
    // 0x4fd444: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4fd444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4fd448: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4fd448u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4fd44c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4fd44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd450: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4FD450u;
    SET_GPR_U32(ctx, 31, 0x4FD458u);
    ctx->pc = 0x4FD454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD450u;
    // 0x4fd454: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4FD450u, 0x4FD458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD458u;
label_4fd458:
    // 0x4fd458: 0x268601b0  addiu       $a2, $s4, 0x1B0
    ctx->pc = 0x4fd458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4fd45c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4fd45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd460: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4FD460u;
    SET_GPR_U32(ctx, 31, 0x4FD468u);
    ctx->pc = 0x4FD464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD460u;
    // 0x4fd464: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4FD460u, 0x4FD468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD468u;
label_4fd468:
    // 0x4fd468: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FD468u;
    {
        const bool branch_taken_0x4fd468 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD468u;
        // 0x4fd46c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd468) {
            ctx->pc = 0x4FD47Cu;
            goto label_4fd47c;
        }
    }
    ctx->pc = 0x4FD470u;
    // 0x4fd470: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4fd470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fd474: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x4fd474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x4fd478: 0xe6a10004  swc1        $f1, 0x4($s5)
    ctx->pc = 0x4fd478u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
label_4fd47c:
    // 0x4fd47c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4fd47cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4fd480: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4fd480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4fd484: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4fd484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4fd488: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4fd488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fd48c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4fd48cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fd490: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4fd490u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fd494: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4fd494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fd498: 0x3e00008  jr          $ra
    ctx->pc = 0x4FD498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FD49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD498u;
        // 0x4fd49c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FD498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FD4A0u;
}
