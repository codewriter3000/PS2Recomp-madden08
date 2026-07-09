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

// Function: sub_0070FF58
// Address: 0x70ff58 - 0x710040
void sub_0070FF58_0x70ff58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070FF58_0x70ff58");
#endif

    switch (ctx->pc) {
        case 0x70ff84u: goto label_70ff84;
        case 0x70ff98u: goto label_70ff98;
        case 0x70ffb8u: goto label_70ffb8;
        case 0x70ffc4u: goto label_70ffc4;
        case 0x70ffe4u: goto label_70ffe4;
        case 0x70fffcu: goto label_70fffc;
        case 0x710014u: goto label_710014;
        case 0x71001cu: goto label_71001c;
        case 0x710024u: goto label_710024;
        default: break;
    }

    ctx->pc = 0x70ff58u;

    // 0x70ff58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x70ff58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x70ff5c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x70ff5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x70ff60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x70ff60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x70ff64: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x70ff64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x70ff68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x70ff68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x70ff6c: 0x24845928  addiu       $a0, $a0, 0x5928
    ctx->pc = 0x70ff6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22824));
    // 0x70ff70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x70ff70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x70ff74: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x70ff74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70ff78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70ff78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70ff7c: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x70FF7Cu;
    SET_GPR_U32(ctx, 31, 0x70FF84u);
    ctx->pc = 0x70FF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FF7Cu;
    // 0x70ff80: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x70FF7Cu, 0x70FF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FF84u;
label_70ff84:
    // 0x70ff84: 0x26508738  addiu       $s0, $s2, -0x78C8
    ctx->pc = 0x70ff84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936376));
    // 0x70ff88: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x70ff88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x70ff8c: 0xa391cbd7  sb          $s1, -0x3429($gp)
    ctx->pc = 0x70ff8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953943), (uint8_t)GPR_U32(ctx, 17));
    // 0x70ff90: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x70FF90u;
    SET_GPR_U32(ctx, 31, 0x70FF98u);
    ctx->pc = 0x70FF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FF90u;
    // 0x70ff94: 0xaf82cbd8  sw          $v0, -0x3428($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953944), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x70FF90u, 0x70FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FF98u;
label_70ff98:
    // 0x70ff98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70ff98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ff9c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x70ff9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x70ffa0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x70ffa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ffa4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x70ffa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x70ffa8: 0xa391cbcc  sb          $s1, -0x3434($gp)
    ctx->pc = 0x70ffa8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953932), (uint8_t)GPR_U32(ctx, 17));
    // 0x70ffac: 0xaf82cbc8  sw          $v0, -0x3438($gp)
    ctx->pc = 0x70ffacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953928), GPR_U32(ctx, 2));
    // 0x70ffb0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x70FFB0u;
    SET_GPR_U32(ctx, 31, 0x70FFB8u);
    ctx->pc = 0x70FFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FFB0u;
    // 0x70ffb4: 0xa380cbd4  sb          $zero, -0x342C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953940), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x70FFB0u, 0x70FFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FFB8u;
label_70ffb8:
    // 0x70ffb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70ffb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70ffbc: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x70FFBCu;
    SET_GPR_U32(ctx, 31, 0x70FFC4u);
    ctx->pc = 0x70FFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FFBCu;
    // 0x70ffc0: 0xae438738  sw          $v1, -0x78C8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294936376), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x70FFBCu, 0x70FFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FFC4u;
label_70ffc4:
    // 0x70ffc4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x70ffc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x70ffc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70ffc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70ffcc: 0xa200000c  sb          $zero, 0xC($s0)
    ctx->pc = 0x70ffccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x70ffd0: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x70ffd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x70ffd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x70ffd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ffd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x70ffd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ffdc: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x70FFDCu;
    SET_GPR_U32(ctx, 31, 0x70FFE4u);
    ctx->pc = 0x70FFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FFDCu;
    // 0x70ffe0: 0xaf80cbd0  sw          $zero, -0x3430($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953936), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x70FFDCu, 0x70FFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FFE4u;
label_70ffe4:
    // 0x70ffe4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70ffe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70ffe8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x70ffe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x70ffec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x70ffecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fff0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x70fff0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fff4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x70FFF4u;
    SET_GPR_U32(ctx, 31, 0x70FFFCu);
    ctx->pc = 0x70FFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FFF4u;
    // 0x70fff8: 0xaf825468  sw          $v0, 0x5468($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21608), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x70FFF4u, 0x70FFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FFFCu;
label_70fffc:
    // 0x70fffc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70fffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x710000: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x710000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x710004: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x710004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710008: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x710008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71000c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x71000Cu;
    SET_GPR_U32(ctx, 31, 0x710014u);
    ctx->pc = 0x710010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71000Cu;
    // 0x710010: 0xaf82546c  sw          $v0, 0x546C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21612), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x71000Cu, 0x710014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710014u;
label_710014:
    // 0x710014: 0xc1c6284  jal         func_718A10
    ctx->pc = 0x710014u;
    SET_GPR_U32(ctx, 31, 0x71001Cu);
    ctx->pc = 0x710018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710014u;
    // 0x710018: 0xaf825470  sw          $v0, 0x5470($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21616), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718A10u, 0x710014u, 0x71001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71001Cu;
label_71001c:
    // 0x71001c: 0xc1d32fe  jal         func_74CBF8
    ctx->pc = 0x71001Cu;
    SET_GPR_U32(ctx, 31, 0x710024u);
    ctx->pc = 0x74CBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CBF8u, 0x71001Cu, 0x710024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710024u;
label_710024:
    // 0x710024: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x710024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x710028: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x710028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71002c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x71002cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x710030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x710030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x710034: 0x3e00008  jr          $ra
    ctx->pc = 0x710034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710034u;
        // 0x710038: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71003Cu;
    // 0x71003c: 0x0  nop
    ctx->pc = 0x71003cu;
    // NOP
}
