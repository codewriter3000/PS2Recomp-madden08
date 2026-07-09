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

// Function: FUN_00230068
// Address: 0x230068 - 0x230138
void FUN_00230068_0x230068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00230068_0x230068");
#endif

    switch (ctx->pc) {
        case 0x2300c8u: goto label_2300c8;
        case 0x2300dcu: goto label_2300dc;
        case 0x2300e4u: goto label_2300e4;
        case 0x2300ecu: goto label_2300ec;
        case 0x230104u: goto label_230104;
        case 0x23010cu: goto label_23010c;
        case 0x23011cu: goto label_23011c;
        case 0x230124u: goto label_230124;
        default: break;
    }

    ctx->pc = 0x230068u;

    // 0x230068: 0x8f82dbdc  lw          $v0, -0x2424($gp)
    ctx->pc = 0x230068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958044)));
    // 0x23006c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23006cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x230070: 0x8f85dbe0  lw          $a1, -0x2420($gp)
    ctx->pc = 0x230070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958048)));
    // 0x230074: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x230074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x230078: 0x82182b  sltu        $v1, $a0, $v0
    ctx->pc = 0x230078u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23007c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23007cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x230080: 0x38700001  xori        $s0, $v1, 0x1
    ctx->pc = 0x230080u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x230084: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x230084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x230088: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x230088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x23008c: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x23008Cu;
    {
        const bool branch_taken_0x23008c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x230090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23008Cu;
        // 0x230090: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23008c) {
            ctx->pc = 0x230124u;
            goto label_230124;
        }
    }
    ctx->pc = 0x230094u;
    // 0x230094: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x230094u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x230098: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x230098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x23009c: 0x244247a8  addiu       $v0, $v0, 0x47A8
    ctx->pc = 0x23009cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18344));
    // 0x2300a0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2300a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2300a4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2300a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2300a8: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x2300a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2300ac: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x2300acu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8847ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ACu, _value); } while (0);
    // 0x2300b0: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x2300b0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2300b4: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x2300b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2300b8: 0x24a571f8  addiu       $a1, $a1, 0x71F8
    ctx->pc = 0x2300b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29176));
    // 0x2300bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2300bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2300c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2300C0u;
    SET_GPR_U32(ctx, 31, 0x2300C8u);
    ctx->pc = 0x2300C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2300C0u;
    // 0x2300c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2300C0u, 0x2300C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2300C8u;
label_2300c8:
    // 0x2300c8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2300c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2300cc: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x2300ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2300d0: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x2300d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2300d4: 0xc1a4e82  jal         func_693A08
    ctx->pc = 0x2300D4u;
    SET_GPR_U32(ctx, 31, 0x2300DCu);
    ctx->pc = 0x2300D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2300D4u;
    // 0x2300d8: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693A08u, 0x2300D4u, 0x2300DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2300DCu;
label_2300dc:
    // 0x2300dc: 0xc08c2f2  jal         func_230BC8
    ctx->pc = 0x2300DCu;
    SET_GPR_U32(ctx, 31, 0x2300E4u);
    ctx->pc = 0x2300E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2300DCu;
    // 0x2300e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230BC8u, 0x2300DCu, 0x2300E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2300E4u;
label_2300e4:
    // 0x2300e4: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x2300E4u;
    SET_GPR_U32(ctx, 31, 0x2300ECu);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x2300E4u, 0x2300ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2300ECu;
label_2300ec:
    // 0x2300ec: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2300ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2300f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2300f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2300f4: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x2300f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2300f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2300f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2300fc: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x2300FCu;
    SET_GPR_U32(ctx, 31, 0x230104u);
    ctx->pc = 0x230100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2300FCu;
    // 0x230100: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x2300FCu, 0x230104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230104u;
label_230104:
    // 0x230104: 0xc08c2f4  jal         func_230BD0
    ctx->pc = 0x230104u;
    SET_GPR_U32(ctx, 31, 0x23010Cu);
    ctx->pc = 0x230BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230BD0u, 0x230104u, 0x23010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23010Cu;
label_23010c:
    // 0x23010c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23010Cu;
    {
        const bool branch_taken_0x23010c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23010c) {
            ctx->pc = 0x23011Cu;
            goto label_23011c;
        }
    }
    ctx->pc = 0x230114u;
    // 0x230114: 0xc08c2f2  jal         func_230BC8
    ctx->pc = 0x230114u;
    SET_GPR_U32(ctx, 31, 0x23011Cu);
    ctx->pc = 0x230118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230114u;
    // 0x230118: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230BC8u, 0x230114u, 0x23011Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23011Cu;
label_23011c:
    // 0x23011c: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x23011Cu;
    SET_GPR_U32(ctx, 31, 0x230124u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x23011Cu, 0x230124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230124u;
label_230124:
    // 0x230124: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x230124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230128: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x230128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23012c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23012cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230130: 0x3e00008  jr          $ra
    ctx->pc = 0x230130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230130u;
        // 0x230134: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230138u;
}
