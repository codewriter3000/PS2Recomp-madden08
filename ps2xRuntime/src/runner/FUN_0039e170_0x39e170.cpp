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

// Function: FUN_0039e170
// Address: 0x39e170 - 0x39e1c0
void FUN_0039e170_0x39e170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e170_0x39e170");
#endif

    switch (ctx->pc) {
        case 0x39e170u: goto label_39e170;
        case 0x39e174u: goto label_39e174;
        case 0x39e178u: goto label_39e178;
        case 0x39e17cu: goto label_39e17c;
        case 0x39e180u: goto label_39e180;
        case 0x39e184u: goto label_39e184;
        case 0x39e188u: goto label_39e188;
        case 0x39e18cu: goto label_39e18c;
        case 0x39e190u: goto label_39e190;
        case 0x39e194u: goto label_39e194;
        case 0x39e198u: goto label_39e198;
        case 0x39e19cu: goto label_39e19c;
        case 0x39e1a0u: goto label_39e1a0;
        case 0x39e1a4u: goto label_39e1a4;
        case 0x39e1a8u: goto label_39e1a8;
        case 0x39e1acu: goto label_39e1ac;
        case 0x39e1b0u: goto label_39e1b0;
        case 0x39e1b4u: goto label_39e1b4;
        case 0x39e1b8u: goto label_39e1b8;
        case 0x39e1bcu: goto label_39e1bc;
        default: break;
    }

    ctx->pc = 0x39e170u;

label_39e170:
    // 0x39e170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e174:
    // 0x39e174: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e178:
    // 0x39e178: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_39e17c:
    if (ctx->pc == 0x39E17Cu) {
        ctx->pc = 0x39E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E178u;
        // 0x39e17c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E180u;
        goto label_39e180;
    }
    ctx->pc = 0x39E178u;
    {
        const bool branch_taken_0x39e178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E178u;
        // 0x39e17c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e178) {
            ctx->pc = 0x39E1ACu;
            goto label_39e1ac;
        }
    }
    ctx->pc = 0x39E180u;
label_39e180:
    // 0x39e180: 0xc117230  jal         func_45C8C0
label_39e184:
    if (ctx->pc == 0x39E184u) {
        ctx->pc = 0x39E188u;
        goto label_39e188;
    }
    ctx->pc = 0x39E180u;
    SET_GPR_U32(ctx, 31, 0x39E188u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x39E180u, 0x39E188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E188u;
label_39e188:
    // 0x39e188: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39e188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39e18c:
    // 0x39e18c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x39e18cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_39e190:
    // 0x39e190: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x39e190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_39e194:
    // 0x39e194: 0xa0f809  jalr        $a1
label_39e198:
    if (ctx->pc == 0x39E198u) {
        ctx->pc = 0x39E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E194u;
        // 0x39e198: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E19Cu;
        goto label_39e19c;
    }
    ctx->pc = 0x39E194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E19Cu);
        ctx->pc = 0x39E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E194u;
        // 0x39e198: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E194u, 0x39E19Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E19Cu;
label_39e19c:
    // 0x39e19c: 0xc0e9516  jal         func_3A5458
label_39e1a0:
    if (ctx->pc == 0x39E1A0u) {
        ctx->pc = 0x39E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E19Cu;
        // 0x39e1a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E1A4u;
        goto label_39e1a4;
    }
    ctx->pc = 0x39E19Cu;
    SET_GPR_U32(ctx, 31, 0x39E1A4u);
    ctx->pc = 0x39E1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E19Cu;
    // 0x39e1a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39E19Cu, 0x39E1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E1A4u;
label_39e1a4:
    // 0x39e1a4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39e1a8:
    if (ctx->pc == 0x39E1A8u) {
        ctx->pc = 0x39E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1A4u;
        // 0x39e1a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E1ACu;
        goto label_39e1ac;
    }
    ctx->pc = 0x39E1A4u;
    {
        const bool branch_taken_0x39e1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1A4u;
        // 0x39e1a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e1a4) {
            ctx->pc = 0x39E1B8u;
            goto label_39e1b8;
        }
    }
    ctx->pc = 0x39E1ACu;
label_39e1ac:
    // 0x39e1ac: 0xc0e94f0  jal         func_3A53C0
label_39e1b0:
    if (ctx->pc == 0x39E1B0u) {
        ctx->pc = 0x39E1B4u;
        goto label_39e1b4;
    }
    ctx->pc = 0x39E1ACu;
    SET_GPR_U32(ctx, 31, 0x39E1B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E1ACu, 0x39E1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E1B4u;
label_39e1b4:
    // 0x39e1b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e1b8:
    // 0x39e1b8: 0x3e00008  jr          $ra
label_39e1bc:
    if (ctx->pc == 0x39E1BCu) {
        ctx->pc = 0x39E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1B8u;
        // 0x39e1bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E1C0u;
        goto label_fallthrough_0x39e1b8;
    }
    ctx->pc = 0x39E1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E1B8u;
        // 0x39e1bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39e1b8:
    ctx->pc = 0x39E1C0u;
}
