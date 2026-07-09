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

// Function: FUN_002f6148
// Address: 0x2f6148 - 0x2f61f8
void FUN_002f6148_0x2f6148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f6148_0x2f6148");
#endif

    switch (ctx->pc) {
        case 0x2f6148u: goto label_2f6148;
        case 0x2f614cu: goto label_2f614c;
        case 0x2f6150u: goto label_2f6150;
        case 0x2f6154u: goto label_2f6154;
        case 0x2f6158u: goto label_2f6158;
        case 0x2f615cu: goto label_2f615c;
        case 0x2f6160u: goto label_2f6160;
        case 0x2f6164u: goto label_2f6164;
        case 0x2f6168u: goto label_2f6168;
        case 0x2f616cu: goto label_2f616c;
        case 0x2f6170u: goto label_2f6170;
        case 0x2f6174u: goto label_2f6174;
        case 0x2f6178u: goto label_2f6178;
        case 0x2f617cu: goto label_2f617c;
        case 0x2f6180u: goto label_2f6180;
        case 0x2f6184u: goto label_2f6184;
        case 0x2f6188u: goto label_2f6188;
        case 0x2f618cu: goto label_2f618c;
        case 0x2f6190u: goto label_2f6190;
        case 0x2f6194u: goto label_2f6194;
        case 0x2f6198u: goto label_2f6198;
        case 0x2f619cu: goto label_2f619c;
        case 0x2f61a0u: goto label_2f61a0;
        case 0x2f61a4u: goto label_2f61a4;
        case 0x2f61a8u: goto label_2f61a8;
        case 0x2f61acu: goto label_2f61ac;
        case 0x2f61b0u: goto label_2f61b0;
        case 0x2f61b4u: goto label_2f61b4;
        case 0x2f61b8u: goto label_2f61b8;
        case 0x2f61bcu: goto label_2f61bc;
        case 0x2f61c0u: goto label_2f61c0;
        case 0x2f61c4u: goto label_2f61c4;
        case 0x2f61c8u: goto label_2f61c8;
        case 0x2f61ccu: goto label_2f61cc;
        case 0x2f61d0u: goto label_2f61d0;
        case 0x2f61d4u: goto label_2f61d4;
        case 0x2f61d8u: goto label_2f61d8;
        case 0x2f61dcu: goto label_2f61dc;
        case 0x2f61e0u: goto label_2f61e0;
        case 0x2f61e4u: goto label_2f61e4;
        case 0x2f61e8u: goto label_2f61e8;
        case 0x2f61ecu: goto label_2f61ec;
        case 0x2f61f0u: goto label_2f61f0;
        case 0x2f61f4u: goto label_2f61f4;
        default: break;
    }

    ctx->pc = 0x2f6148u;

label_2f6148:
    // 0x2f6148: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f6148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f614c:
    // 0x2f614c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f614cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f6150:
    // 0x2f6150: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f6150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f6154:
    // 0x2f6154: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f6154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f6158:
    // 0x2f6158: 0x18a00020  blez        $a1, . + 4 + (0x20 << 2)
label_2f615c:
    if (ctx->pc == 0x2F615Cu) {
        ctx->pc = 0x2F615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6158u;
        // 0x2f615c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6160u;
        goto label_2f6160;
    }
    ctx->pc = 0x2F6158u;
    {
        const bool branch_taken_0x2f6158 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x2F615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6158u;
        // 0x2f615c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6158) {
            ctx->pc = 0x2F61DCu;
            goto label_2f61dc;
        }
    }
    ctx->pc = 0x2F6160u;
label_2f6160:
    // 0x2f6160: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x2f6160u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_2f6164:
    // 0x2f6164: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2f6164u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2f6168:
    // 0x2f6168: 0x8e033148  lw          $v1, 0x3148($s0)
    ctx->pc = 0x2f6168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12616)));
label_2f616c:
    // 0x2f616c: 0x24c72cc8  addiu       $a3, $a2, 0x2CC8
    ctx->pc = 0x2f616cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2f6170:
    // 0x2f6170: 0x26103148  addiu       $s0, $s0, 0x3148
    ctx->pc = 0x2f6170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12616));
label_2f6174:
    // 0x2f6174: 0x94c22cc8  lhu         $v0, 0x2CC8($a2)
    ctx->pc = 0x2f6174u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2f6178:
    // 0x2f6178: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2f6178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f617c:
    // 0x2f617c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f617cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f6180:
    // 0x2f6180: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f6184:
    // 0x2f6184: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f6184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f6188:
    // 0x2f6188: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f6188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f618c:
    // 0x2f618c: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2f618cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f6190:
    // 0x2f6190: 0xa4c22cc8  sh          $v0, 0x2CC8($a2)
    ctx->pc = 0x2f6190u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2f6194:
    // 0x2f6194: 0xc0c5c68  jal         func_3171A0
label_2f6198:
    if (ctx->pc == 0x2F6198u) {
        ctx->pc = 0x2F6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6194u;
        // 0x2f6198: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F619Cu;
        goto label_2f619c;
    }
    ctx->pc = 0x2F6194u;
    SET_GPR_U32(ctx, 31, 0x2F619Cu);
    ctx->pc = 0x2F6198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6194u;
    // 0x2f6198: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F6194u, 0x2F619Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F619Cu;
label_2f619c:
    // 0x2f619c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f619cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f61a0:
    // 0x2f61a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2f61a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f61a4:
    // 0x2f61a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f61a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f61a8:
    // 0x2f61a8: 0xc0b6450  jal         func_2D9140
label_2f61ac:
    if (ctx->pc == 0x2F61ACu) {
        ctx->pc = 0x2F61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F61A8u;
        // 0x2f61ac: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F61B0u;
        goto label_2f61b0;
    }
    ctx->pc = 0x2F61A8u;
    SET_GPR_U32(ctx, 31, 0x2F61B0u);
    ctx->pc = 0x2F61ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F61A8u;
    // 0x2f61ac: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9140u, 0x2F61A8u, 0x2F61B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F61B0u;
label_2f61b0:
    // 0x2f61b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f61b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f61b4:
    // 0x2f61b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f61b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f61b8:
    // 0x2f61b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f61b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f61bc:
    // 0x2f61bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f61bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f61c0:
    // 0x2f61c0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f61c4:
    if (ctx->pc == 0x2F61C4u) {
        ctx->pc = 0x2F61C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F61C0u;
        // 0x2f61c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F61C8u;
        goto label_2f61c8;
    }
    ctx->pc = 0x2F61C0u;
    {
        const bool branch_taken_0x2f61c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F61C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F61C0u;
        // 0x2f61c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f61c0) {
            ctx->pc = 0x2F61DCu;
            goto label_2f61dc;
        }
    }
    ctx->pc = 0x2F61C8u;
label_2f61c8:
    // 0x2f61c8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f61c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f61cc:
    // 0x2f61cc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f61ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f61d0:
    // 0x2f61d0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f61d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f61d4:
    // 0x2f61d4: 0xa0f809  jalr        $a1
label_2f61d8:
    if (ctx->pc == 0x2F61D8u) {
        ctx->pc = 0x2F61DCu;
        goto label_2f61dc;
    }
    ctx->pc = 0x2F61D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F61DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F61D4u, 0x2F61DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F61DCu;
label_2f61dc:
    // 0x2f61dc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f61dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f61e0:
    // 0x2f61e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f61e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f61e4:
    // 0x2f61e4: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f61e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f61e8:
    // 0x2f61e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f61e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f61ec:
    // 0x2f61ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f61ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f61f0:
    // 0x2f61f0: 0x3e00008  jr          $ra
label_2f61f4:
    if (ctx->pc == 0x2F61F4u) {
        ctx->pc = 0x2F61F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F61F0u;
        // 0x2f61f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F61F8u;
        goto label_fallthrough_0x2f61f0;
    }
    ctx->pc = 0x2F61F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F61F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F61F0u;
        // 0x2f61f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F61F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f61f0:
    ctx->pc = 0x2F61F8u;
}
