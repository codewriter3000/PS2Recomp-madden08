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

// Function: FUN_0083c140
// Address: 0x83c140 - 0x83c1a0
void FUN_0083c140_0x83c140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083c140_0x83c140");
#endif

    switch (ctx->pc) {
        case 0x83c140u: goto label_83c140;
        case 0x83c144u: goto label_83c144;
        case 0x83c148u: goto label_83c148;
        case 0x83c14cu: goto label_83c14c;
        case 0x83c150u: goto label_83c150;
        case 0x83c154u: goto label_83c154;
        case 0x83c158u: goto label_83c158;
        case 0x83c15cu: goto label_83c15c;
        case 0x83c160u: goto label_83c160;
        case 0x83c164u: goto label_83c164;
        case 0x83c168u: goto label_83c168;
        case 0x83c16cu: goto label_83c16c;
        case 0x83c170u: goto label_83c170;
        case 0x83c174u: goto label_83c174;
        case 0x83c178u: goto label_83c178;
        case 0x83c17cu: goto label_83c17c;
        case 0x83c180u: goto label_83c180;
        case 0x83c184u: goto label_83c184;
        case 0x83c188u: goto label_83c188;
        case 0x83c18cu: goto label_83c18c;
        case 0x83c190u: goto label_83c190;
        case 0x83c194u: goto label_83c194;
        case 0x83c198u: goto label_83c198;
        case 0x83c19cu: goto label_83c19c;
        default: break;
    }

    ctx->pc = 0x83c140u;

label_83c140:
    // 0x83c140: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x83c140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_83c144:
    // 0x83c144: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x83c144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_83c148:
    // 0x83c148: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x83c148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_83c14c:
    // 0x83c14c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83c14cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83c150:
    // 0x83c150: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x83c150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_83c154:
    // 0x83c154: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x83c154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83c158:
    // 0x83c158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83c158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83c15c:
    // 0x83c15c: 0xc20ef94  jal         func_83BE50
label_83c160:
    if (ctx->pc == 0x83C160u) {
        ctx->pc = 0x83C160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C15Cu;
        // 0x83c160: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C164u;
        goto label_83c164;
    }
    ctx->pc = 0x83C15Cu;
    SET_GPR_U32(ctx, 31, 0x83C164u);
    ctx->pc = 0x83C160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C15Cu;
    // 0x83c160: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83BE50u, 0x83C15Cu, 0x83C164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C164u;
label_83c164:
    // 0x83c164: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_83c168:
    if (ctx->pc == 0x83C168u) {
        ctx->pc = 0x83C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C164u;
        // 0x83c168: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C16Cu;
        goto label_83c16c;
    }
    ctx->pc = 0x83C164u;
    {
        const bool branch_taken_0x83c164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C164u;
        // 0x83c168: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c164) {
            ctx->pc = 0x83C188u;
            goto label_83c188;
        }
    }
    ctx->pc = 0x83C16Cu;
label_83c16c:
    // 0x83c16c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x83c16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_83c170:
    // 0x83c170: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x83c170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83c174:
    // 0x83c174: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x83c174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_83c178:
    // 0x83c178: 0x40f809  jalr        $v0
label_83c17c:
    if (ctx->pc == 0x83C17Cu) {
        ctx->pc = 0x83C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C178u;
        // 0x83c17c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C180u;
        goto label_83c180;
    }
    ctx->pc = 0x83C178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83C180u);
        ctx->pc = 0x83C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C178u;
        // 0x83c17c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C178u, 0x83C180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83C180u;
label_83c180:
    // 0x83c180: 0x10000002  b           . + 4 + (0x2 << 2)
label_83c184:
    if (ctx->pc == 0x83C184u) {
        ctx->pc = 0x83C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C180u;
        // 0x83c184: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C188u;
        goto label_83c188;
    }
    ctx->pc = 0x83C180u;
    {
        const bool branch_taken_0x83c180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C180u;
        // 0x83c184: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c180) {
            ctx->pc = 0x83C18Cu;
            goto label_83c18c;
        }
    }
    ctx->pc = 0x83C188u;
label_83c188:
    // 0x83c188: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x83c188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83c18c:
    // 0x83c18c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x83c18cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83c190:
    // 0x83c190: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x83c190u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83c194:
    // 0x83c194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83c194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83c198:
    // 0x83c198: 0x3e00008  jr          $ra
label_83c19c:
    if (ctx->pc == 0x83C19Cu) {
        ctx->pc = 0x83C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C198u;
        // 0x83c19c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83C1A0u;
        goto label_fallthrough_0x83c198;
    }
    ctx->pc = 0x83C198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C198u;
        // 0x83c19c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83c198:
    ctx->pc = 0x83C1A0u;
}
