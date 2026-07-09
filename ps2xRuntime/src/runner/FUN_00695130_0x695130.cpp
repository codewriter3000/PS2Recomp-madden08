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

// Function: FUN_00695130
// Address: 0x695130 - 0x695230
void FUN_00695130_0x695130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00695130_0x695130");
#endif

    switch (ctx->pc) {
        case 0x695154u: goto label_695154;
        case 0x695170u: goto label_695170;
        case 0x69521cu: goto label_69521c;
        default: break;
    }

    ctx->pc = 0x695130u;

    // 0x695130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x695130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x695134: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x695134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x695138: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x695138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x69513c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69513cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x695140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x695144: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x695144u;
    {
        const bool branch_taken_0x695144 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x695148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695144u;
        // 0x695148: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695144) {
            ctx->pc = 0x69515Cu;
            goto label_69515c;
        }
    }
    ctx->pc = 0x69514Cu;
    // 0x69514c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x69514Cu;
    SET_GPR_U32(ctx, 31, 0x695154u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x69514Cu, 0x695154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695154u;
label_695154:
    // 0x695154: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x695154u;
    {
        const bool branch_taken_0x695154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695154u;
        // 0x695158: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695154) {
            ctx->pc = 0x695178u;
            goto label_695178;
        }
    }
    ctx->pc = 0x69515Cu;
label_69515c:
    // 0x69515c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69515cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x695160: 0x16020013  bne         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x695160u;
    {
        const bool branch_taken_0x695160 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x695164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695160u;
        // 0x695164: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695160) {
            ctx->pc = 0x6951B0u;
            goto label_6951b0;
        }
    }
    ctx->pc = 0x695168u;
    // 0x695168: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x695168u;
    SET_GPR_U32(ctx, 31, 0x695170u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x695168u, 0x695170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695170u;
label_695170:
    // 0x695170: 0x1450000f  bne         $v0, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x695170u;
    {
        const bool branch_taken_0x695170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x695174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695170u;
        // 0x695174: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695170) {
            ctx->pc = 0x6951B0u;
            goto label_6951b0;
        }
    }
    ctx->pc = 0x695178u;
label_695178:
    // 0x695178: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x695178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x69517c: 0x24633120  addiu       $v1, $v1, 0x3120
    ctx->pc = 0x69517cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12576));
    // 0x695180: 0x240501c2  addiu       $a1, $zero, 0x1C2
    ctx->pc = 0x695180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x695184: 0x90640004  lbu         $a0, 0x4($v1)
    ctx->pc = 0x695184u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x695188: 0x2052818  mult        $a1, $s0, $a1
    ctx->pc = 0x695188u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x69518c: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x69518cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x695190: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x695190u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x695194: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x695194u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x695198: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x695198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x69519c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x69519cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6951a0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6951a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6951a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6951a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6951a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6951A8u;
    {
        const bool branch_taken_0x6951a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6951ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6951A8u;
        // 0x6951ac: 0x8464000e  lh          $a0, 0xE($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6951a8) {
            ctx->pc = 0x6951E4u;
            goto label_6951e4;
        }
    }
    ctx->pc = 0x6951B0u;
label_6951b0:
    // 0x6951b0: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x6951b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6951b4: 0x24633120  addiu       $v1, $v1, 0x3120
    ctx->pc = 0x6951b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12576));
    // 0x6951b8: 0x240501c2  addiu       $a1, $zero, 0x1C2
    ctx->pc = 0x6951b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x6951bc: 0x90640007  lbu         $a0, 0x7($v1)
    ctx->pc = 0x6951bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x6951c0: 0x2052818  mult        $a1, $s0, $a1
    ctx->pc = 0x6951c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6951c4: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x6951c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6951c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6951c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6951cc: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x6951ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6951d0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x6951d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x6951d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6951d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6951d8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6951d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6951dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6951dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6951e0: 0x84640392  lh          $a0, 0x392($v1)
    ctx->pc = 0x6951e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 914)));
label_6951e4:
    // 0x6951e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6951e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6951e8: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6951E8u;
    {
        const bool branch_taken_0x6951e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6951ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6951E8u;
        // 0x6951ec: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6951e8) {
            ctx->pc = 0x695210u;
            goto label_695210;
        }
    }
    ctx->pc = 0x6951F0u;
    // 0x6951f0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6951f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6951f4: 0x244688c8  addiu       $a2, $v0, -0x7738
    ctx->pc = 0x6951f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936776));
    // 0x6951f8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6951f8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x9088C8u));
    // 0x6951fc: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6951fcu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x9088C9u));
    // 0x695200: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x695200u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x695204: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x695204u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x695208: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x695208u;
    {
        const bool branch_taken_0x695208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695208u;
        // 0x69520c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695208) {
            ctx->pc = 0x695220u;
            goto label_695220;
        }
    }
    ctx->pc = 0x695210u;
label_695210:
    // 0x695210: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x695210u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x695214: 0xc16b24a  jal         func_5AC928
    ctx->pc = 0x695214u;
    SET_GPR_U32(ctx, 31, 0x69521Cu);
    ctx->pc = 0x695218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695214u;
    // 0x695218: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC928u, 0x695214u, 0x69521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69521Cu;
label_69521c:
    // 0x69521c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69521cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_695220:
    // 0x695220: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x695220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x695224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x695224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x695228: 0x3e00008  jr          $ra
    ctx->pc = 0x695228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695228u;
        // 0x69522c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x695228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x695230u;
}
