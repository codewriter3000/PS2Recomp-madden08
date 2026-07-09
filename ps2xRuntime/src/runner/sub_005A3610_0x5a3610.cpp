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

// Function: sub_005A3610
// Address: 0x5a3610 - 0x5a3778
void sub_005A3610_0x5a3610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A3610_0x5a3610");
#endif

    switch (ctx->pc) {
        case 0x5a3660u: goto label_5a3660;
        case 0x5a36b4u: goto label_5a36b4;
        case 0x5a36d8u: goto label_5a36d8;
        case 0x5a36fcu: goto label_5a36fc;
        case 0x5a3744u: goto label_5a3744;
        default: break;
    }

    ctx->pc = 0x5a3610u;

    // 0x5a3610: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x5a3610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x5a3614: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x5a3614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x5a3618: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x5a3618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x5a361c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x5a361cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3620: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x5a3620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x5a3624: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x5a3624u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3628: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x5a3628u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a362c: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x5a362cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x5a3630: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x5a3630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x5a3634: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a3634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3638: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x5a3638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x5a363c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5a363cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a3640: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x5a3640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x5a3644: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5a3644u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3648: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x5a3648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x5a364c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5a364cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a3650: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x5a3650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x5a3654: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5a3654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5a3658: 0xc168cee  jal         func_5A33B8
    ctx->pc = 0x5A3658u;
    SET_GPR_U32(ctx, 31, 0x5A3660u);
    ctx->pc = 0x5A365Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A3658u;
    // 0x5a365c: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A33B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A33B8u, 0x5A3658u, 0x5A3660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3660u;
label_5a3660:
    // 0x5a3660: 0x26a2fffe  addiu       $v0, $s5, -0x2
    ctx->pc = 0x5a3660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967294));
    // 0x5a3664: 0x1520c0  sll         $a0, $s5, 3
    ctx->pc = 0x5a3664u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x5a3668: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x5a3668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5a366c: 0x3a42821  addu        $a1, $sp, $a0
    ctx->pc = 0x5a366cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x5a3670: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5a3670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5a3674: 0x27a80004  addiu       $t0, $sp, 0x4
    ctx->pc = 0x5a3674u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x5a3678: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x5a3678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a367c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x5a367cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x5a3680: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x5a3680u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x5a3684: 0x27b00008  addiu       $s0, $sp, 0x8
    ctx->pc = 0x5a3684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x5a3688: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x5a3688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x5a368c: 0x27a90060  addiu       $t1, $sp, 0x60
    ctx->pc = 0x5a368cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5a3690: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a3690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3694: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a3694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3698: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5a3698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a369c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x5a369cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a36a0: 0x26c70008  addiu       $a3, $s6, 0x8
    ctx->pc = 0x5a36a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x5a36a4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x5a36a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a36a8: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x5a36a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x5a36ac: 0xc168d2c  jal         func_5A34B0
    ctx->pc = 0x5A36ACu;
    SET_GPR_U32(ctx, 31, 0x5A36B4u);
    ctx->pc = 0x5A36B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A36ACu;
    // 0x5a36b0: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A34B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A34B0u, 0x5A36ACu, 0x5A36B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A36B4u;
label_5a36b4:
    // 0x5a36b4: 0x26a2ffff  addiu       $v0, $s5, -0x1
    ctx->pc = 0x5a36b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x5a36b8: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x5a36b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5a36bc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5A36BCu;
    {
        const bool branch_taken_0x5a36bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A36C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A36BCu;
        // 0x5a36c0: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a36bc) {
            ctx->pc = 0x5A3714u;
            goto label_5a3714;
        }
    }
    ctx->pc = 0x5A36C4u;
    // 0x5a36c4: 0x26d20018  addiu       $s2, $s6, 0x18
    ctx->pc = 0x5a36c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
    // 0x5a36c8: 0x26d10010  addiu       $s1, $s6, 0x10
    ctx->pc = 0x5a36c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x5a36cc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5a36ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5a36d0: 0x26b4fffe  addiu       $s4, $s5, -0x2
    ctx->pc = 0x5a36d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967294));
    // 0x5a36d4: 0x0  nop
    ctx->pc = 0x5a36d4u;
    // NOP
label_5a36d8:
    // 0x5a36d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a36d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a36dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a36dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a36e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5a36e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a36e4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5a36e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a36e8: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x5a36e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a36ec: 0x27a90060  addiu       $t1, $sp, 0x60
    ctx->pc = 0x5a36ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5a36f0: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x5a36f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a36f4: 0xc168d2c  jal         func_5A34B0
    ctx->pc = 0x5A36F4u;
    SET_GPR_U32(ctx, 31, 0x5A36FCu);
    ctx->pc = 0x5A36F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A36F4u;
    // 0x5a36f8: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A34B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A34B0u, 0x5A36F4u, 0x5A36FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A36FCu;
label_5a36fc:
    // 0x5a36fc: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x5a36fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x5a3700: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x5a3700u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x5a3704: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x5a3704u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x5a3708: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x5a3708u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x5a370c: 0x1680fff2  bnez        $s4, . + 4 + (-0xE << 2)
    ctx->pc = 0x5A370Cu;
    {
        const bool branch_taken_0x5a370c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A3710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A370Cu;
        // 0x5a3710: 0x27de0002  addiu       $fp, $fp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a370c) {
            ctx->pc = 0x5A36D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a36d8;
        }
    }
    ctx->pc = 0x5A3714u;
label_5a3714:
    // 0x5a3714: 0x1528c0  sll         $a1, $s5, 3
    ctx->pc = 0x5a3714u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x5a3718: 0x1e38c0  sll         $a3, $fp, 3
    ctx->pc = 0x5a3718u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
    // 0x5a371c: 0x24a4fff8  addiu       $a0, $a1, -0x8
    ctx->pc = 0x5a371cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
    // 0x5a3720: 0x24e60008  addiu       $a2, $a3, 0x8
    ctx->pc = 0x5a3720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x5a3724: 0x2c73821  addu        $a3, $s6, $a3
    ctx->pc = 0x5a3724u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 7)));
    // 0x5a3728: 0x2c63021  addu        $a2, $s6, $a2
    ctx->pc = 0x5a3728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 6)));
    // 0x5a372c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x5a372cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3730: 0x3a42021  addu        $a0, $sp, $a0
    ctx->pc = 0x5a3730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x5a3734: 0x3a52821  addu        $a1, $sp, $a1
    ctx->pc = 0x5a3734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x5a3738: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5a3738u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a373c: 0xc168d2c  jal         func_5A34B0
    ctx->pc = 0x5A373Cu;
    SET_GPR_U32(ctx, 31, 0x5A3744u);
    ctx->pc = 0x5A3740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A373Cu;
    // 0x5a3740: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A34B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A34B0u, 0x5A373Cu, 0x5A3744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3744u;
label_5a3744:
    // 0x5a3744: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x5a3744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x5a3748: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x5a3748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5a374c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x5a374cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5a3750: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x5a3750u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5a3754: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x5a3754u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5a3758: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x5a3758u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5a375c: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x5a375cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5a3760: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x5a3760u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a3764: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x5a3764u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a3768: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5a3768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a376c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A376Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A376Cu;
        // 0x5a3770: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A376Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A3774u;
    // 0x5a3774: 0x0  nop
    ctx->pc = 0x5a3774u;
    // NOP
}
