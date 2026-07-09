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

// Function: FUN_0065c188
// Address: 0x65c188 - 0x65c240
void FUN_0065c188_0x65c188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065c188_0x65c188");
#endif

    switch (ctx->pc) {
        case 0x65c1d0u: goto label_65c1d0;
        case 0x65c1e8u: goto label_65c1e8;
        case 0x65c200u: goto label_65c200;
        case 0x65c210u: goto label_65c210;
        case 0x65c224u: goto label_65c224;
        default: break;
    }

    ctx->pc = 0x65c188u;

    // 0x65c188: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x65c188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x65c18c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65c190: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x65c190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x65c194: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x65c194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x65c198: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c19c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x65c19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x65c1a0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65c1a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c1a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x65c1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x65c1a8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x65c1a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c1ac: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x65c1acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x65c1b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c1b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c1b4: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c1b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65c1b8: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c1b8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65c1bc: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c1bcu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65c1c0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x65c1c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x65c1c4: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x65c1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x65c1c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65C1C8u;
    SET_GPR_U32(ctx, 31, 0x65C1D0u);
    ctx->pc = 0x65C1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C1C8u;
    // 0x65c1cc: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C1C8u, 0x65C1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C1D0u;
label_65c1d0:
    // 0x65c1d0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65c1d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65c1d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c1d8: 0x24a5b330  addiu       $a1, $a1, -0x4CD0
    ctx->pc = 0x65c1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947632));
    // 0x65c1dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c1e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65C1E0u;
    SET_GPR_U32(ctx, 31, 0x65C1E8u);
    ctx->pc = 0x65C1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C1E0u;
    // 0x65c1e4: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C1E0u, 0x65C1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C1E8u;
label_65c1e8:
    // 0x65c1e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65c1e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c1ec: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x65C1ECu;
    {
        const bool branch_taken_0x65c1ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65C1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C1ECu;
        // 0x65c1f0: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c1ec) {
            ctx->pc = 0x65C208u;
            goto label_65c208;
        }
    }
    ctx->pc = 0x65C1F4u;
    // 0x65c1f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65c1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c1f8: 0xc197358  jal         func_65CD60
    ctx->pc = 0x65C1F8u;
    SET_GPR_U32(ctx, 31, 0x65C200u);
    ctx->pc = 0x65C1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C1F8u;
    // 0x65c1fc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65CD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65CD60u, 0x65C1F8u, 0x65C200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C200u;
label_65c200:
    // 0x65c200: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65C200u;
    {
        const bool branch_taken_0x65c200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C200u;
        // 0x65c204: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c200) {
            ctx->pc = 0x65C228u;
            goto label_65c228;
        }
    }
    ctx->pc = 0x65C208u;
label_65c208:
    // 0x65c208: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C208u;
    SET_GPR_U32(ctx, 31, 0x65C210u);
    ctx->pc = 0x65C20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C208u;
    // 0x65c20c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C208u, 0x65C210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C210u;
label_65c210:
    // 0x65c210: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c218: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c218u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c21c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C21Cu;
    SET_GPR_U32(ctx, 31, 0x65C224u);
    ctx->pc = 0x65C220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C21Cu;
    // 0x65c220: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C21Cu, 0x65C224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C224u;
label_65c224:
    // 0x65c224: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65c224u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c228:
    // 0x65c228: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x65c228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65c22c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x65c22cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65c230: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x65c230u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65c234: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x65c234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65c238: 0x3e00008  jr          $ra
    ctx->pc = 0x65C238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C238u;
        // 0x65c23c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C240u;
}
