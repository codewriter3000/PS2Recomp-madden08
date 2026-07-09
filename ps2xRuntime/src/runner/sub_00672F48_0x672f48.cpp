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

// Function: sub_00672F48
// Address: 0x672f48 - 0x673548
void sub_00672F48_0x672f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00672F48_0x672f48");
#endif

    switch (ctx->pc) {
        case 0x672f80u: goto label_672f80;
        case 0x672f8cu: goto label_672f8c;
        case 0x672f94u: goto label_672f94;
        case 0x672fa4u: goto label_672fa4;
        case 0x672fb8u: goto label_672fb8;
        case 0x672fc0u: goto label_672fc0;
        case 0x672fd0u: goto label_672fd0;
        case 0x672fd8u: goto label_672fd8;
        case 0x673008u: goto label_673008;
        case 0x673010u: goto label_673010;
        case 0x673024u: goto label_673024;
        case 0x67302cu: goto label_67302c;
        case 0x673040u: goto label_673040;
        case 0x673048u: goto label_673048;
        case 0x673058u: goto label_673058;
        case 0x673060u: goto label_673060;
        case 0x673070u: goto label_673070;
        case 0x673084u: goto label_673084;
        case 0x67308cu: goto label_67308c;
        case 0x67309cu: goto label_67309c;
        case 0x6730a4u: goto label_6730a4;
        case 0x6730d4u: goto label_6730d4;
        case 0x6730dcu: goto label_6730dc;
        case 0x6730ecu: goto label_6730ec;
        case 0x6730fcu: goto label_6730fc;
        case 0x673108u: goto label_673108;
        case 0x673120u: goto label_673120;
        case 0x673130u: goto label_673130;
        case 0x673168u: goto label_673168;
        case 0x673190u: goto label_673190;
        case 0x6731c0u: goto label_6731c0;
        case 0x6731ecu: goto label_6731ec;
        case 0x673200u: goto label_673200;
        case 0x673214u: goto label_673214;
        case 0x67322cu: goto label_67322c;
        case 0x673234u: goto label_673234;
        case 0x67323cu: goto label_67323c;
        case 0x673258u: goto label_673258;
        case 0x67326cu: goto label_67326c;
        case 0x673290u: goto label_673290;
        case 0x6732e8u: goto label_6732e8;
        case 0x673330u: goto label_673330;
        case 0x673348u: goto label_673348;
        case 0x673358u: goto label_673358;
        case 0x673370u: goto label_673370;
        case 0x6733c0u: goto label_6733c0;
        case 0x6733d8u: goto label_6733d8;
        case 0x673410u: goto label_673410;
        case 0x673420u: goto label_673420;
        case 0x673430u: goto label_673430;
        case 0x673444u: goto label_673444;
        case 0x673458u: goto label_673458;
        case 0x6734a8u: goto label_6734a8;
        case 0x6734c0u: goto label_6734c0;
        case 0x6734d8u: goto label_6734d8;
        case 0x673518u: goto label_673518;
        case 0x673538u: goto label_673538;
        default: break;
    }

    ctx->pc = 0x672f48u;

    // 0x672f48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x672f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x672f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x672f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672f50: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x672f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x672f54: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x672f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x672f58: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x672f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x672f5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x672f5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672f60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x672f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x672f64: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x672f64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x672f68: 0xa382a530  sb          $v0, -0x5AD0($gp)
    ctx->pc = 0x672f68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944048), (uint8_t)GPR_U32(ctx, 2));
    // 0x672f6c: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x672f6cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x672f70: 0x2484a5e0  addiu       $a0, $a0, -0x5A20
    ctx->pc = 0x672f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944224));
    // 0x672f74: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x672f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x672f78: 0xc19b524  jal         func_66D490
    ctx->pc = 0x672F78u;
    SET_GPR_U32(ctx, 31, 0x672F80u);
    ctx->pc = 0x672F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672F78u;
    // 0x672f7c: 0xaf82a534  sw          $v0, -0x5ACC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944052), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D490u, 0x672F78u, 0x672F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672F80u;
label_672f80:
    // 0x672f80: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x672f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x672f84: 0xc19c44a  jal         func_671128
    ctx->pc = 0x672F84u;
    SET_GPR_U32(ctx, 31, 0x672F8Cu);
    ctx->pc = 0x672F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672F84u;
    // 0x672f88: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x671128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x671128u, 0x672F84u, 0x672F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672F8Cu;
label_672f8c:
    // 0x672f8c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672F8Cu;
    SET_GPR_U32(ctx, 31, 0x672F94u);
    ctx->pc = 0x672F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672F8Cu;
    // 0x672f90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672F8Cu, 0x672F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672F94u;
label_672f94:
    // 0x672f94: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x672F94u;
    {
        const bool branch_taken_0x672f94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672F94u;
        // 0x672f98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672f94) {
            ctx->pc = 0x6730A8u;
            goto label_6730a8;
        }
    }
    ctx->pc = 0x672F9Cu;
    // 0x672f9c: 0xc19cbbe  jal         func_672EF8
    ctx->pc = 0x672F9Cu;
    SET_GPR_U32(ctx, 31, 0x672FA4u);
    ctx->pc = 0x672EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x672EF8u, 0x672F9Cu, 0x672FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672FA4u;
label_672fa4:
    // 0x672fa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x672fa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672fa8: 0x1600003f  bnez        $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x672FA8u;
    {
        const bool branch_taken_0x672fa8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672FA8u;
        // 0x672fac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672fa8) {
            ctx->pc = 0x6730A8u;
            goto label_6730a8;
        }
    }
    ctx->pc = 0x672FB0u;
    // 0x672fb0: 0xc19c4d8  jal         func_671360
    ctx->pc = 0x672FB0u;
    SET_GPR_U32(ctx, 31, 0x672FB8u);
    ctx->pc = 0x671360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x671360u, 0x672FB0u, 0x672FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672FB8u;
label_672fb8:
    // 0x672fb8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672FB8u;
    SET_GPR_U32(ctx, 31, 0x672FC0u);
    ctx->pc = 0x672FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672FB8u;
    // 0x672fbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672FB8u, 0x672FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672FC0u;
label_672fc0:
    // 0x672fc0: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x672FC0u;
    {
        const bool branch_taken_0x672fc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672FC0u;
        // 0x672fc4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672fc0) {
            ctx->pc = 0x6730A8u;
            goto label_6730a8;
        }
    }
    ctx->pc = 0x672FC8u;
    // 0x672fc8: 0xc19b538  jal         func_66D4E0
    ctx->pc = 0x672FC8u;
    SET_GPR_U32(ctx, 31, 0x672FD0u);
    ctx->pc = 0x672FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672FC8u;
    // 0x672fcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4E0u, 0x672FC8u, 0x672FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672FD0u;
label_672fd0:
    // 0x672fd0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x672FD0u;
    SET_GPR_U32(ctx, 31, 0x672FD8u);
    ctx->pc = 0x672FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672FD0u;
    // 0x672fd4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x672FD0u, 0x672FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672FD8u;
label_672fd8:
    // 0x672fd8: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x672FD8u;
    {
        const bool branch_taken_0x672fd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x672FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672FD8u;
        // 0x672fdc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672fd8) {
            ctx->pc = 0x6730A8u;
            goto label_6730a8;
        }
    }
    ctx->pc = 0x672FE0u;
    // 0x672fe0: 0x1640002a  bnez        $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x672FE0u;
    {
        const bool branch_taken_0x672fe0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x672FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672FE0u;
        // 0x672fe4: 0x3c054741  lui         $a1, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672fe0) {
            ctx->pc = 0x67308Cu;
            goto label_67308c;
        }
    }
    ctx->pc = 0x672FE8u;
    // 0x672fe8: 0x3c074e41  lui         $a3, 0x4E41
    ctx->pc = 0x672fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20033 << 16));
    // 0x672fec: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x672fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x672ff0: 0x34a5454c  ori         $a1, $a1, 0x454C
    ctx->pc = 0x672ff0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17740);
    // 0x672ff4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x672ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672ff8: 0x34e75246  ori         $a3, $a3, 0x5246
    ctx->pc = 0x672ff8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21062);
    // 0x672ffc: 0x3c080400  lui         $t0, 0x400
    ctx->pc = 0x672ffcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1024 << 16));
    // 0x673000: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x673000u;
    SET_GPR_U32(ctx, 31, 0x673008u);
    ctx->pc = 0x673004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673000u;
    // 0x673004: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x673000u, 0x673008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673008u;
label_673008:
    // 0x673008: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673008u;
    SET_GPR_U32(ctx, 31, 0x673010u);
    ctx->pc = 0x67300Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673008u;
    // 0x67300c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673008u, 0x673010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673010u;
label_673010:
    // 0x673010: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x673010u;
    {
        const bool branch_taken_0x673010 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673010u;
        // 0x673014: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673010) {
            ctx->pc = 0x6730A8u;
            goto label_6730a8;
        }
    }
    ctx->pc = 0x673018u;
    // 0x673018: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x673018u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x67301c: 0xc19b8da  jal         func_66E368
    ctx->pc = 0x67301Cu;
    SET_GPR_U32(ctx, 31, 0x673024u);
    ctx->pc = 0x673020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67301Cu;
    // 0x673020: 0x34845246  ori         $a0, $a0, 0x5246 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E368u, 0x67301Cu, 0x673024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673024u;
label_673024:
    // 0x673024: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673024u;
    SET_GPR_U32(ctx, 31, 0x67302Cu);
    ctx->pc = 0x673028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673024u;
    // 0x673028: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673024u, 0x67302Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67302Cu;
label_67302c:
    // 0x67302c: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x67302Cu;
    {
        const bool branch_taken_0x67302c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67302Cu;
        // 0x673030: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67302c) {
            ctx->pc = 0x6730A8u;
            goto label_6730a8;
        }
    }
    ctx->pc = 0x673034u;
    // 0x673034: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x673034u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x673038: 0xc19b8e4  jal         func_66E390
    ctx->pc = 0x673038u;
    SET_GPR_U32(ctx, 31, 0x673040u);
    ctx->pc = 0x67303Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673038u;
    // 0x67303c: 0x34845246  ori         $a0, $a0, 0x5246 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E390u, 0x673038u, 0x673040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673040u;
label_673040:
    // 0x673040: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673040u;
    SET_GPR_U32(ctx, 31, 0x673048u);
    ctx->pc = 0x673044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673040u;
    // 0x673044: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673040u, 0x673048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673048u;
label_673048:
    // 0x673048: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x673048u;
    {
        const bool branch_taken_0x673048 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673048u;
        // 0x67304c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673048) {
            ctx->pc = 0x6730A8u;
            goto label_6730a8;
        }
    }
    ctx->pc = 0x673050u;
    // 0x673050: 0xc19c548  jal         func_671520
    ctx->pc = 0x673050u;
    SET_GPR_U32(ctx, 31, 0x673058u);
    ctx->pc = 0x673054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673050u;
    // 0x673054: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x671520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x671520u, 0x673050u, 0x673058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673058u;
label_673058:
    // 0x673058: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673058u;
    SET_GPR_U32(ctx, 31, 0x673060u);
    ctx->pc = 0x67305Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673058u;
    // 0x67305c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673058u, 0x673060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673060u;
label_673060:
    // 0x673060: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x673060u;
    {
        const bool branch_taken_0x673060 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673060u;
        // 0x673064: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673060) {
            ctx->pc = 0x6730A8u;
            goto label_6730a8;
        }
    }
    ctx->pc = 0x673068u;
    // 0x673068: 0xc19c9cc  jal         func_672730
    ctx->pc = 0x673068u;
    SET_GPR_U32(ctx, 31, 0x673070u);
    ctx->pc = 0x67306Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673068u;
    // 0x67306c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x672730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x672730u, 0x673068u, 0x673070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673070u;
label_673070:
    // 0x673070: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673074: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x673074u;
    {
        const bool branch_taken_0x673074 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673074u;
        // 0x673078: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673074) {
            ctx->pc = 0x6730A8u;
            goto label_6730a8;
        }
    }
    ctx->pc = 0x67307Cu;
    // 0x67307c: 0xc19c9e8  jal         func_6727A0
    ctx->pc = 0x67307Cu;
    SET_GPR_U32(ctx, 31, 0x673084u);
    ctx->pc = 0x6727A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6727A0u, 0x67307Cu, 0x673084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673084u;
label_673084:
    // 0x673084: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x673084u;
    SET_GPR_U32(ctx, 31, 0x67308Cu);
    ctx->pc = 0x673088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673084u;
    // 0x673088: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x673084u, 0x67308Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67308Cu;
label_67308c:
    // 0x67308c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67308Cu;
    {
        const bool branch_taken_0x67308c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67308Cu;
        // 0x673090: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67308c) {
            ctx->pc = 0x6730A8u;
            goto label_6730a8;
        }
    }
    ctx->pc = 0x673094u;
    // 0x673094: 0xc19cdb2  jal         func_6736C8
    ctx->pc = 0x673094u;
    SET_GPR_U32(ctx, 31, 0x67309Cu);
    ctx->pc = 0x6736C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6736C8u, 0x673094u, 0x67309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67309Cu;
label_67309c:
    // 0x67309c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67309Cu;
    SET_GPR_U32(ctx, 31, 0x6730A4u);
    ctx->pc = 0x6730A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67309Cu;
    // 0x6730a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67309Cu, 0x6730A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6730A4u;
label_6730a4:
    // 0x6730a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6730a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6730a8:
    // 0x6730a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6730a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6730ac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6730acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6730b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6730b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6730b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6730b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6730b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6730B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6730BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6730B8u;
        // 0x6730bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6730B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6730C0u;
    // 0x6730c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6730c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6730c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6730c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6730c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6730c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6730cc: 0xc19b678  jal         func_66D9E0
    ctx->pc = 0x6730CCu;
    SET_GPR_U32(ctx, 31, 0x6730D4u);
    ctx->pc = 0x66D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9E0u, 0x6730CCu, 0x6730D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6730D4u;
label_6730d4:
    // 0x6730d4: 0xc19cb44  jal         func_672D10
    ctx->pc = 0x6730D4u;
    SET_GPR_U32(ctx, 31, 0x6730DCu);
    ctx->pc = 0x6730D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6730D4u;
    // 0x6730d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x672D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x672D10u, 0x6730D4u, 0x6730DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6730DCu;
label_6730dc:
    // 0x6730dc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6730DCu;
    {
        const bool branch_taken_0x6730dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6730dc) {
            ctx->pc = 0x6730F4u;
            goto label_6730f4;
        }
    }
    ctx->pc = 0x6730E4u;
    // 0x6730e4: 0xc19cbca  jal         func_672F28
    ctx->pc = 0x6730E4u;
    SET_GPR_U32(ctx, 31, 0x6730ECu);
    ctx->pc = 0x672F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x672F28u, 0x6730E4u, 0x6730ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6730ECu;
label_6730ec:
    // 0x6730ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6730ECu;
    {
        const bool branch_taken_0x6730ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6730F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6730ECu;
        // 0x6730f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6730ec) {
            ctx->pc = 0x6730FCu;
            goto label_6730fc;
        }
    }
    ctx->pc = 0x6730F4u;
label_6730f4:
    // 0x6730f4: 0xc19cbca  jal         func_672F28
    ctx->pc = 0x6730F4u;
    SET_GPR_U32(ctx, 31, 0x6730FCu);
    ctx->pc = 0x672F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x672F28u, 0x6730F4u, 0x6730FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6730FCu;
label_6730fc:
    // 0x6730fc: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x6730fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x673100: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x673100u;
    SET_GPR_U32(ctx, 31, 0x673108u);
    ctx->pc = 0x673104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673100u;
    // 0x673104: 0x34845246  ori         $a0, $a0, 0x5246 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x673100u, 0x673108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673108u;
label_673108:
    // 0x673108: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x673108u;
    {
        const bool branch_taken_0x673108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673108u;
        // 0x67310c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673108) {
            ctx->pc = 0x673134u;
            goto label_673134;
        }
    }
    ctx->pc = 0x673110u;
    // 0x673110: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x673110u;
    {
        const bool branch_taken_0x673110 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x673110) {
            ctx->pc = 0x673128u;
            goto label_673128;
        }
    }
    ctx->pc = 0x673118u;
    // 0x673118: 0xc19c4d0  jal         func_671340
    ctx->pc = 0x673118u;
    SET_GPR_U32(ctx, 31, 0x673120u);
    ctx->pc = 0x671340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x671340u, 0x673118u, 0x673120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673120u;
label_673120:
    // 0x673120: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x673120u;
    {
        const bool branch_taken_0x673120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x673124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673120u;
        // 0x673124: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673120) {
            ctx->pc = 0x673130u;
            goto label_673130;
        }
    }
    ctx->pc = 0x673128u;
label_673128:
    // 0x673128: 0xc19c4d0  jal         func_671340
    ctx->pc = 0x673128u;
    SET_GPR_U32(ctx, 31, 0x673130u);
    ctx->pc = 0x671340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x671340u, 0x673128u, 0x673130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673130u;
label_673130:
    // 0x673130: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x673130u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_673134:
    // 0x673134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673138: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x673138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67313c: 0xa380a530  sb          $zero, -0x5AD0($gp)
    ctx->pc = 0x67313cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944048), (uint8_t)GPR_U32(ctx, 0));
    // 0x673140: 0xaf80a534  sw          $zero, -0x5ACC($gp)
    ctx->pc = 0x673140u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944052), GPR_U32(ctx, 0));
    // 0x673144: 0x3e00008  jr          $ra
    ctx->pc = 0x673144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673144u;
        // 0x673148: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67314Cu;
    // 0x67314c: 0x0  nop
    ctx->pc = 0x67314cu;
    // NOP
    // 0x673150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x673150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x673154: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x673154u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673158: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673158u;
    {
        const bool branch_taken_0x673158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673158u;
        // 0x67315c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673158) {
            ctx->pc = 0x673168u;
            goto label_673168;
        }
    }
    ctx->pc = 0x673160u;
    // 0x673160: 0xc19b680  jal         func_66DA00
    ctx->pc = 0x673160u;
    SET_GPR_U32(ctx, 31, 0x673168u);
    ctx->pc = 0x673164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673160u;
    // 0x673164: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA00u, 0x673160u, 0x673168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673168u;
label_673168:
    // 0x673168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67316c: 0x3e00008  jr          $ra
    ctx->pc = 0x67316Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67316Cu;
        // 0x673170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67316Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673174u;
    // 0x673174: 0x0  nop
    ctx->pc = 0x673174u;
    // NOP
    // 0x673178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x673178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67317c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x67317cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673180: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673180u;
    {
        const bool branch_taken_0x673180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x673184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673180u;
        // 0x673184: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673180) {
            ctx->pc = 0x673190u;
            goto label_673190;
        }
    }
    ctx->pc = 0x673188u;
    // 0x673188: 0xc19c47a  jal         func_6711E8
    ctx->pc = 0x673188u;
    SET_GPR_U32(ctx, 31, 0x673190u);
    ctx->pc = 0x6711E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6711E8u, 0x673188u, 0x673190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673190u;
label_673190:
    // 0x673190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673194: 0x3e00008  jr          $ra
    ctx->pc = 0x673194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673194u;
        // 0x673198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67319Cu;
    // 0x67319c: 0x0  nop
    ctx->pc = 0x67319cu;
    // NOP
    // 0x6731a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6731a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6731a4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6731a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6731a8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6731a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6731ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6731acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6731b0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6731b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6731b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6731b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6731b8: 0xc19c46c  jal         func_6711B0
    ctx->pc = 0x6731B8u;
    SET_GPR_U32(ctx, 31, 0x6731C0u);
    ctx->pc = 0x6731BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6731B8u;
    // 0x6731bc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6711B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6711B0u, 0x6731B8u, 0x6731C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6731C0u;
label_6731c0:
    // 0x6731c0: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x6731c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6731c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6731c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6731c8: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x6731c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x6731cc: 0x14800031  bnez        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6731CCu;
    {
        const bool branch_taken_0x6731cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6731D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6731CCu;
        // 0x6731d0: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6731cc) {
            ctx->pc = 0x673294u;
            goto label_673294;
        }
    }
    ctx->pc = 0x6731D4u;
    // 0x6731d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6731d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6731d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6731d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6731dc: 0x24a567b8  addiu       $a1, $a1, 0x67B8
    ctx->pc = 0x6731dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26552));
    // 0x6731e0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x6731e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6731e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6731E4u;
    SET_GPR_U32(ctx, 31, 0x6731ECu);
    ctx->pc = 0x6731E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6731E4u;
    // 0x6731e8: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6731E4u, 0x6731ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6731ECu;
label_6731ec:
    // 0x6731ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6731ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6731f0: 0x54800029  bnel        $a0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x6731F0u;
    {
        const bool branch_taken_0x6731f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6731f0) {
            ctx->pc = 0x6731F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6731F0u;
            // 0x6731f4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x673298u;
            goto label_673298;
        }
    }
    ctx->pc = 0x6731F8u;
    // 0x6731f8: 0xc19c9cc  jal         func_672730
    ctx->pc = 0x6731F8u;
    SET_GPR_U32(ctx, 31, 0x673200u);
    ctx->pc = 0x6731FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6731F8u;
    // 0x6731fc: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x672730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x672730u, 0x6731F8u, 0x673200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673200u;
label_673200:
    // 0x673200: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x673200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673204: 0x54800024  bnel        $a0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x673204u;
    {
        const bool branch_taken_0x673204 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x673204) {
            ctx->pc = 0x673208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x673204u;
            // 0x673208: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x673298u;
            goto label_673298;
        }
    }
    ctx->pc = 0x67320Cu;
    // 0x67320c: 0xc19c9e8  jal         func_6727A0
    ctx->pc = 0x67320Cu;
    SET_GPR_U32(ctx, 31, 0x673214u);
    ctx->pc = 0x6727A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6727A0u, 0x67320Cu, 0x673214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673214u;
label_673214:
    // 0x673214: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x673214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673218: 0x5480001f  bnel        $a0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x673218u;
    {
        const bool branch_taken_0x673218 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x673218) {
            ctx->pc = 0x67321Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x673218u;
            // 0x67321c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x673298u;
            goto label_673298;
        }
    }
    ctx->pc = 0x673220u;
    // 0x673220: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x673220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x673224: 0xc19d8c0  jal         func_676300
    ctx->pc = 0x673224u;
    SET_GPR_U32(ctx, 31, 0x67322Cu);
    ctx->pc = 0x673228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673224u;
    // 0x673228: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x676300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x676300u, 0x673224u, 0x67322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67322Cu;
label_67322c:
    // 0x67322c: 0xc19b658  jal         func_66D960
    ctx->pc = 0x67322Cu;
    SET_GPR_U32(ctx, 31, 0x673234u);
    ctx->pc = 0x673230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67322Cu;
    // 0x673230: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x67322Cu, 0x673234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673234u;
label_673234:
    // 0x673234: 0xc1992c4  jal         func_664B10
    ctx->pc = 0x673234u;
    SET_GPR_U32(ctx, 31, 0x67323Cu);
    ctx->pc = 0x664B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664B10u, 0x673234u, 0x67323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67323Cu;
label_67323c:
    // 0x67323c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67323cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673240: 0x54800015  bnel        $a0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x673240u;
    {
        const bool branch_taken_0x673240 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x673240) {
            ctx->pc = 0x673244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x673240u;
            // 0x673244: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x673298u;
            goto label_673298;
        }
    }
    ctx->pc = 0x673248u;
    // 0x673248: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x673248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67324c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x67324cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673250: 0xc19b688  jal         func_66DA20
    ctx->pc = 0x673250u;
    SET_GPR_U32(ctx, 31, 0x673258u);
    ctx->pc = 0x673254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673250u;
    // 0x673254: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA20u, 0x673250u, 0x673258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673258u;
label_673258:
    // 0x673258: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x673258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67325c: 0x5480000e  bnel        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x67325Cu;
    {
        const bool branch_taken_0x67325c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x67325c) {
            ctx->pc = 0x673260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67325Cu;
            // 0x673260: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x673298u;
            goto label_673298;
        }
    }
    ctx->pc = 0x673264u;
    // 0x673264: 0xc19bf2a  jal         func_66FCA8
    ctx->pc = 0x673264u;
    SET_GPR_U32(ctx, 31, 0x67326Cu);
    ctx->pc = 0x66FCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FCA8u, 0x673264u, 0x67326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67326Cu;
label_67326c:
    // 0x67326c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67326cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673270: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x673270u;
    {
        const bool branch_taken_0x673270 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x673274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673270u;
        // 0x673274: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673270) {
            ctx->pc = 0x673298u;
            goto label_673298;
        }
    }
    ctx->pc = 0x673278u;
    // 0x673278: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x673278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67327c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x67327cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x673280: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x673280u;
    {
        const bool branch_taken_0x673280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x673284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673280u;
        // 0x673284: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673280) {
            ctx->pc = 0x67329Cu;
            goto label_67329c;
        }
    }
    ctx->pc = 0x673288u;
    // 0x673288: 0xc19def8  jal         func_677BE0
    ctx->pc = 0x673288u;
    SET_GPR_U32(ctx, 31, 0x673290u);
    ctx->pc = 0x67328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673288u;
    // 0x67328c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677BE0u, 0x673288u, 0x673290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673290u;
label_673290:
    // 0x673290: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x673290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_673294:
    // 0x673294: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x673294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_673298:
    // 0x673298: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x673298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_67329c:
    // 0x67329c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x67329cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6732a0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6732a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6732a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6732A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6732A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6732A4u;
        // 0x6732a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6732A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6732ACu;
    // 0x6732ac: 0x0  nop
    ctx->pc = 0x6732acu;
    // NOP
    // 0x6732b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6732b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6732b4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6732b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6732b8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6732b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6732bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6732bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6732c0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6732c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6732c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6732c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6732c8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6732c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6732cc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6732ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6732d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6732d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6732d4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6732d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6732d8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6732d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6732dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6732dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6732e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6732E0u;
    SET_GPR_U32(ctx, 31, 0x6732E8u);
    ctx->pc = 0x6732E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6732E0u;
    // 0x6732e4: 0x24a567f0  addiu       $a1, $a1, 0x67F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6732E0u, 0x6732E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6732E8u;
label_6732e8:
    // 0x6732e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6732e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6732ec: 0x1600007c  bnez        $s0, . + 4 + (0x7C << 2)
    ctx->pc = 0x6732ECu;
    {
        const bool branch_taken_0x6732ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6732F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6732ECu;
        // 0x6732f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6732ec) {
            ctx->pc = 0x6734E0u;
            goto label_6734e0;
        }
    }
    ctx->pc = 0x6732F4u;
    // 0x6732f4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6732f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6732f8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6732f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6732fc: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x6732FCu;
    {
        const bool branch_taken_0x6732fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x673300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6732FCu;
        // 0x673300: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6732fc) {
            ctx->pc = 0x6733D8u;
            goto label_6733d8;
        }
    }
    ctx->pc = 0x673304u;
    // 0x673304: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x673304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x673308: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x673308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x67330c: 0x24a56818  addiu       $a1, $a1, 0x6818
    ctx->pc = 0x67330cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26648));
    // 0x673310: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x673310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x673314: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673318: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x673318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x67331c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67331cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673320: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x673320u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x673324: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x673324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x673328: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673328u;
    SET_GPR_U32(ctx, 31, 0x673330u);
    ctx->pc = 0x67332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673328u;
    // 0x67332c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673328u, 0x673330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673330u;
label_673330:
    // 0x673330: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673334: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x673334u;
    {
        const bool branch_taken_0x673334 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673334u;
        // 0x673338: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673334) {
            ctx->pc = 0x67337Cu;
            goto label_67337c;
        }
    }
    ctx->pc = 0x67333Cu;
    // 0x67333c: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x67333cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x673340: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x673340u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x673344: 0x0  nop
    ctx->pc = 0x673344u;
    // NOP
label_673348:
    // 0x673348: 0x26456858  addiu       $a1, $s2, 0x6858
    ctx->pc = 0x673348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 26712));
    // 0x67334c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67334cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673350: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673350u;
    SET_GPR_U32(ctx, 31, 0x673358u);
    ctx->pc = 0x673354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673350u;
    // 0x673354: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673350u, 0x673358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673358u;
label_673358:
    // 0x673358: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67335c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67335Cu;
    {
        const bool branch_taken_0x67335c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67335Cu;
        // 0x673360: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67335c) {
            ctx->pc = 0x67337Cu;
            goto label_67337c;
        }
    }
    ctx->pc = 0x673364u;
    // 0x673364: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673368: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673368u;
    SET_GPR_U32(ctx, 31, 0x673370u);
    ctx->pc = 0x67336Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673368u;
    // 0x67336c: 0x26256878  addiu       $a1, $s1, 0x6878 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 26744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673368u, 0x673370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673370u;
label_673370:
    // 0x673370: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673374: 0x1200fff4  beqz        $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x673374u;
    {
        const bool branch_taken_0x673374 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x673378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673374u;
        // 0x673378: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673374) {
            ctx->pc = 0x673348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_673348;
        }
    }
    ctx->pc = 0x67337Cu;
label_67337c:
    // 0x67337c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67337Cu;
    {
        const bool branch_taken_0x67337c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x673380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67337Cu;
        // 0x673380: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67337c) {
            ctx->pc = 0x6733A0u;
            goto label_6733a0;
        }
    }
    ctx->pc = 0x673384u;
    // 0x673384: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x673384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x673388: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x673388u;
    {
        const bool branch_taken_0x673388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673388u;
        // 0x67338c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673388) {
            ctx->pc = 0x6733A0u;
            goto label_6733a0;
        }
    }
    ctx->pc = 0x673390u;
    // 0x673390: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673390u;
    {
        const bool branch_taken_0x673390 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x673394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673390u;
        // 0x673394: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673390) {
            ctx->pc = 0x6733A0u;
            goto label_6733a0;
        }
    }
    ctx->pc = 0x673398u;
    // 0x673398: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673398u;
    {
        const bool branch_taken_0x673398 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x67339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673398u;
        // 0x67339c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673398) {
            ctx->pc = 0x6733A8u;
            goto label_6733a8;
        }
    }
    ctx->pc = 0x6733A0u;
label_6733a0:
    // 0x6733a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6733a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6733a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6733a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6733a8:
    // 0x6733a8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6733A8u;
    {
        const bool branch_taken_0x6733a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6733ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6733A8u;
        // 0x6733ac: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6733a8) {
            ctx->pc = 0x6733C8u;
            goto label_6733c8;
        }
    }
    ctx->pc = 0x6733B0u;
    // 0x6733b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6733B0u;
    {
        const bool branch_taken_0x6733b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6733B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6733B0u;
        // 0x6733b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6733b0) {
            ctx->pc = 0x6733D8u;
            goto label_6733d8;
        }
    }
    ctx->pc = 0x6733B8u;
    // 0x6733b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6733B8u;
    SET_GPR_U32(ctx, 31, 0x6733C0u);
    ctx->pc = 0x6733BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6733B8u;
    // 0x6733bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6733B8u, 0x6733C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6733C0u;
label_6733c0:
    // 0x6733c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6733C0u;
    {
        const bool branch_taken_0x6733c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6733C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6733C0u;
        // 0x6733c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6733c0) {
            ctx->pc = 0x6733D8u;
            goto label_6733d8;
        }
    }
    ctx->pc = 0x6733C8u;
label_6733c8:
    // 0x6733c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6733C8u;
    {
        const bool branch_taken_0x6733c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6733c8) {
            ctx->pc = 0x6733D8u;
            goto label_6733d8;
        }
    }
    ctx->pc = 0x6733D0u;
    // 0x6733d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6733D0u;
    SET_GPR_U32(ctx, 31, 0x6733D8u);
    ctx->pc = 0x6733D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6733D0u;
    // 0x6733d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6733D0u, 0x6733D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6733D8u;
label_6733d8:
    // 0x6733d8: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x6733D8u;
    {
        const bool branch_taken_0x6733d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6733DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6733D8u;
        // 0x6733dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6733d8) {
            ctx->pc = 0x6734E0u;
            goto label_6734e0;
        }
    }
    ctx->pc = 0x6733E0u;
    // 0x6733e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6733e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6733e4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6733e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6733e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6733e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6733ec: 0x24a56888  addiu       $a1, $a1, 0x6888
    ctx->pc = 0x6733ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26760));
    // 0x6733f0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6733f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6733f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6733f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6733f8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6733f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6733fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6733fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673400: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x673400u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x673404: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x673404u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673408: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673408u;
    SET_GPR_U32(ctx, 31, 0x673410u);
    ctx->pc = 0x67340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673408u;
    // 0x67340c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673408u, 0x673410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673410u;
label_673410:
    // 0x673410: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673414: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x673414u;
    {
        const bool branch_taken_0x673414 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673414u;
        // 0x673418: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673414) {
            ctx->pc = 0x673464u;
            goto label_673464;
        }
    }
    ctx->pc = 0x67341Cu;
    // 0x67341c: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x67341cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
label_673420:
    // 0x673420: 0x26256858  addiu       $a1, $s1, 0x6858
    ctx->pc = 0x673420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 26712));
    // 0x673424: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x673424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673428: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673428u;
    SET_GPR_U32(ctx, 31, 0x673430u);
    ctx->pc = 0x67342Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673428u;
    // 0x67342c: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673428u, 0x673430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673430u;
label_673430:
    // 0x673430: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673434: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x673434u;
    {
        const bool branch_taken_0x673434 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673434u;
        // 0x673438: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673434) {
            ctx->pc = 0x673464u;
            goto label_673464;
        }
    }
    ctx->pc = 0x67343Cu;
    // 0x67343c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x67343Cu;
    SET_GPR_U32(ctx, 31, 0x673444u);
    ctx->pc = 0x673440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67343Cu;
    // 0x673440: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x67343Cu, 0x673444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673444u;
label_673444:
    // 0x673444: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x673444u;
    {
        const bool branch_taken_0x673444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x673448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673444u;
        // 0x673448: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673444) {
            ctx->pc = 0x67345Cu;
            goto label_67345c;
        }
    }
    ctx->pc = 0x67344Cu;
    // 0x67344c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67344cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673450: 0xc1fe85c  jal         func_7FA170
    ctx->pc = 0x673450u;
    SET_GPR_U32(ctx, 31, 0x673458u);
    ctx->pc = 0x673454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673450u;
    // 0x673454: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA170u, 0x673450u, 0x673458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673458u;
label_673458:
    // 0x673458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67345c:
    // 0x67345c: 0x1200fff0  beqz        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x67345Cu;
    {
        const bool branch_taken_0x67345c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x673460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67345Cu;
        // 0x673460: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67345c) {
            ctx->pc = 0x673420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_673420;
        }
    }
    ctx->pc = 0x673464u;
label_673464:
    // 0x673464: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x673464u;
    {
        const bool branch_taken_0x673464 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x673468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673464u;
        // 0x673468: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673464) {
            ctx->pc = 0x673488u;
            goto label_673488;
        }
    }
    ctx->pc = 0x67346Cu;
    // 0x67346c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x67346cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x673470: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x673470u;
    {
        const bool branch_taken_0x673470 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x673474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673470u;
        // 0x673474: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673470) {
            ctx->pc = 0x673488u;
            goto label_673488;
        }
    }
    ctx->pc = 0x673478u;
    // 0x673478: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673478u;
    {
        const bool branch_taken_0x673478 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673478u;
        // 0x67347c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673478) {
            ctx->pc = 0x673488u;
            goto label_673488;
        }
    }
    ctx->pc = 0x673480u;
    // 0x673480: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673480u;
    {
        const bool branch_taken_0x673480 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x673484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673480u;
        // 0x673484: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673480) {
            ctx->pc = 0x673490u;
            goto label_673490;
        }
    }
    ctx->pc = 0x673488u;
label_673488:
    // 0x673488: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x673488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67348c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67348cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_673490:
    // 0x673490: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x673490u;
    {
        const bool branch_taken_0x673490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x673494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673490u;
        // 0x673494: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673490) {
            ctx->pc = 0x6734B0u;
            goto label_6734b0;
        }
    }
    ctx->pc = 0x673498u;
    // 0x673498: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x673498u;
    {
        const bool branch_taken_0x673498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673498u;
        // 0x67349c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673498) {
            ctx->pc = 0x6734C0u;
            goto label_6734c0;
        }
    }
    ctx->pc = 0x6734A0u;
    // 0x6734a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6734A0u;
    SET_GPR_U32(ctx, 31, 0x6734A8u);
    ctx->pc = 0x6734A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6734A0u;
    // 0x6734a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6734A0u, 0x6734A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6734A8u;
label_6734a8:
    // 0x6734a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6734A8u;
    {
        const bool branch_taken_0x6734a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6734ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6734A8u;
        // 0x6734ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6734a8) {
            ctx->pc = 0x6734C0u;
            goto label_6734c0;
        }
    }
    ctx->pc = 0x6734B0u;
label_6734b0:
    // 0x6734b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6734B0u;
    {
        const bool branch_taken_0x6734b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6734b0) {
            ctx->pc = 0x6734C0u;
            goto label_6734c0;
        }
    }
    ctx->pc = 0x6734B8u;
    // 0x6734b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6734B8u;
    SET_GPR_U32(ctx, 31, 0x6734C0u);
    ctx->pc = 0x6734BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6734B8u;
    // 0x6734bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6734B8u, 0x6734C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6734C0u;
label_6734c0:
    // 0x6734c0: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6734C0u;
    {
        const bool branch_taken_0x6734c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6734C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6734C0u;
        // 0x6734c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6734c0) {
            ctx->pc = 0x6734E0u;
            goto label_6734e0;
        }
    }
    ctx->pc = 0x6734C8u;
    // 0x6734c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6734c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6734cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6734ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6734d0: 0xc19b690  jal         func_66DA40
    ctx->pc = 0x6734D0u;
    SET_GPR_U32(ctx, 31, 0x6734D8u);
    ctx->pc = 0x6734D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6734D0u;
    // 0x6734d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA40u, 0x6734D0u, 0x6734D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6734D8u;
label_6734d8:
    // 0x6734d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6734d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6734dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6734dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6734e0:
    // 0x6734e0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6734e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6734e4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6734e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6734e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6734e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6734ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6734ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6734f0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6734f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6734f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6734f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6734f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6734F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6734FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6734F8u;
        // 0x6734fc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6734F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673500u;
    // 0x673500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x673500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x673504: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x673504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673508: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673508u;
    {
        const bool branch_taken_0x673508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673508u;
        // 0x67350c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673508) {
            ctx->pc = 0x673518u;
            goto label_673518;
        }
    }
    ctx->pc = 0x673510u;
    // 0x673510: 0xc19c4a6  jal         func_671298
    ctx->pc = 0x673510u;
    SET_GPR_U32(ctx, 31, 0x673518u);
    ctx->pc = 0x671298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x671298u, 0x673510u, 0x673518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673518u;
label_673518:
    // 0x673518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67351c: 0x3e00008  jr          $ra
    ctx->pc = 0x67351Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67351Cu;
        // 0x673520: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67351Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673524u;
    // 0x673524: 0x0  nop
    ctx->pc = 0x673524u;
    // NOP
    // 0x673528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x673528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67352c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67352cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x673530: 0xc19b698  jal         func_66DA60
    ctx->pc = 0x673530u;
    SET_GPR_U32(ctx, 31, 0x673538u);
    ctx->pc = 0x66DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA60u, 0x673530u, 0x673538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673538u;
label_673538:
    // 0x673538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67353c: 0x3e00008  jr          $ra
    ctx->pc = 0x67353Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67353Cu;
        // 0x673540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67353Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673544u;
    // 0x673544: 0x0  nop
    ctx->pc = 0x673544u;
    // NOP
}
