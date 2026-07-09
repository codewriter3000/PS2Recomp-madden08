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

// Function: FUN_00377970
// Address: 0x377970 - 0x3779f0
void FUN_00377970_0x377970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00377970_0x377970");
#endif

    switch (ctx->pc) {
        case 0x377970u: goto label_377970;
        case 0x377974u: goto label_377974;
        case 0x377978u: goto label_377978;
        case 0x37797cu: goto label_37797c;
        case 0x377980u: goto label_377980;
        case 0x377984u: goto label_377984;
        case 0x377988u: goto label_377988;
        case 0x37798cu: goto label_37798c;
        case 0x377990u: goto label_377990;
        case 0x377994u: goto label_377994;
        case 0x377998u: goto label_377998;
        case 0x37799cu: goto label_37799c;
        case 0x3779a0u: goto label_3779a0;
        case 0x3779a4u: goto label_3779a4;
        case 0x3779a8u: goto label_3779a8;
        case 0x3779acu: goto label_3779ac;
        case 0x3779b0u: goto label_3779b0;
        case 0x3779b4u: goto label_3779b4;
        case 0x3779b8u: goto label_3779b8;
        case 0x3779bcu: goto label_3779bc;
        case 0x3779c0u: goto label_3779c0;
        case 0x3779c4u: goto label_3779c4;
        case 0x3779c8u: goto label_3779c8;
        case 0x3779ccu: goto label_3779cc;
        case 0x3779d0u: goto label_3779d0;
        case 0x3779d4u: goto label_3779d4;
        case 0x3779d8u: goto label_3779d8;
        case 0x3779dcu: goto label_3779dc;
        case 0x3779e0u: goto label_3779e0;
        case 0x3779e4u: goto label_3779e4;
        case 0x3779e8u: goto label_3779e8;
        case 0x3779ecu: goto label_3779ec;
        default: break;
    }

    ctx->pc = 0x377970u;

label_377970:
    // 0x377970: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x377970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_377974:
    // 0x377974: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x377974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_377978:
    // 0x377978: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x377978u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37797c:
    // 0x37797c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x37797cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_377980:
    // 0x377980: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x377980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_377984:
    // 0x377984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_377988:
    // 0x377988: 0xc115cd0  jal         func_457340
label_37798c:
    if (ctx->pc == 0x37798Cu) {
        ctx->pc = 0x37798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377988u;
        // 0x37798c: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377990u;
        goto label_377990;
    }
    ctx->pc = 0x377988u;
    SET_GPR_U32(ctx, 31, 0x377990u);
    ctx->pc = 0x37798Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377988u;
    // 0x37798c: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x377988u, 0x377990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377990u;
label_377990:
    // 0x377990: 0xc1171dc  jal         func_45C770
label_377994:
    if (ctx->pc == 0x377994u) {
        ctx->pc = 0x377998u;
        goto label_377998;
    }
    ctx->pc = 0x377990u;
    SET_GPR_U32(ctx, 31, 0x377998u);
    ctx->pc = 0x45C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C770u, 0x377990u, 0x377998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377998u;
label_377998:
    // 0x377998: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x377998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37799c:
    // 0x37799c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x37799cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3779a0:
    // 0x3779a0: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x3779a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3779a4:
    // 0x3779a4: 0xa0f809  jalr        $a1
label_3779a8:
    if (ctx->pc == 0x3779A8u) {
        ctx->pc = 0x3779A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3779A4u;
        // 0x3779a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3779ACu;
        goto label_3779ac;
    }
    ctx->pc = 0x3779A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3779ACu);
        ctx->pc = 0x3779A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3779A4u;
        // 0x3779a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3779A4u, 0x3779ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3779ACu;
label_3779ac:
    // 0x3779ac: 0xc117170  jal         func_45C5C0
label_3779b0:
    if (ctx->pc == 0x3779B0u) {
        ctx->pc = 0x3779B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3779ACu;
        // 0x3779b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3779B4u;
        goto label_3779b4;
    }
    ctx->pc = 0x3779ACu;
    SET_GPR_U32(ctx, 31, 0x3779B4u);
    ctx->pc = 0x3779B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3779ACu;
    // 0x3779b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3779ACu, 0x3779B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3779B4u;
label_3779b4:
    // 0x3779b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3779b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3779b8:
    // 0x3779b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3779b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3779bc:
    // 0x3779bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3779bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3779c0:
    // 0x3779c0: 0xc116fd0  jal         func_45BF40
label_3779c4:
    if (ctx->pc == 0x3779C4u) {
        ctx->pc = 0x3779C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3779C0u;
        // 0x3779c4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3779C8u;
        goto label_3779c8;
    }
    ctx->pc = 0x3779C0u;
    SET_GPR_U32(ctx, 31, 0x3779C8u);
    ctx->pc = 0x3779C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3779C0u;
    // 0x3779c4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x3779C0u, 0x3779C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3779C8u;
label_3779c8:
    // 0x3779c8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3779c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3779cc:
    // 0x3779cc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3779ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3779d0:
    // 0x3779d0: 0x2463d3b0  addiu       $v1, $v1, -0x2C50
    ctx->pc = 0x3779d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955952));
label_3779d4:
    // 0x3779d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3779d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3779d8:
    // 0x3779d8: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3779d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3779dc:
    // 0x3779dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3779dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3779e0:
    // 0x3779e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3779e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3779e4:
    // 0x3779e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3779e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3779e8:
    // 0x3779e8: 0x3e00008  jr          $ra
label_3779ec:
    if (ctx->pc == 0x3779ECu) {
        ctx->pc = 0x3779ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3779E8u;
        // 0x3779ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3779F0u;
        goto label_fallthrough_0x3779e8;
    }
    ctx->pc = 0x3779E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3779ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3779E8u;
        // 0x3779ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3779E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3779e8:
    ctx->pc = 0x3779F0u;
}
