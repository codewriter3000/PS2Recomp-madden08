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

// Function: FUN_004e3660
// Address: 0x4e3660 - 0x4e3850
void FUN_004e3660_0x4e3660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e3660_0x4e3660");
#endif

    switch (ctx->pc) {
        case 0x4e36ecu: goto label_4e36ec;
        case 0x4e3710u: goto label_4e3710;
        case 0x4e3720u: goto label_4e3720;
        case 0x4e3798u: goto label_4e3798;
        case 0x4e37bcu: goto label_4e37bc;
        case 0x4e37ccu: goto label_4e37cc;
        case 0x4e381cu: goto label_4e381c;
        case 0x4e382cu: goto label_4e382c;
        default: break;
    }

    ctx->pc = 0x4e3660u;

    // 0x4e3660: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4e3660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4e3664: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x4e3664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x4e3668: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e3668u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e366c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4e366cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4e3670: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4e3670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4e3674: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e3674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3678: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4e3678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4e367c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4e367cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3680: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4e3680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4e3684: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x4e3684u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4e3688: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x4e3688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e368c: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x4e368cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4e3690: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e3690u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3694: 0x0  nop
    ctx->pc = 0x4e3694u;
    // NOP
    // 0x4e3698: 0x4500005e  bc1f        . + 4 + (0x5E << 2)
    ctx->pc = 0x4E3698u;
    {
        const bool branch_taken_0x4e3698 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3698u;
        // 0x4e369c: 0x92040b32  lbu         $a0, 0xB32($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2866)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3698) {
            ctx->pc = 0x4E3814u;
            goto label_4e3814;
        }
    }
    ctx->pc = 0x4E36A0u;
    // 0x4e36a0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4e36a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e36a4: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4E36A4u;
    {
        const bool branch_taken_0x4e36a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E36A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E36A4u;
        // 0x4e36a8: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e36a4) {
            ctx->pc = 0x4E377Cu;
            goto label_4e377c;
        }
    }
    ctx->pc = 0x4E36ACu;
    // 0x4e36ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E36ACu;
    {
        const bool branch_taken_0x4e36ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E36B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E36ACu;
        // 0x4e36b0: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e36ac) {
            ctx->pc = 0x4E36C4u;
            goto label_4e36c4;
        }
    }
    ctx->pc = 0x4E36B4u;
    // 0x4e36b4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E36B4u;
    {
        const bool branch_taken_0x4e36b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e36b4) {
            ctx->pc = 0x4E36DCu;
            goto label_4e36dc;
        }
    }
    ctx->pc = 0x4E36BCu;
    // 0x4e36bc: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x4E36BCu;
    {
        const bool branch_taken_0x4e36bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e36bc) {
            ctx->pc = 0x4E3814u;
            goto label_4e3814;
        }
    }
    ctx->pc = 0x4E36C4u;
label_4e36c4:
    // 0x4e36c4: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4E36C4u;
    {
        const bool branch_taken_0x4e36c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E36C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E36C4u;
        // 0x4e36c8: 0x28620010  slti        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e36c4) {
            ctx->pc = 0x4E3814u;
            goto label_4e3814;
        }
    }
    ctx->pc = 0x4E36CCu;
    // 0x4e36cc: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x4E36CCu;
    {
        const bool branch_taken_0x4e36cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e36cc) {
            ctx->pc = 0x4E3814u;
            goto label_4e3814;
        }
    }
    ctx->pc = 0x4E36D4u;
    // 0x4e36d4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x4E36D4u;
    {
        const bool branch_taken_0x4e36d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e36d4) {
            ctx->pc = 0x4E377Cu;
            goto label_4e377c;
        }
    }
    ctx->pc = 0x4E36DCu;
label_4e36dc:
    // 0x4e36dc: 0x1480004d  bnez        $a0, . + 4 + (0x4D << 2)
    ctx->pc = 0x4E36DCu;
    {
        const bool branch_taken_0x4e36dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e36dc) {
            ctx->pc = 0x4E3814u;
            goto label_4e3814;
        }
    }
    ctx->pc = 0x4E36E4u;
    // 0x4e36e4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E36E4u;
    SET_GPR_U32(ctx, 31, 0x4E36ECu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E36E4u, 0x4E36ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E36ECu;
label_4e36ec:
    // 0x4e36ec: 0x3c08002e  lui         $t0, 0x2E
    ctx->pc = 0x4e36ecu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)46 << 16));
    // 0x4e36f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e36f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e36f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e36f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e36f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4e36f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e36fc: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4e36fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4e3700: 0x350838e3  ori         $t0, $t0, 0x38E3
    ctx->pc = 0x4e3700u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)14563);
    // 0x4e3704: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x4e3704u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e3708: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x4E3708u;
    SET_GPR_U32(ctx, 31, 0x4E3710u);
    ctx->pc = 0x4E370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3708u;
    // 0x4e370c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x4E3708u, 0x4E3710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3710u;
label_4e3710:
    // 0x4e3710: 0x1640003f  bnez        $s2, . + 4 + (0x3F << 2)
    ctx->pc = 0x4E3710u;
    {
        const bool branch_taken_0x4e3710 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E3714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3710u;
        // 0x4e3714: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3710) {
            ctx->pc = 0x4E3810u;
            goto label_4e3810;
        }
    }
    ctx->pc = 0x4E3718u;
    // 0x4e3718: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E3718u;
    SET_GPR_U32(ctx, 31, 0x4E3720u);
    ctx->pc = 0x4E371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3718u;
    // 0x4e371c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E3718u, 0x4E3720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3720u;
label_4e3720:
    // 0x4e3720: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e3720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e3724: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4e3724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e3728: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e3728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e372c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e372cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e3730: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4e3730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4e3734: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4e3734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4e3738: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4e3738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e373c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e373cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3740: 0x0  nop
    ctx->pc = 0x4e3740u;
    // NOP
    // 0x4e3744: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x4E3744u;
    {
        const bool branch_taken_0x4e3744 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e3744) {
            ctx->pc = 0x4E3748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E3744u;
            // 0x4e3748: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E3774u;
            goto label_4e3774;
        }
    }
    ctx->pc = 0x4E374Cu;
    // 0x4e374c: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E374Cu;
    {
        const bool branch_taken_0x4e374c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E374Cu;
        // 0x4e3750: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e374c) {
            ctx->pc = 0x4E3774u;
            goto label_4e3774;
        }
    }
    ctx->pc = 0x4E3754u;
    // 0x4e3754: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4e3754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4e3758: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e3758u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e375c: 0x0  nop
    ctx->pc = 0x4e375cu;
    // NOP
    // 0x4e3760: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e3760u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3764: 0x0  nop
    ctx->pc = 0x4e3764u;
    // NOP
    // 0x4e3768: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x4E3768u;
    {
        const bool branch_taken_0x4e3768 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3768u;
        // 0x4e376c: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3768) {
            ctx->pc = 0x4E3814u;
            goto label_4e3814;
        }
    }
    ctx->pc = 0x4E3770u;
    // 0x4e3770: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4e3770u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e3774:
    // 0x4e3774: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x4E3774u;
    {
        const bool branch_taken_0x4e3774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3774u;
        // 0x4e3778: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3774) {
            ctx->pc = 0x4E3814u;
            goto label_4e3814;
        }
    }
    ctx->pc = 0x4E377Cu;
label_4e377c:
    // 0x4e377c: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E377Cu;
    {
        const bool branch_taken_0x4e377c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4E3780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E377Cu;
        // 0x4e3780: 0x2482fff0  addiu       $v0, $a0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e377c) {
            ctx->pc = 0x4E3790u;
            goto label_4e3790;
        }
    }
    ctx->pc = 0x4E3784u;
    // 0x4e3784: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4e3784u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4e3788: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4E3788u;
    {
        const bool branch_taken_0x4e3788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e3788) {
            ctx->pc = 0x4E3814u;
            goto label_4e3814;
        }
    }
    ctx->pc = 0x4E3790u;
label_4e3790:
    // 0x4e3790: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E3790u;
    SET_GPR_U32(ctx, 31, 0x4E3798u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E3790u, 0x4E3798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3798u;
label_4e3798:
    // 0x4e3798: 0x3c08002e  lui         $t0, 0x2E
    ctx->pc = 0x4e3798u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)46 << 16));
    // 0x4e379c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e379cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e37a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e37a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e37a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4e37a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e37a8: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4e37a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4e37ac: 0x350838e3  ori         $t0, $t0, 0x38E3
    ctx->pc = 0x4e37acu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)14563);
    // 0x4e37b0: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x4e37b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e37b4: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x4E37B4u;
    SET_GPR_U32(ctx, 31, 0x4E37BCu);
    ctx->pc = 0x4E37B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E37B4u;
    // 0x4e37b8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x4E37B4u, 0x4E37BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E37BCu;
label_4e37bc:
    // 0x4e37bc: 0x16400014  bnez        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x4E37BCu;
    {
        const bool branch_taken_0x4e37bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E37C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E37BCu;
        // 0x4e37c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e37bc) {
            ctx->pc = 0x4E3810u;
            goto label_4e3810;
        }
    }
    ctx->pc = 0x4E37C4u;
    // 0x4e37c4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4E37C4u;
    SET_GPR_U32(ctx, 31, 0x4E37CCu);
    ctx->pc = 0x4E37C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E37C4u;
    // 0x4e37c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4E37C4u, 0x4E37CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E37CCu;
label_4e37cc:
    // 0x4e37cc: 0x3c013f28  lui         $at, 0x3F28
    ctx->pc = 0x4e37ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16168 << 16));
    // 0x4e37d0: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x4e37d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x4e37d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e37d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e37d8: 0x0  nop
    ctx->pc = 0x4e37d8u;
    // NOP
    // 0x4e37dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e37dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e37e0: 0x0  nop
    ctx->pc = 0x4e37e0u;
    // NOP
    // 0x4e37e4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4E37E4u;
    {
        const bool branch_taken_0x4e37e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e37e4) {
            ctx->pc = 0x4E3814u;
            goto label_4e3814;
        }
    }
    ctx->pc = 0x4E37ECu;
    // 0x4e37ec: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E37ECu;
    {
        const bool branch_taken_0x4e37ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E37F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E37ECu;
        // 0x4e37f0: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e37ec) {
            ctx->pc = 0x4E3814u;
            goto label_4e3814;
        }
    }
    ctx->pc = 0x4E37F4u;
    // 0x4e37f4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4e37f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4e37f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e37f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e37fc: 0x0  nop
    ctx->pc = 0x4e37fcu;
    // NOP
    // 0x4e3800: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e3800u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3804: 0x0  nop
    ctx->pc = 0x4e3804u;
    // NOP
    // 0x4e3808: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E3808u;
    {
        const bool branch_taken_0x4e3808 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e3808) {
            ctx->pc = 0x4E3814u;
            goto label_4e3814;
        }
    }
    ctx->pc = 0x4E3810u;
label_4e3810:
    // 0x4e3810: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4e3810u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e3814:
    // 0x4e3814: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x4E3814u;
    SET_GPR_U32(ctx, 31, 0x4E381Cu);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x4E3814u, 0x4E381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E381Cu;
label_4e381c:
    // 0x4e381c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E381Cu;
    {
        const bool branch_taken_0x4e381c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E381Cu;
        // 0x4e3820: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e381c) {
            ctx->pc = 0x4E3838u;
            goto label_4e3838;
        }
    }
    ctx->pc = 0x4E3824u;
    // 0x4e3824: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4E3824u;
    SET_GPR_U32(ctx, 31, 0x4E382Cu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4E3824u, 0x4E382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E382Cu;
label_4e382c:
    // 0x4e382c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4e382cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4e3830: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x4e3830u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x4e3834: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4e3834u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4e3838:
    // 0x4e3838: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4e3838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e383c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4e383cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e3840: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4e3840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e3844: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4e3844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e3848: 0x3e00008  jr          $ra
    ctx->pc = 0x4E3848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3848u;
        // 0x4e384c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E3848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E3850u;
}
