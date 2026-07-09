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

// Function: FUN_00369118
// Address: 0x369118 - 0x369198
void FUN_00369118_0x369118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369118_0x369118");
#endif

    switch (ctx->pc) {
        case 0x369118u: goto label_369118;
        case 0x36911cu: goto label_36911c;
        case 0x369120u: goto label_369120;
        case 0x369124u: goto label_369124;
        case 0x369128u: goto label_369128;
        case 0x36912cu: goto label_36912c;
        case 0x369130u: goto label_369130;
        case 0x369134u: goto label_369134;
        case 0x369138u: goto label_369138;
        case 0x36913cu: goto label_36913c;
        case 0x369140u: goto label_369140;
        case 0x369144u: goto label_369144;
        case 0x369148u: goto label_369148;
        case 0x36914cu: goto label_36914c;
        case 0x369150u: goto label_369150;
        case 0x369154u: goto label_369154;
        case 0x369158u: goto label_369158;
        case 0x36915cu: goto label_36915c;
        case 0x369160u: goto label_369160;
        case 0x369164u: goto label_369164;
        case 0x369168u: goto label_369168;
        case 0x36916cu: goto label_36916c;
        case 0x369170u: goto label_369170;
        case 0x369174u: goto label_369174;
        case 0x369178u: goto label_369178;
        case 0x36917cu: goto label_36917c;
        case 0x369180u: goto label_369180;
        case 0x369184u: goto label_369184;
        case 0x369188u: goto label_369188;
        case 0x36918cu: goto label_36918c;
        case 0x369190u: goto label_369190;
        case 0x369194u: goto label_369194;
        default: break;
    }

    ctx->pc = 0x369118u;

label_369118:
    // 0x369118: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x369118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36911c:
    // 0x36911c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36911cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_369120:
    // 0x369120: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x369120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_369124:
    // 0x369124: 0x3c066761  lui         $a2, 0x6761
    ctx->pc = 0x369124u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
label_369128:
    // 0x369128: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x369128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36912c:
    // 0x36912c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36912cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369130:
    // 0x369130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369134:
    // 0x369134: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x369134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_369138:
    // 0x369138: 0x34c66d65  ori         $a2, $a2, 0x6D65
    ctx->pc = 0x369138u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
label_36913c:
    // 0x36913c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x36913cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_369140:
    // 0x369140: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x369140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_369144:
    // 0x369144: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x369144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_369148:
    // 0x369148: 0xc0d4430  jal         func_3510C0
label_36914c:
    if (ctx->pc == 0x36914Cu) {
        ctx->pc = 0x36914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369148u;
        // 0x36914c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369150u;
        goto label_369150;
    }
    ctx->pc = 0x369148u;
    SET_GPR_U32(ctx, 31, 0x369150u);
    ctx->pc = 0x36914Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369148u;
    // 0x36914c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x369148u, 0x369150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369150u;
label_369150:
    // 0x369150: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x369150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_369154:
    // 0x369154: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x369154u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_369158:
    // 0x369158: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
label_36915c:
    if (ctx->pc == 0x36915Cu) {
        ctx->pc = 0x36915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369158u;
        // 0x36915c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369160u;
        goto label_369160;
    }
    ctx->pc = 0x369158u;
    {
        const bool branch_taken_0x369158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x369158) {
            ctx->pc = 0x36915Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369158u;
            // 0x36915c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369180u;
            goto label_369180;
        }
    }
    ctx->pc = 0x369160u;
label_369160:
    // 0x369160: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x369160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_369164:
    // 0x369164: 0x84640228  lh          $a0, 0x228($v1)
    ctx->pc = 0x369164u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 552)));
label_369168:
    // 0x369168: 0x8c62022c  lw          $v0, 0x22C($v1)
    ctx->pc = 0x369168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 556)));
label_36916c:
    // 0x36916c: 0x40f809  jalr        $v0
label_369170:
    if (ctx->pc == 0x369170u) {
        ctx->pc = 0x369170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36916Cu;
        // 0x369170: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369174u;
        goto label_369174;
    }
    ctx->pc = 0x36916Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369174u);
        ctx->pc = 0x369170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36916Cu;
        // 0x369170: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36916Cu, 0x369174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369174u;
label_369174:
    // 0x369174: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_369178:
    if (ctx->pc == 0x369178u) {
        ctx->pc = 0x369178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369174u;
        // 0x369178: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36917Cu;
        goto label_36917c;
    }
    ctx->pc = 0x369174u;
    {
        const bool branch_taken_0x369174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x369178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369174u;
        // 0x369178: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369174) {
            ctx->pc = 0x369184u;
            goto label_369184;
        }
    }
    ctx->pc = 0x36917Cu;
label_36917c:
    // 0x36917c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x36917cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_369180:
    // 0x369180: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x369180u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_369184:
    // 0x369184: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x369184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_369188:
    // 0x369188: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x369188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36918c:
    // 0x36918c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36918cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369190:
    // 0x369190: 0x3e00008  jr          $ra
label_369194:
    if (ctx->pc == 0x369194u) {
        ctx->pc = 0x369194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369190u;
        // 0x369194: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369198u;
        goto label_fallthrough_0x369190;
    }
    ctx->pc = 0x369190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369190u;
        // 0x369194: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x369190:
    ctx->pc = 0x369198u;
}
