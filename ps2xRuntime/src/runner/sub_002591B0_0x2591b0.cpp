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

// Function: sub_002591B0
// Address: 0x2591b0 - 0x259248
void sub_002591B0_0x2591b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002591B0_0x2591b0");
#endif

    switch (ctx->pc) {
        case 0x259220u: goto label_259220;
        case 0x259230u: goto label_259230;
        default: break;
    }

    ctx->pc = 0x2591b0u;

    // 0x2591b0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x2591b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x2591b4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2591b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2591b8: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x2591b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x2591bc: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x2591bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x2591c0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2591c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2591c4: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x2591c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x2591c8: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2591C8u;
    {
        const bool branch_taken_0x2591c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2591CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2591C8u;
        // 0x2591cc: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2591c8) {
            ctx->pc = 0x259208u;
            goto label_259208;
        }
    }
    ctx->pc = 0x2591D0u;
    // 0x2591d0: 0x8f83e778  lw          $v1, -0x1888($gp)
    ctx->pc = 0x2591d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961016)));
    // 0x2591d4: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x2591d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x2591d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2591d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2591dc: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x2591dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2591e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2591e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2591e4: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x2591e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2591e8: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2591e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2591ec: 0x90a20106  lbu         $v0, 0x106($a1)
    ctx->pc = 0x2591ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 262)));
    // 0x2591f0: 0x90640107  lbu         $a0, 0x107($v1)
    ctx->pc = 0x2591f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 263)));
    // 0x2591f4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2591f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2591f8: 0x2483fffa  addiu       $v1, $a0, -0x6
    ctx->pc = 0x2591f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967290));
    // 0x2591fc: 0x2487fffb  addiu       $a3, $a0, -0x5
    ctx->pc = 0x2591fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
    // 0x259200: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x259200u;
    {
        const bool branch_taken_0x259200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259200u;
        // 0x259204: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259200) {
            ctx->pc = 0x25920Cu;
            goto label_25920c;
        }
    }
    ctx->pc = 0x259208u;
label_259208:
    // 0x259208: 0x24a70001  addiu       $a3, $a1, 0x1
    ctx->pc = 0x259208u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_25920c:
    // 0x25920c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x25920cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x259210: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x259210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259214: 0x24c6bef8  addiu       $a2, $a2, -0x4108
    ctx->pc = 0x259214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950648));
    // 0x259218: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x259218u;
    SET_GPR_U32(ctx, 31, 0x259220u);
    ctx->pc = 0x25921Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259218u;
    // 0x25921c: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x259218u, 0x259220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259220u;
label_259220:
    // 0x259220: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x259220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259224: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x259224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259228: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x259228u;
    SET_GPR_U32(ctx, 31, 0x259230u);
    ctx->pc = 0x25922Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259228u;
    // 0x25922c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x259228u, 0x259230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259230u;
label_259230:
    // 0x259230: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x259230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x259234: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x259234u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x259238: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x259238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x25923c: 0x3e00008  jr          $ra
    ctx->pc = 0x25923Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25923Cu;
        // 0x259240: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25923Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259244u;
    // 0x259244: 0x0  nop
    ctx->pc = 0x259244u;
    // NOP
}
