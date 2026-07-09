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

// Function: FUN_0064f6e8
// Address: 0x64f6e8 - 0x64f7f0
void FUN_0064f6e8_0x64f6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064f6e8_0x64f6e8");
#endif

    switch (ctx->pc) {
        case 0x64f720u: goto label_64f720;
        case 0x64f73cu: goto label_64f73c;
        case 0x64f760u: goto label_64f760;
        case 0x64f798u: goto label_64f798;
        case 0x64f7a4u: goto label_64f7a4;
        case 0x64f7c0u: goto label_64f7c0;
        case 0x64f7d4u: goto label_64f7d4;
        default: break;
    }

    ctx->pc = 0x64f6e8u;

    // 0x64f6e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x64f6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x64f6ec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x64f6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x64f6f0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x64f6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64f6f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x64f6f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f6f8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x64f6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x64f6fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x64f6fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f700: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64f700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64f704: 0x24a57840  addiu       $a1, $a1, 0x7840
    ctx->pc = 0x64f704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30784));
    // 0x64f708: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x64f708u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x64f70c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64f70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f710: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x64f710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x64f714: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x64f714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x64f718: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F718u;
    SET_GPR_U32(ctx, 31, 0x64F720u);
    ctx->pc = 0x64F71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F718u;
    // 0x64f71c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F718u, 0x64F720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F720u;
label_64f720:
    // 0x64f720: 0x24120017  addiu       $s2, $zero, 0x17
    ctx->pc = 0x64f720u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64f724: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64f724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64f728: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x64f728u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f72c: 0x24a57888  addiu       $a1, $a1, 0x7888
    ctx->pc = 0x64f72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30856));
    // 0x64f730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64f730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f734: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F734u;
    SET_GPR_U32(ctx, 31, 0x64F73Cu);
    ctx->pc = 0x64F738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F734u;
    // 0x64f738: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F734u, 0x64F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F73Cu;
label_64f73c:
    // 0x64f73c: 0x14520026  bne         $v0, $s2, . + 4 + (0x26 << 2)
    ctx->pc = 0x64F73Cu;
    {
        const bool branch_taken_0x64f73c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x64F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F73Cu;
        // 0x64f740: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f73c) {
            ctx->pc = 0x64F7D8u;
            goto label_64f7d8;
        }
    }
    ctx->pc = 0x64F744u;
    // 0x64f744: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64f744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64f748: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x64f748u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64f74c: 0x24a57918  addiu       $a1, $a1, 0x7918
    ctx->pc = 0x64f74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31000));
    // 0x64f750: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64f750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f754: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64f754u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f758: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F758u;
    SET_GPR_U32(ctx, 31, 0x64F760u);
    ctx->pc = 0x64F75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F758u;
    // 0x64f75c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F758u, 0x64F760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F760u;
label_64f760:
    // 0x64f760: 0x1452001d  bne         $v0, $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x64F760u;
    {
        const bool branch_taken_0x64f760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x64F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F760u;
        // 0x64f764: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f760) {
            ctx->pc = 0x64F7D8u;
            goto label_64f7d8;
        }
    }
    ctx->pc = 0x64F768u;
    // 0x64f768: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x64f768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x64f76c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x64f76cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x64f770: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x64f770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x64f774: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64f774u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64f778: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x64f778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f77c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x64f77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x64f780: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x64f780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x64f784: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x64f784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f788: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x64f788u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x64f78c: 0x24a57970  addiu       $a1, $a1, 0x7970
    ctx->pc = 0x64f78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31088));
    // 0x64f790: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F790u;
    SET_GPR_U32(ctx, 31, 0x64F798u);
    ctx->pc = 0x64F794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F790u;
    // 0x64f794: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F790u, 0x64F798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F798u;
label_64f798:
    // 0x64f798: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x64f798u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64f79c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x64F79Cu;
    SET_GPR_U32(ctx, 31, 0x64F7A4u);
    ctx->pc = 0x64F7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F79Cu;
    // 0x64f7a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x64F79Cu, 0x64F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F7A4u;
label_64f7a4:
    // 0x64f7a4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64f7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64f7a8: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x64f7a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x64f7ac: 0x24a57338  addiu       $a1, $a1, 0x7338
    ctx->pc = 0x64f7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29496));
    // 0x64f7b0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x64f7b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f7b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64f7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f7b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F7B8u;
    SET_GPR_U32(ctx, 31, 0x64F7C0u);
    ctx->pc = 0x64F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F7B8u;
    // 0x64f7bc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F7B8u, 0x64F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F7C0u;
label_64f7c0:
    // 0x64f7c0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x64f7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64f7c4: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x64F7C4u;
    {
        const bool branch_taken_0x64f7c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x64f7c4) {
            ctx->pc = 0x64F7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64F7C4u;
            // 0x64f7c8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64F7D8u;
            goto label_64f7d8;
        }
    }
    ctx->pc = 0x64F7CCu;
    // 0x64f7cc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64F7CCu;
    SET_GPR_U32(ctx, 31, 0x64F7D4u);
    ctx->pc = 0x64F7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F7CCu;
    // 0x64f7d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64F7CCu, 0x64F7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F7D4u;
label_64f7d4:
    // 0x64f7d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x64f7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_64f7d8:
    // 0x64f7d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x64f7d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f7dc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x64f7dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x64f7e0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x64f7e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x64f7e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x64f7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x64f7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x64F7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F7E8u;
        // 0x64f7ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64F7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64F7F0u;
}
