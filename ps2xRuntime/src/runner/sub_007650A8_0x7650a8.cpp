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

// Function: sub_007650A8
// Address: 0x7650a8 - 0x7651d0
void sub_007650A8_0x7650a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007650A8_0x7650a8");
#endif

    switch (ctx->pc) {
        case 0x7650dcu: goto label_7650dc;
        case 0x7650f0u: goto label_7650f0;
        case 0x765114u: goto label_765114;
        case 0x765120u: goto label_765120;
        case 0x765130u: goto label_765130;
        case 0x765150u: goto label_765150;
        case 0x765164u: goto label_765164;
        case 0x765170u: goto label_765170;
        case 0x76517cu: goto label_76517c;
        case 0x7651a4u: goto label_7651a4;
        default: break;
    }

    ctx->pc = 0x7650a8u;

    // 0x7650a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7650a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7650ac: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x7650acu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x7650b0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7650b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7650b4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7650b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7650b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7650b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7650bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7650bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7650c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7650c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7650c4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7650c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7650c8: 0x79e03  sra         $s3, $a3, 24
    ctx->pc = 0x7650c8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 7), 24));
    // 0x7650cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7650ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7650d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7650d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7650d4: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7650D4u;
    SET_GPR_U32(ctx, 31, 0x7650DCu);
    ctx->pc = 0x7650D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7650D4u;
    // 0x7650d8: 0x30d400ff  andi        $s4, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7650D4u, 0x7650DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7650DCu;
label_7650dc:
    // 0x7650dc: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x7650DCu;
    {
        const bool branch_taken_0x7650dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7650E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7650DCu;
        // 0x7650e0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7650dc) {
            ctx->pc = 0x765118u;
            goto label_765118;
        }
    }
    ctx->pc = 0x7650E4u;
    // 0x7650e4: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x7650e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x7650e8: 0xc169680  jal         func_5A5A00
    ctx->pc = 0x7650E8u;
    SET_GPR_U32(ctx, 31, 0x7650F0u);
    ctx->pc = 0x7650ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7650E8u;
    // 0x7650ec: 0x26108bf0  addiu       $s0, $s0, -0x7410 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A00u, 0x7650E8u, 0x7650F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7650F0u;
label_7650f0:
    // 0x7650f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7650f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7650f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7650f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7650f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7650f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7650fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7650fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x765100: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x765100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x765104: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x765104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x765108: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x765108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76510c: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x76510Cu;
    SET_GPR_U32(ctx, 31, 0x765114u);
    ctx->pc = 0x765110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76510Cu;
    // 0x765110: 0xe6000030  swc1        $f0, 0x30($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x76510Cu, 0x765114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765114u;
label_765114:
    // 0x765114: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x765114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_765118:
    // 0x765118: 0xc1f0636  jal         func_7C18D8
    ctx->pc = 0x765118u;
    SET_GPR_U32(ctx, 31, 0x765120u);
    ctx->pc = 0x76511Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765118u;
    // 0x76511c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x765118u, 0x765120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765120u;
label_765120:
    // 0x765120: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x765120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765124: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x765124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765128: 0xc1d987a  jal         func_7661E8
    ctx->pc = 0x765128u;
    SET_GPR_U32(ctx, 31, 0x765130u);
    ctx->pc = 0x76512Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765128u;
    // 0x76512c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7661E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7661E8u, 0x765128u, 0x765130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765130u;
label_765130:
    // 0x765130: 0x92431d63  lbu         $v1, 0x1D63($s2)
    ctx->pc = 0x765130u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7523)));
    // 0x765134: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x765134u;
    {
        const bool branch_taken_0x765134 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x765138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765134u;
        // 0x765138: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x765134) {
            ctx->pc = 0x765168u;
            goto label_765168;
        }
    }
    ctx->pc = 0x76513Cu;
    // 0x76513c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76513cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765140: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x765140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765144: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x765144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765148: 0xc1d99aa  jal         func_7666A8
    ctx->pc = 0x765148u;
    SET_GPR_U32(ctx, 31, 0x765150u);
    ctx->pc = 0x76514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765148u;
    // 0x76514c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7666A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7666A8u, 0x765148u, 0x765150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765150u;
label_765150:
    // 0x765150: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x765150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765154: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x765154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765158: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x765158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76515c: 0xc1d97f2  jal         func_765FC8
    ctx->pc = 0x76515Cu;
    SET_GPR_U32(ctx, 31, 0x765164u);
    ctx->pc = 0x765160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76515Cu;
    // 0x765160: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x765FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x765FC8u, 0x76515Cu, 0x765164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765164u;
label_765164:
    // 0x765164: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x765164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_765168:
    // 0x765168: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x765168u;
    SET_GPR_U32(ctx, 31, 0x765170u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x765168u, 0x765170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765170u;
label_765170:
    // 0x765170: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x765170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x765174: 0xc1f0636  jal         func_7C18D8
    ctx->pc = 0x765174u;
    SET_GPR_U32(ctx, 31, 0x76517Cu);
    ctx->pc = 0x765178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765174u;
    // 0x765178: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x765174u, 0x76517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76517Cu;
label_76517c:
    // 0x76517c: 0x92421d63  lbu         $v0, 0x1D63($s2)
    ctx->pc = 0x76517cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7523)));
    // 0x765180: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x765180u;
    {
        const bool branch_taken_0x765180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x765184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765180u;
        // 0x765184: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x765180) {
            ctx->pc = 0x7651ACu;
            goto label_7651ac;
        }
    }
    ctx->pc = 0x765188u;
    // 0x765188: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x765188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x76518c: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x76518Cu;
    {
        const bool branch_taken_0x76518c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x765190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76518Cu;
        // 0x765190: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76518c) {
            ctx->pc = 0x7651ACu;
            goto label_7651ac;
        }
    }
    ctx->pc = 0x765194u;
    // 0x765194: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x765194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765198: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x765198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76519c: 0xc1d98ea  jal         func_7663A8
    ctx->pc = 0x76519Cu;
    SET_GPR_U32(ctx, 31, 0x7651A4u);
    ctx->pc = 0x7651A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76519Cu;
    // 0x7651a0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7663A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7663A8u, 0x76519Cu, 0x7651A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7651A4u;
label_7651a4:
    // 0x7651a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7651a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7651a8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7651a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7651ac:
    // 0x7651ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7651acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7651b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7651b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7651b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7651b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7651b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7651b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7651bc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7651bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7651c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7651c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7651c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7651C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7651C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7651C4u;
        // 0x7651c8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7651C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7651CCu;
    // 0x7651cc: 0x0  nop
    ctx->pc = 0x7651ccu;
    // NOP
}
