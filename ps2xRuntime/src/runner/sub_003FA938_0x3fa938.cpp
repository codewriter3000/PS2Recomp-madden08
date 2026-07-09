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

// Function: sub_003FA938
// Address: 0x3fa938 - 0x3fa9b0
void sub_003FA938_0x3fa938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FA938_0x3fa938");
#endif

    switch (ctx->pc) {
        case 0x3fa964u: goto label_3fa964;
        case 0x3fa974u: goto label_3fa974;
        case 0x3fa99cu: goto label_3fa99c;
        default: break;
    }

    ctx->pc = 0x3fa938u;

    // 0x3fa938: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fa938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3fa93c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3fa93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fa940: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fa940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3fa944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fa944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fa948: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fa948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa94c: 0x92020704  lbu         $v0, 0x704($s0)
    ctx->pc = 0x3fa94cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1796)));
    // 0x3fa950: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FA950u;
    {
        const bool branch_taken_0x3fa950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3fa950) {
            ctx->pc = 0x3FA96Cu;
            goto label_3fa96c;
        }
    }
    ctx->pc = 0x3FA958u;
    // 0x3fa958: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fa958u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fa95c: 0xc0fe952  jal         func_3FA548
    ctx->pc = 0x3FA95Cu;
    SET_GPR_U32(ctx, 31, 0x3FA964u);
    ctx->pc = 0x3FA960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA95Cu;
    // 0x3fa960: 0x24a52210  addiu       $a1, $a1, 0x2210 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA548u, 0x3FA95Cu, 0x3FA964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA964u;
label_3fa964:
    // 0x3fa964: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3FA964u;
    {
        const bool branch_taken_0x3fa964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA964u;
        // 0x3fa968: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa964) {
            ctx->pc = 0x3FA9A0u;
            goto label_3fa9a0;
        }
    }
    ctx->pc = 0x3FA96Cu;
label_3fa96c:
    // 0x3fa96c: 0xc0fe9c8  jal         func_3FA720
    ctx->pc = 0x3FA96Cu;
    SET_GPR_U32(ctx, 31, 0x3FA974u);
    ctx->pc = 0x3FA970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA96Cu;
    // 0x3fa970: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA720u, 0x3FA96Cu, 0x3FA974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA974u;
label_3fa974:
    // 0x3fa974: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x3fa974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3fa978: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x3fa978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x3fa97c: 0x8e0706e8  lw          $a3, 0x6E8($s0)
    ctx->pc = 0x3fa97cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1768)));
    // 0x3fa980: 0x26060748  addiu       $a2, $s0, 0x748
    ctx->pc = 0x3fa980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1864));
    // 0x3fa984: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x3fa984u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3fa988: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3fa988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3fa98c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3fa98cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa990: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x3fa990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x3fa994: 0xc0fe48e  jal         func_3F9238
    ctx->pc = 0x3FA994u;
    SET_GPR_U32(ctx, 31, 0x3FA99Cu);
    ctx->pc = 0x3FA998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA994u;
    // 0x3fa998: 0x24a502a4  addiu       $a1, $a1, 0x2A4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 676));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9238u, 0x3FA994u, 0x3FA99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA99Cu;
label_3fa99c:
    // 0x3fa99c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fa99cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3fa9a0:
    // 0x3fa9a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fa9a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fa9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA9A4u;
        // 0x3fa9a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA9ACu;
    // 0x3fa9ac: 0x0  nop
    ctx->pc = 0x3fa9acu;
    // NOP
}
