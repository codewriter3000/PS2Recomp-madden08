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

// Function: FUN_0047b530
// Address: 0x47b530 - 0x47b698
void FUN_0047b530_0x47b530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047b530_0x47b530");
#endif

    switch (ctx->pc) {
        case 0x47b570u: goto label_47b570;
        case 0x47b5b4u: goto label_47b5b4;
        case 0x47b600u: goto label_47b600;
        case 0x47b644u: goto label_47b644;
        case 0x47b65cu: goto label_47b65c;
        case 0x47b664u: goto label_47b664;
        case 0x47b680u: goto label_47b680;
        default: break;
    }

    ctx->pc = 0x47b530u;

    // 0x47b530: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x47b530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x47b534: 0x8f828360  lw          $v0, -0x7CA0($gp)
    ctx->pc = 0x47b534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47b538: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x47b538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x47b53c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x47b53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x47b540: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x47b540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b544: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x47b544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x47b548: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x47b548u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b54c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47B54Cu;
    {
        const bool branch_taken_0x47b54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B54Cu;
        // 0x47b550: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b54c) {
            ctx->pc = 0x47B564u;
            goto label_47b564;
        }
    }
    ctx->pc = 0x47B554u;
    // 0x47b554: 0x8c421c48  lw          $v0, 0x1C48($v0)
    ctx->pc = 0x47b554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7240)));
    // 0x47b558: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x47b558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x47b55c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47b55cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47b560: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x47b560u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_47b564:
    // 0x47b564: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x47b564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b568: 0xc15df4a  jal         func_577D28
    ctx->pc = 0x47B568u;
    SET_GPR_U32(ctx, 31, 0x47B570u);
    ctx->pc = 0x47B56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B568u;
    // 0x47b56c: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x577D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577D28u, 0x47B568u, 0x47B570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B570u;
label_47b570:
    // 0x47b570: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x47b570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b574: 0x8e020f78  lw          $v0, 0xF78($s0)
    ctx->pc = 0x47b574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3960)));
    // 0x47b578: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x47B578u;
    {
        const bool branch_taken_0x47b578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B578u;
        // 0x47b57c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b578) {
            ctx->pc = 0x47B63Cu;
            goto label_47b63c;
        }
    }
    ctx->pc = 0x47B580u;
    // 0x47b580: 0x92030f80  lbu         $v1, 0xF80($s0)
    ctx->pc = 0x47b580u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3968)));
    // 0x47b584: 0x54620027  bnel        $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x47B584u;
    {
        const bool branch_taken_0x47b584 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x47b584) {
            ctx->pc = 0x47B588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B584u;
            // 0x47b588: 0x8e020f78  lw          $v0, 0xF78($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3960)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B624u;
            goto label_47b624;
        }
    }
    ctx->pc = 0x47B58Cu;
    // 0x47b58c: 0x52200025  beql        $s1, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x47B58Cu;
    {
        const bool branch_taken_0x47b58c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x47b58c) {
            ctx->pc = 0x47B590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B58Cu;
            // 0x47b590: 0x8e020f78  lw          $v0, 0xF78($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3960)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B624u;
            goto label_47b624;
        }
    }
    ctx->pc = 0x47B594u;
    // 0x47b594: 0x56400023  bnel        $s2, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x47B594u;
    {
        const bool branch_taken_0x47b594 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x47b594) {
            ctx->pc = 0x47B598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B594u;
            // 0x47b598: 0x8e020f78  lw          $v0, 0xF78($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3960)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B624u;
            goto label_47b624;
        }
    }
    ctx->pc = 0x47B59Cu;
    // 0x47b59c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x47b59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b5a0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x47b5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x47b5a4: 0x50620018  beql        $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x47B5A4u;
    {
        const bool branch_taken_0x47b5a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x47b5a4) {
            ctx->pc = 0x47B5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B5A4u;
            // 0x47b5a8: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B608u;
            goto label_47b608;
        }
    }
    ctx->pc = 0x47B5ACu;
    // 0x47b5ac: 0xc11f398  jal         func_47CE60
    ctx->pc = 0x47B5ACu;
    SET_GPR_U32(ctx, 31, 0x47B5B4u);
    ctx->pc = 0x47CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CE60u, 0x47B5ACu, 0x47B5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B5B4u;
label_47b5b4:
    // 0x47b5b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x47b5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b5b8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x47B5B8u;
    {
        const bool branch_taken_0x47b5b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x47B5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B5B8u;
        // 0x47b5bc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b5b8) {
            ctx->pc = 0x47B5D0u;
            goto label_47b5d0;
        }
    }
    ctx->pc = 0x47B5C0u;
    // 0x47b5c0: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x47b5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x47b5c4: 0x26040f64  addiu       $a0, $s0, 0xF64
    ctx->pc = 0x47b5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3940));
    // 0x47b5c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x47B5C8u;
    {
        const bool branch_taken_0x47b5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B5C8u;
        // 0x47b5cc: 0x8e060f78  lw          $a2, 0xF78($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b5c8) {
            ctx->pc = 0x47B5F0u;
            goto label_47b5f0;
        }
    }
    ctx->pc = 0x47B5D0u;
label_47b5d0:
    // 0x47b5d0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x47B5D0u;
    {
        const bool branch_taken_0x47b5d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47b5d0) {
            ctx->pc = 0x47B5D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B5D0u;
            // 0x47b5d4: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B5E8u;
            goto label_47b5e8;
        }
    }
    ctx->pc = 0x47B5D8u;
    // 0x47b5d8: 0x8e050f78  lw          $a1, 0xF78($s0)
    ctx->pc = 0x47b5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3960)));
    // 0x47b5dc: 0x26040f64  addiu       $a0, $s0, 0xF64
    ctx->pc = 0x47b5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3940));
    // 0x47b5e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x47B5E0u;
    {
        const bool branch_taken_0x47b5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B5E0u;
        // 0x47b5e4: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b5e0) {
            ctx->pc = 0x47B5F0u;
            goto label_47b5f0;
        }
    }
    ctx->pc = 0x47B5E8u;
label_47b5e8:
    // 0x47b5e8: 0x26040f64  addiu       $a0, $s0, 0xF64
    ctx->pc = 0x47b5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3940));
    // 0x47b5ec: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x47b5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_47b5f0:
    // 0x47b5f0: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x47b5f0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x47b5f4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x47b5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x47b5f8: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x47B5F8u;
    SET_GPR_U32(ctx, 31, 0x47B600u);
    ctx->pc = 0x47B5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B5F8u;
    // 0x47b5fc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x47B5F8u, 0x47B600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B600u;
label_47b600:
    // 0x47b600: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x47B600u;
    {
        const bool branch_taken_0x47b600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47b600) {
            ctx->pc = 0x47B63Cu;
            goto label_47b63c;
        }
    }
    ctx->pc = 0x47B608u;
label_47b608:
    // 0x47b608: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x47b608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47b60c: 0xe6000f64  swc1        $f0, 0xF64($s0)
    ctx->pc = 0x47b60cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3940), bits); }
    // 0x47b610: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x47b610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x47b614: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x47b614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47b618: 0xe6000f68  swc1        $f0, 0xF68($s0)
    ctx->pc = 0x47b618u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3944), bits); }
    // 0x47b61c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x47B61Cu;
    {
        const bool branch_taken_0x47b61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B61Cu;
        // 0x47b620: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b61c) {
            ctx->pc = 0x47B634u;
            goto label_47b634;
        }
    }
    ctx->pc = 0x47B624u;
label_47b624:
    // 0x47b624: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x47b624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47b628: 0xe6000f64  swc1        $f0, 0xF64($s0)
    ctx->pc = 0x47b628u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3940), bits); }
    // 0x47b62c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x47b62cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47b630: 0xe6010f68  swc1        $f1, 0xF68($s0)
    ctx->pc = 0x47b630u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3944), bits); }
label_47b634:
    // 0x47b634: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x47b634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47b638: 0xe6000f6c  swc1        $f0, 0xF6C($s0)
    ctx->pc = 0x47b638u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3948), bits); }
label_47b63c:
    // 0x47b63c: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x47B63Cu;
    SET_GPR_U32(ctx, 31, 0x47B644u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x47B63Cu, 0x47B644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B644u;
label_47b644:
    // 0x47b644: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x47B644u;
    {
        const bool branch_taken_0x47b644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B644u;
        // 0x47b648: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b644) {
            ctx->pc = 0x47B684u;
            goto label_47b684;
        }
    }
    ctx->pc = 0x47B64Cu;
    // 0x47b64c: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x47B64Cu;
    {
        const bool branch_taken_0x47b64c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x47b64c) {
            ctx->pc = 0x47B678u;
            goto label_47b678;
        }
    }
    ctx->pc = 0x47B654u;
    // 0x47b654: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47B654u;
    SET_GPR_U32(ctx, 31, 0x47B65Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47B654u, 0x47B65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B65Cu;
label_47b65c:
    // 0x47b65c: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47B65Cu;
    SET_GPR_U32(ctx, 31, 0x47B664u);
    ctx->pc = 0x47B660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B65Cu;
    // 0x47b660: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47B65Cu, 0x47B664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B664u;
label_47b664:
    // 0x47b664: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x47b664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x47b668: 0x2404fff7  addiu       $a0, $zero, -0x9
    ctx->pc = 0x47b668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x47b66c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x47b66cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x47b670: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x47B670u;
    {
        const bool branch_taken_0x47b670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B670u;
        // 0x47b674: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b670) {
            ctx->pc = 0x47B680u;
            goto label_47b680;
        }
    }
    ctx->pc = 0x47B678u;
label_47b678:
    // 0x47b678: 0xc11ed32  jal         func_47B4C8
    ctx->pc = 0x47B678u;
    SET_GPR_U32(ctx, 31, 0x47B680u);
    ctx->pc = 0x47B67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B678u;
    // 0x47b67c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B4C8u, 0x47B678u, 0x47B680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B680u;
label_47b680:
    // 0x47b680: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x47b680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_47b684:
    // 0x47b684: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x47b684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47b688: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x47b688u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47b68c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47b68cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47b690: 0x3e00008  jr          $ra
    ctx->pc = 0x47B690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B690u;
        // 0x47b694: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B698u;
}
