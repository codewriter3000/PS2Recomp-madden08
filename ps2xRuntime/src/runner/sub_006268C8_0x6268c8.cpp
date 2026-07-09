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

// Function: sub_006268C8
// Address: 0x6268c8 - 0x626928
void sub_006268C8_0x6268c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006268C8_0x6268c8");
#endif

    switch (ctx->pc) {
        case 0x6268e4u: goto label_6268e4;
        default: break;
    }

    ctx->pc = 0x6268c8u;

    // 0x6268c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6268c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6268cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6268ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6268d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6268d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6268d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6268d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6268d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6268d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6268dc: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x6268DCu;
    SET_GPR_U32(ctx, 31, 0x6268E4u);
    ctx->pc = 0x6268E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6268DCu;
    // 0x6268e0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x6268DCu, 0x6268E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6268E4u;
label_6268e4:
    // 0x6268e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6268e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6268e8: 0x90620186  lbu         $v0, 0x186($v1)
    ctx->pc = 0x6268e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 390)));
    // 0x6268ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6268ECu;
    {
        const bool branch_taken_0x6268ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6268F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6268ECu;
        // 0x6268f0: 0x240400fd  addiu       $a0, $zero, 0xFD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6268ec) {
            ctx->pc = 0x62690Cu;
            goto label_62690c;
        }
    }
    ctx->pc = 0x6268F4u;
    // 0x6268f4: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x6268f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6268f8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6268f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6268fc: 0x90420160  lbu         $v0, 0x160($v0)
    ctx->pc = 0x6268fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 352)));
    // 0x626900: 0x384300ff  xori        $v1, $v0, 0xFF
    ctx->pc = 0x626900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x626904: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x626904u;
    {
        const bool branch_taken_0x626904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x626908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626904u;
        // 0x626908: 0x83100a  movz        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626904) {
            ctx->pc = 0x626910u;
            goto label_626910;
        }
    }
    ctx->pc = 0x62690Cu;
label_62690c:
    // 0x62690c: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x62690cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_626910:
    // 0x626910: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x626910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x626914: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x626914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x626918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x626918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62691c: 0x3e00008  jr          $ra
    ctx->pc = 0x62691Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x626920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62691Cu;
        // 0x626920: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62691Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x626924u;
    // 0x626924: 0x0  nop
    ctx->pc = 0x626924u;
    // NOP
}
