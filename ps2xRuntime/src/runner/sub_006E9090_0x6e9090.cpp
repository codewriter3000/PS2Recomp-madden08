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

// Function: sub_006E9090
// Address: 0x6e9090 - 0x6e92b0
void sub_006E9090_0x6e9090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E9090_0x6e9090");
#endif

    switch (ctx->pc) {
        case 0x6e90b4u: goto label_6e90b4;
        case 0x6e90f0u: goto label_6e90f0;
        case 0x6e9100u: goto label_6e9100;
        case 0x6e9110u: goto label_6e9110;
        case 0x6e9120u: goto label_6e9120;
        case 0x6e9134u: goto label_6e9134;
        case 0x6e9144u: goto label_6e9144;
        case 0x6e9154u: goto label_6e9154;
        case 0x6e9164u: goto label_6e9164;
        case 0x6e9174u: goto label_6e9174;
        case 0x6e9188u: goto label_6e9188;
        case 0x6e919cu: goto label_6e919c;
        case 0x6e91acu: goto label_6e91ac;
        case 0x6e91c4u: goto label_6e91c4;
        case 0x6e91e4u: goto label_6e91e4;
        case 0x6e91f8u: goto label_6e91f8;
        case 0x6e9208u: goto label_6e9208;
        case 0x6e9218u: goto label_6e9218;
        case 0x6e9234u: goto label_6e9234;
        case 0x6e9244u: goto label_6e9244;
        case 0x6e9260u: goto label_6e9260;
        case 0x6e9268u: goto label_6e9268;
        case 0x6e9278u: goto label_6e9278;
        case 0x6e9294u: goto label_6e9294;
        case 0x6e929cu: goto label_6e929c;
        default: break;
    }

    ctx->pc = 0x6e9090u;

    // 0x6e9090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e9090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e9094: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e9094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e9098: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e9098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e909c: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x6e909cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x6e90a0: 0xe7ac000c  swc1        $f12, 0xC($sp)
    ctx->pc = 0x6e90a0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x6e90a4: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x6e90a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x6e90a8: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x6e90a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x6e90ac: 0xc1b9f1a  jal         func_6E7C68
    ctx->pc = 0x6E90ACu;
    SET_GPR_U32(ctx, 31, 0x6E90B4u);
    ctx->pc = 0x6E90B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E90ACu;
    // 0x6e90b0: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7C68u, 0x6E90ACu, 0x6E90B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E90B4u;
label_6e90b4:
    // 0x6e90b4: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x6E90B4u;
    {
        const bool branch_taken_0x6e90b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E90B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E90B4u;
        // 0x6e90b8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e90b4) {
            ctx->pc = 0x6E9260u;
            goto label_6e9260;
        }
    }
    ctx->pc = 0x6E90BCu;
    // 0x6e90bc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x6e90bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6e90c0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6e90c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6e90c4: 0x14640047  bne         $v1, $a0, . + 4 + (0x47 << 2)
    ctx->pc = 0x6E90C4u;
    {
        const bool branch_taken_0x6e90c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6E90C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E90C4u;
        // 0x6e90c8: 0xaf82c668  sw          $v0, -0x3998($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952552), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e90c4) {
            ctx->pc = 0x6E91E4u;
            goto label_6e91e4;
        }
    }
    ctx->pc = 0x6E90CCu;
    // 0x6e90cc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6e90ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6e90d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6e90d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e90d4: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x6e90d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e90d8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x6e90d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e90dc: 0x0  nop
    ctx->pc = 0x6e90dcu;
    // NOP
    // 0x6e90e0: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x6E90E0u;
    {
        const bool branch_taken_0x6e90e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6e90e0) {
            ctx->pc = 0x6E91C4u;
            goto label_6e91c4;
        }
    }
    ctx->pc = 0x6E90E8u;
    // 0x6e90e8: 0xc1ba786  jal         func_6E9E18
    ctx->pc = 0x6E90E8u;
    SET_GPR_U32(ctx, 31, 0x6E90F0u);
    ctx->pc = 0x6E9E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E18u, 0x6E90E8u, 0x6E90F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E90F0u;
label_6e90f0:
    // 0x6e90f0: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x6E90F0u;
    {
        const bool branch_taken_0x6e90f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e90f0) {
            ctx->pc = 0x6E91C4u;
            goto label_6e91c4;
        }
    }
    ctx->pc = 0x6E90F8u;
    // 0x6e90f8: 0xc19f9b8  jal         func_67E6E0
    ctx->pc = 0x6E90F8u;
    SET_GPR_U32(ctx, 31, 0x6E9100u);
    ctx->pc = 0x67E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E0u, 0x6E90F8u, 0x6E9100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9100u;
label_6e9100:
    // 0x6e9100: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E9100u;
    {
        const bool branch_taken_0x6e9100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9100) {
            ctx->pc = 0x6E9118u;
            goto label_6e9118;
        }
    }
    ctx->pc = 0x6E9108u;
    // 0x6e9108: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x6E9108u;
    SET_GPR_U32(ctx, 31, 0x6E9110u);
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x6E9108u, 0x6E9110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9110u;
label_6e9110:
    // 0x6e9110: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6E9110u;
    {
        const bool branch_taken_0x6e9110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9110u;
        // 0x6e9114: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9110) {
            ctx->pc = 0x6E9124u;
            goto label_6e9124;
        }
    }
    ctx->pc = 0x6E9118u;
label_6e9118:
    // 0x6e9118: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6E9118u;
    SET_GPR_U32(ctx, 31, 0x6E9120u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6E9118u, 0x6E9120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9120u;
label_6e9120:
    // 0x6e9120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e9120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e9124:
    // 0x6e9124: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e9124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9128: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6e9128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e912c: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x6E912Cu;
    SET_GPR_U32(ctx, 31, 0x6E9134u);
    ctx->pc = 0x6E9130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E912Cu;
    // 0x6e9130: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x6E912Cu, 0x6E9134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9134u;
label_6e9134:
    // 0x6e9134: 0x97a60002  lhu         $a2, 0x2($sp)
    ctx->pc = 0x6e9134u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x6e9138: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e9138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e913c: 0xc1fa45e  jal         func_7E9178
    ctx->pc = 0x6E913Cu;
    SET_GPR_U32(ctx, 31, 0x6E9144u);
    ctx->pc = 0x6E9140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E913Cu;
    // 0x6e9140: 0x97a50000  lhu         $a1, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9178u, 0x6E913Cu, 0x6E9144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9144u;
label_6e9144:
    // 0x6e9144: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6E9144u;
    {
        const bool branch_taken_0x6e9144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9144) {
            ctx->pc = 0x6E91C4u;
            goto label_6e91c4;
        }
    }
    ctx->pc = 0x6E914Cu;
    // 0x6e914c: 0xc1f96a6  jal         func_7E5A98
    ctx->pc = 0x6E914Cu;
    SET_GPR_U32(ctx, 31, 0x6E9154u);
    ctx->pc = 0x6E9150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E914Cu;
    // 0x6e9150: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5A98u, 0x6E914Cu, 0x6E9154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9154u;
label_6e9154:
    // 0x6e9154: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6E9154u;
    {
        const bool branch_taken_0x6e9154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9154) {
            ctx->pc = 0x6E91C4u;
            goto label_6e91c4;
        }
    }
    ctx->pc = 0x6E915Cu;
    // 0x6e915c: 0xc19f9b8  jal         func_67E6E0
    ctx->pc = 0x6E915Cu;
    SET_GPR_U32(ctx, 31, 0x6E9164u);
    ctx->pc = 0x67E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E0u, 0x6E915Cu, 0x6E9164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9164u;
label_6e9164:
    // 0x6e9164: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E9164u;
    {
        const bool branch_taken_0x6e9164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9164u;
        // 0x6e9168: 0x8f84c660  lw          $a0, -0x39A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9164) {
            ctx->pc = 0x6E917Cu;
            goto label_6e917c;
        }
    }
    ctx->pc = 0x6E916Cu;
    // 0x6e916c: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x6E916Cu;
    SET_GPR_U32(ctx, 31, 0x6E9174u);
    ctx->pc = 0x6E9170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E916Cu;
    // 0x6e9170: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x6E916Cu, 0x6E9174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9174u;
label_6e9174:
    // 0x6e9174: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6E9174u;
    {
        const bool branch_taken_0x6e9174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9174u;
        // 0x6e9178: 0x97a60002  lhu         $a2, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9174) {
            ctx->pc = 0x6E918Cu;
            goto label_6e918c;
        }
    }
    ctx->pc = 0x6E917Cu;
label_6e917c:
    // 0x6e917c: 0x8f84c654  lw          $a0, -0x39AC($gp)
    ctx->pc = 0x6e917cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952532)));
    // 0x6e9180: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x6E9180u;
    SET_GPR_U32(ctx, 31, 0x6E9188u);
    ctx->pc = 0x6E9184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9180u;
    // 0x6e9184: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x6E9180u, 0x6E9188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9188u;
label_6e9188:
    // 0x6e9188: 0x97a60002  lhu         $a2, 0x2($sp)
    ctx->pc = 0x6e9188u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
label_6e918c:
    // 0x6e918c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e918cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9190: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x6e9190u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e9194: 0xc1f953a  jal         func_7E54E8
    ctx->pc = 0x6E9194u;
    SET_GPR_U32(ctx, 31, 0x6E919Cu);
    ctx->pc = 0x6E9198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9194u;
    // 0x6e9198: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E54E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E54E8u, 0x6E9194u, 0x6E919Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E919Cu;
label_6e919c:
    // 0x6e919c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E919Cu;
    {
        const bool branch_taken_0x6e919c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e919c) {
            ctx->pc = 0x6E91C4u;
            goto label_6e91c4;
        }
    }
    ctx->pc = 0x6E91A4u;
    // 0x6e91a4: 0xc1ba77e  jal         func_6E9DF8
    ctx->pc = 0x6E91A4u;
    SET_GPR_U32(ctx, 31, 0x6E91ACu);
    ctx->pc = 0x6E91A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E91A4u;
    // 0x6e91a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9DF8u, 0x6E91A4u, 0x6E91ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E91ACu;
label_6e91ac:
    // 0x6e91ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e91acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e91b0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6e91b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6e91b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e91b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e91b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6e91b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e91bc: 0xc1f922a  jal         func_7E48A8
    ctx->pc = 0x6E91BCu;
    SET_GPR_U32(ctx, 31, 0x6E91C4u);
    ctx->pc = 0x6E91C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E91BCu;
    // 0x6e91c0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E48A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E48A8u, 0x6E91BCu, 0x6E91C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E91C4u;
label_6e91c4:
    // 0x6e91c4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6e91c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e91c8: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x6e91c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e91cc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x6e91ccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e91d0: 0x0  nop
    ctx->pc = 0x6e91d0u;
    // NOP
    // 0x6e91d4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x6E91D4u;
    {
        const bool branch_taken_0x6e91d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E91D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E91D4u;
        // 0x6e91d8: 0x27b0000c  addiu       $s0, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e91d4) {
            ctx->pc = 0x6E91E8u;
            goto label_6e91e8;
        }
    }
    ctx->pc = 0x6E91DCu;
    // 0x6e91dc: 0xc1ba77e  jal         func_6E9DF8
    ctx->pc = 0x6E91DCu;
    SET_GPR_U32(ctx, 31, 0x6E91E4u);
    ctx->pc = 0x6E91E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E91DCu;
    // 0x6e91e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9DF8u, 0x6E91DCu, 0x6E91E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E91E4u;
label_6e91e4:
    // 0x6e91e4: 0x27b0000c  addiu       $s0, $sp, 0xC
    ctx->pc = 0x6e91e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_6e91e8:
    // 0x6e91e8: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x6e91e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6e91ec: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x6e91ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6e91f0: 0xc1ba062  jal         func_6E8188
    ctx->pc = 0x6E91F0u;
    SET_GPR_U32(ctx, 31, 0x6E91F8u);
    ctx->pc = 0x6E91F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E91F0u;
    // 0x6e91f4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E8188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E8188u, 0x6E91F0u, 0x6E91F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E91F8u;
label_6e91f8:
    // 0x6e91f8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6E91F8u;
    {
        const bool branch_taken_0x6e91f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e91f8) {
            ctx->pc = 0x6E9260u;
            goto label_6e9260;
        }
    }
    ctx->pc = 0x6E9200u;
    // 0x6e9200: 0xc19f9b8  jal         func_67E6E0
    ctx->pc = 0x6E9200u;
    SET_GPR_U32(ctx, 31, 0x6E9208u);
    ctx->pc = 0x67E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E0u, 0x6E9200u, 0x6E9208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9208u;
label_6e9208:
    // 0x6e9208: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6E9208u;
    {
        const bool branch_taken_0x6e9208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e9208) {
            ctx->pc = 0x6E923Cu;
            goto label_6e923c;
        }
    }
    ctx->pc = 0x6E9210u;
    // 0x6e9210: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6E9210u;
    SET_GPR_U32(ctx, 31, 0x6E9218u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6E9210u, 0x6E9218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9218u;
label_6e9218:
    // 0x6e9218: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6e9218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6e921c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e921cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9220: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x6e9220u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6e9224: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6e9224u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9228: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6e9228u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e922c: 0xc1ba0f8  jal         func_6E83E0
    ctx->pc = 0x6E922Cu;
    SET_GPR_U32(ctx, 31, 0x6E9234u);
    ctx->pc = 0x6E9230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E922Cu;
    // 0x6e9230: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E83E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E83E0u, 0x6E922Cu, 0x6E9234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9234u;
label_6e9234:
    // 0x6e9234: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6E9234u;
    {
        const bool branch_taken_0x6e9234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9234) {
            ctx->pc = 0x6E9260u;
            goto label_6e9260;
        }
    }
    ctx->pc = 0x6E923Cu;
label_6e923c:
    // 0x6e923c: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x6E923Cu;
    SET_GPR_U32(ctx, 31, 0x6E9244u);
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x6E923Cu, 0x6E9244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9244u;
label_6e9244:
    // 0x6e9244: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6e9244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6e9248: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e9248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e924c: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x6e924cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6e9250: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6e9250u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9254: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6e9254u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e9258: 0xc1ba0f8  jal         func_6E83E0
    ctx->pc = 0x6E9258u;
    SET_GPR_U32(ctx, 31, 0x6E9260u);
    ctx->pc = 0x6E925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9258u;
    // 0x6e925c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E83E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E83E0u, 0x6E9258u, 0x6E9260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9260u;
label_6e9260:
    // 0x6e9260: 0xc1ba5ee  jal         func_6E97B8
    ctx->pc = 0x6E9260u;
    SET_GPR_U32(ctx, 31, 0x6E9268u);
    ctx->pc = 0x6E97B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97B8u, 0x6E9260u, 0x6E9268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9268u;
label_6e9268:
    // 0x6e9268: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6E9268u;
    {
        const bool branch_taken_0x6e9268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9268u;
        // 0x6e926c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9268) {
            ctx->pc = 0x6E92A0u;
            goto label_6e92a0;
        }
    }
    ctx->pc = 0x6E9270u;
    // 0x6e9270: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6E9270u;
    SET_GPR_U32(ctx, 31, 0x6E9278u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6E9270u, 0x6E9278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9278u;
label_6e9278:
    // 0x6e9278: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e9278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e927c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6e927cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e9280: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6e9280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6e9284: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6e9284u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e9288: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x6e9288u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x6e928c: 0xc1ba0f8  jal         func_6E83E0
    ctx->pc = 0x6E928Cu;
    SET_GPR_U32(ctx, 31, 0x6E9294u);
    ctx->pc = 0x6E9290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E928Cu;
    // 0x6e9290: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E83E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E83E0u, 0x6E928Cu, 0x6E9294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9294u;
label_6e9294:
    // 0x6e9294: 0xc1ba5ec  jal         func_6E97B0
    ctx->pc = 0x6E9294u;
    SET_GPR_U32(ctx, 31, 0x6E929Cu);
    ctx->pc = 0x6E9298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9294u;
    // 0x6e9298: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97B0u, 0x6E9294u, 0x6E929Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E929Cu;
label_6e929c:
    // 0x6e929c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e929cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6e92a0:
    // 0x6e92a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e92a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e92a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6E92A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E92A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E92A4u;
        // 0x6e92a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E92A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E92ACu;
    // 0x6e92ac: 0x0  nop
    ctx->pc = 0x6e92acu;
    // NOP
}
