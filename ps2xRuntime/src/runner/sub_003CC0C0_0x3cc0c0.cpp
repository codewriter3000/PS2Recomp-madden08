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

// Function: sub_003CC0C0
// Address: 0x3cc0c0 - 0x3cc170
void sub_003CC0C0_0x3cc0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CC0C0_0x3cc0c0");
#endif

    switch (ctx->pc) {
        case 0x3cc0c0u: goto label_3cc0c0;
        case 0x3cc0c4u: goto label_3cc0c4;
        case 0x3cc0c8u: goto label_3cc0c8;
        case 0x3cc0ccu: goto label_3cc0cc;
        case 0x3cc0d0u: goto label_3cc0d0;
        case 0x3cc0d4u: goto label_3cc0d4;
        case 0x3cc0d8u: goto label_3cc0d8;
        case 0x3cc0dcu: goto label_3cc0dc;
        case 0x3cc0e0u: goto label_3cc0e0;
        case 0x3cc0e4u: goto label_3cc0e4;
        case 0x3cc0e8u: goto label_3cc0e8;
        case 0x3cc0ecu: goto label_3cc0ec;
        case 0x3cc0f0u: goto label_3cc0f0;
        case 0x3cc0f4u: goto label_3cc0f4;
        case 0x3cc0f8u: goto label_3cc0f8;
        case 0x3cc0fcu: goto label_3cc0fc;
        case 0x3cc100u: goto label_3cc100;
        case 0x3cc104u: goto label_3cc104;
        case 0x3cc108u: goto label_3cc108;
        case 0x3cc10cu: goto label_3cc10c;
        case 0x3cc110u: goto label_3cc110;
        case 0x3cc114u: goto label_3cc114;
        case 0x3cc118u: goto label_3cc118;
        case 0x3cc11cu: goto label_3cc11c;
        case 0x3cc120u: goto label_3cc120;
        case 0x3cc124u: goto label_3cc124;
        case 0x3cc128u: goto label_3cc128;
        case 0x3cc12cu: goto label_3cc12c;
        case 0x3cc130u: goto label_3cc130;
        case 0x3cc134u: goto label_3cc134;
        case 0x3cc138u: goto label_3cc138;
        case 0x3cc13cu: goto label_3cc13c;
        case 0x3cc140u: goto label_3cc140;
        case 0x3cc144u: goto label_3cc144;
        case 0x3cc148u: goto label_3cc148;
        case 0x3cc14cu: goto label_3cc14c;
        case 0x3cc150u: goto label_3cc150;
        case 0x3cc154u: goto label_3cc154;
        case 0x3cc158u: goto label_3cc158;
        case 0x3cc15cu: goto label_3cc15c;
        case 0x3cc160u: goto label_3cc160;
        case 0x3cc164u: goto label_3cc164;
        case 0x3cc168u: goto label_3cc168;
        case 0x3cc16cu: goto label_3cc16c;
        default: break;
    }

    ctx->pc = 0x3cc0c0u;

label_3cc0c0:
    // 0x3cc0c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3cc0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3cc0c4:
    // 0x3cc0c4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3cc0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3cc0c8:
    // 0x3cc0c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3cc0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3cc0cc:
    // 0x3cc0cc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3cc0ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cc0d0:
    // 0x3cc0d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3cc0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3cc0d4:
    // 0x3cc0d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cc0d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cc0d8:
    // 0x3cc0d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3cc0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3cc0dc:
    // 0x3cc0dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cc0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cc0e0:
    // 0x3cc0e0: 0xc117a02  jal         func_45E808
label_3cc0e4:
    if (ctx->pc == 0x3CC0E4u) {
        ctx->pc = 0x3CC0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC0E0u;
        // 0x3cc0e4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC0E8u;
        goto label_3cc0e8;
    }
    ctx->pc = 0x3CC0E0u;
    SET_GPR_U32(ctx, 31, 0x3CC0E8u);
    ctx->pc = 0x3CC0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC0E0u;
    // 0x3cc0e4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CC0E0u, 0x3CC0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC0E8u;
label_3cc0e8:
    // 0x3cc0e8: 0xc117170  jal         func_45C5C0
label_3cc0ec:
    if (ctx->pc == 0x3CC0ECu) {
        ctx->pc = 0x3CC0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC0E8u;
        // 0x3cc0ec: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC0F0u;
        goto label_3cc0f0;
    }
    ctx->pc = 0x3CC0E8u;
    SET_GPR_U32(ctx, 31, 0x3CC0F0u);
    ctx->pc = 0x3CC0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC0E8u;
    // 0x3cc0ec: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CC0E8u, 0x3CC0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC0F0u;
label_3cc0f0:
    // 0x3cc0f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cc0f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cc0f4:
    // 0x3cc0f4: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3cc0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3cc0f8:
    // 0x3cc0f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc0fc:
    // 0x3cc0fc: 0xc115ce6  jal         func_457398
label_3cc100:
    if (ctx->pc == 0x3CC100u) {
        ctx->pc = 0x3CC100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC0FCu;
        // 0x3cc100: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC104u;
        goto label_3cc104;
    }
    ctx->pc = 0x3CC0FCu;
    SET_GPR_U32(ctx, 31, 0x3CC104u);
    ctx->pc = 0x3CC100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC0FCu;
    // 0x3cc100: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CC0FCu, 0x3CC104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC104u;
label_3cc104:
    // 0x3cc104: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x3cc104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_3cc108:
    // 0x3cc108: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3cc108u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cc10c:
    // 0x3cc10c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3cc10cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cc110:
    // 0x3cc110: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cc110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc114:
    // 0x3cc114: 0xc0f3abc  jal         func_3CEAF0
label_3cc118:
    if (ctx->pc == 0x3CC118u) {
        ctx->pc = 0x3CC118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC114u;
        // 0x3cc118: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC11Cu;
        goto label_3cc11c;
    }
    ctx->pc = 0x3CC114u;
    SET_GPR_U32(ctx, 31, 0x3CC11Cu);
    ctx->pc = 0x3CC118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC114u;
    // 0x3cc118: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CEAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CEAF0u, 0x3CC114u, 0x3CC11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC11Cu;
label_3cc11c:
    // 0x3cc11c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cc11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cc120:
    // 0x3cc120: 0xc117a4c  jal         func_45E930
label_3cc124:
    if (ctx->pc == 0x3CC124u) {
        ctx->pc = 0x3CC124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC120u;
        // 0x3cc124: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC128u;
        goto label_3cc128;
    }
    ctx->pc = 0x3CC120u;
    SET_GPR_U32(ctx, 31, 0x3CC128u);
    ctx->pc = 0x3CC124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC120u;
    // 0x3cc124: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CC120u, 0x3CC128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC128u;
label_3cc128:
    // 0x3cc128: 0x8e680010  lw          $t0, 0x10($s3)
    ctx->pc = 0x3cc128u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_3cc12c:
    // 0x3cc12c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3cc12cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3cc130:
    // 0x3cc130: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3cc130u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3cc134:
    // 0x3cc134: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc138:
    // 0x3cc138: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3cc138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3cc13c:
    // 0x3cc13c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cc13cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc140:
    // 0x3cc140: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cc140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cc144:
    // 0x3cc144: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3cc144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cc148:
    // 0x3cc148: 0x40f809  jalr        $v0
label_3cc14c:
    if (ctx->pc == 0x3CC14Cu) {
        ctx->pc = 0x3CC14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC148u;
        // 0x3cc14c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC150u;
        goto label_3cc150;
    }
    ctx->pc = 0x3CC148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CC150u);
        ctx->pc = 0x3CC14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC148u;
        // 0x3cc14c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC148u, 0x3CC150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CC150u;
label_3cc150:
    // 0x3cc150: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3cc150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cc154:
    // 0x3cc154: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3cc154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cc158:
    // 0x3cc158: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3cc158u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cc15c:
    // 0x3cc15c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3cc15cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cc160:
    // 0x3cc160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cc160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cc164:
    // 0x3cc164: 0x3e00008  jr          $ra
label_3cc168:
    if (ctx->pc == 0x3CC168u) {
        ctx->pc = 0x3CC168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC164u;
        // 0x3cc168: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC16Cu;
        goto label_3cc16c;
    }
    ctx->pc = 0x3CC164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC164u;
        // 0x3cc168: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CC16Cu;
label_3cc16c:
    // 0x3cc16c: 0x0  nop
    ctx->pc = 0x3cc16cu;
    // NOP
}
