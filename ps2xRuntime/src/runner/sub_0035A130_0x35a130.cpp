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

// Function: sub_0035A130
// Address: 0x35a130 - 0x35a198
void sub_0035A130_0x35a130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035A130_0x35a130");
#endif

    switch (ctx->pc) {
        case 0x35a130u: goto label_35a130;
        case 0x35a134u: goto label_35a134;
        case 0x35a138u: goto label_35a138;
        case 0x35a13cu: goto label_35a13c;
        case 0x35a140u: goto label_35a140;
        case 0x35a144u: goto label_35a144;
        case 0x35a148u: goto label_35a148;
        case 0x35a14cu: goto label_35a14c;
        case 0x35a150u: goto label_35a150;
        case 0x35a154u: goto label_35a154;
        case 0x35a158u: goto label_35a158;
        case 0x35a15cu: goto label_35a15c;
        case 0x35a160u: goto label_35a160;
        case 0x35a164u: goto label_35a164;
        case 0x35a168u: goto label_35a168;
        case 0x35a16cu: goto label_35a16c;
        case 0x35a170u: goto label_35a170;
        case 0x35a174u: goto label_35a174;
        case 0x35a178u: goto label_35a178;
        case 0x35a17cu: goto label_35a17c;
        case 0x35a180u: goto label_35a180;
        case 0x35a184u: goto label_35a184;
        case 0x35a188u: goto label_35a188;
        case 0x35a18cu: goto label_35a18c;
        case 0x35a190u: goto label_35a190;
        case 0x35a194u: goto label_35a194;
        default: break;
    }

    ctx->pc = 0x35a130u;

label_35a130:
    // 0x35a130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35a130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35a134:
    // 0x35a134: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x35a134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_35a138:
    // 0x35a138: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35a138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35a13c:
    // 0x35a13c: 0x24a5e8a0  addiu       $a1, $a1, -0x1760
    ctx->pc = 0x35a13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961312));
label_35a140:
    // 0x35a140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a144:
    // 0x35a144: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x35a144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35a148:
    // 0x35a148: 0xc0fc27e  jal         func_3F09F8
label_35a14c:
    if (ctx->pc == 0x35A14Cu) {
        ctx->pc = 0x35A14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A148u;
        // 0x35a14c: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A150u;
        goto label_35a150;
    }
    ctx->pc = 0x35A148u;
    SET_GPR_U32(ctx, 31, 0x35A150u);
    ctx->pc = 0x35A14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A148u;
    // 0x35a14c: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F09F8u, 0x35A148u, 0x35A150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A150u;
label_35a150:
    // 0x35a150: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x35a150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35a154:
    // 0x35a154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35a154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a158:
    // 0x35a158: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x35a158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35a15c:
    // 0x35a15c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x35a15cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_35a160:
    // 0x35a160: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x35a160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_35a164:
    // 0x35a164: 0x40f809  jalr        $v0
label_35a168:
    if (ctx->pc == 0x35A168u) {
        ctx->pc = 0x35A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A164u;
        // 0x35a168: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A16Cu;
        goto label_35a16c;
    }
    ctx->pc = 0x35A164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A16Cu);
        ctx->pc = 0x35A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A164u;
        // 0x35a168: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A164u, 0x35A16Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A16Cu;
label_35a16c:
    // 0x35a16c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x35a16cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_35a170:
    // 0x35a170: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35a170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a174:
    // 0x35a174: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x35a174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_35a178:
    // 0x35a178: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x35a178u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_35a17c:
    // 0x35a17c: 0xc0f809  jalr        $a2
label_35a180:
    if (ctx->pc == 0x35A180u) {
        ctx->pc = 0x35A180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A17Cu;
        // 0x35a180: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A184u;
        goto label_35a184;
    }
    ctx->pc = 0x35A17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x35A184u);
        ctx->pc = 0x35A180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A17Cu;
        // 0x35a180: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A17Cu, 0x35A184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A184u;
label_35a184:
    // 0x35a184: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35a184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35a188:
    // 0x35a188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35a18c:
    // 0x35a18c: 0x3e00008  jr          $ra
label_35a190:
    if (ctx->pc == 0x35A190u) {
        ctx->pc = 0x35A190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A18Cu;
        // 0x35a190: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A194u;
        goto label_35a194;
    }
    ctx->pc = 0x35A18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A18Cu;
        // 0x35a190: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35A194u;
label_35a194:
    // 0x35a194: 0x0  nop
    ctx->pc = 0x35a194u;
    // NOP
}
