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

// Function: sub_003FB148
// Address: 0x3fb148 - 0x3fb1a8
void sub_003FB148_0x3fb148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FB148_0x3fb148");
#endif

    switch (ctx->pc) {
        case 0x3fb170u: goto label_3fb170;
        case 0x3fb178u: goto label_3fb178;
        case 0x3fb18cu: goto label_3fb18c;
        default: break;
    }

    ctx->pc = 0x3fb148u;

    // 0x3fb148: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fb148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3fb14c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fb14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3fb150: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fb150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fb154: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fb154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb158: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3fb158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3fb15c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3fb15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3fb160: 0x1c40000c  bgtz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3FB160u;
    {
        const bool branch_taken_0x3fb160 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x3FB164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB160u;
        // 0x3fb164: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb160) {
            ctx->pc = 0x3FB194u;
            goto label_3fb194;
        }
    }
    ctx->pc = 0x3FB168u;
    // 0x3fb168: 0xc0fe3b6  jal         func_3F8ED8
    ctx->pc = 0x3FB168u;
    SET_GPR_U32(ctx, 31, 0x3FB170u);
    ctx->pc = 0x3FB16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB168u;
    // 0x3fb16c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8ED8u, 0x3FB168u, 0x3FB170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB170u;
label_3fb170:
    // 0x3fb170: 0xc0fe822  jal         func_3FA088
    ctx->pc = 0x3FB170u;
    SET_GPR_U32(ctx, 31, 0x3FB178u);
    ctx->pc = 0x3FB174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB170u;
    // 0x3fb174: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA088u, 0x3FB170u, 0x3FB178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB178u;
label_3fb178:
    // 0x3fb178: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fb178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb17c: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3fb17cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3fb180: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x3fb180u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3fb184: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FB184u;
    SET_GPR_U32(ctx, 31, 0x3FB18Cu);
    ctx->pc = 0x3FB188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB184u;
    // 0x3fb188: 0x34a57070  ori         $a1, $a1, 0x7070 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28784);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FB184u, 0x3FB18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB18Cu;
label_3fb18c:
    // 0x3fb18c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3fb18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3fb190: 0xac404ee4  sw          $zero, 0x4EE4($v0)
    ctx->pc = 0x3fb190u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x894EE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x894EE4u, _value); } while (0);
label_3fb194:
    // 0x3fb194: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fb194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fb198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fb198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fb19c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FB19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FB1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB19Cu;
        // 0x3fb1a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FB19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FB1A4u;
    // 0x3fb1a4: 0x0  nop
    ctx->pc = 0x3fb1a4u;
    // NOP
}
