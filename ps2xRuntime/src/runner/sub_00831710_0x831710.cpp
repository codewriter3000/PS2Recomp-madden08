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

// Function: sub_00831710
// Address: 0x831710 - 0x8317f8
void sub_00831710_0x831710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00831710_0x831710");
#endif

    switch (ctx->pc) {
        case 0x83176cu: goto label_83176c;
        case 0x8317a0u: goto label_8317a0;
        case 0x8317b4u: goto label_8317b4;
        default: break;
    }

    ctx->pc = 0x831710u;

    // 0x831710: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x831710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x831714: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x831714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x831718: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x831718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x83171c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x83171cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831720: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x831720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x831724: 0x8c441620  lw          $a0, 0x1620($v0)
    ctx->pc = 0x831724u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x891620u));
    // 0x831728: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x831728u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83172c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x83172cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x831730: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x831730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x831734: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x831734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x831738: 0x10820025  beq         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x831738u;
    {
        const bool branch_taken_0x831738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x83173Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831738u;
        // 0x83173c: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831738) {
            ctx->pc = 0x8317D0u;
            goto label_8317d0;
        }
    }
    ctx->pc = 0x831740u;
    // 0x831740: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x831740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x831744: 0x8c6212c0  lw          $v0, 0x12C0($v1)
    ctx->pc = 0x831744u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9712C0u));
    // 0x831748: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x831748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x83174c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83174Cu;
    {
        const bool branch_taken_0x83174c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83174Cu;
        // 0x831750: 0x247212c0  addiu       $s2, $v1, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83174c) {
            ctx->pc = 0x83175Cu;
            goto label_83175c;
        }
    }
    ctx->pc = 0x831754u;
    // 0x831754: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x831754u;
    {
        const bool branch_taken_0x831754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831754u;
        // 0x831758: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831754) {
            ctx->pc = 0x8317D0u;
            goto label_8317d0;
        }
    }
    ctx->pc = 0x83175Cu;
label_83175c:
    // 0x83175c: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x83175cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    // 0x831760: 0xa21113c0  sb          $s1, 0x13C0($s0)
    ctx->pc = 0x831760u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x9713C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9713C0u, _value); } while (0);
    // 0x831764: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x831764u;
    SET_GPR_U32(ctx, 31, 0x83176Cu);
    ctx->pc = 0x831768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831764u;
    // 0x831768: 0x261013c0  addiu       $s0, $s0, 0x13C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x831764u, 0x83176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83176Cu;
label_83176c:
    // 0x83176c: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x83176cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x831770: 0x3c090097  lui         $t1, 0x97
    ctx->pc = 0x831770u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)151 << 16));
    // 0x831774: 0x3c0b0083  lui         $t3, 0x83
    ctx->pc = 0x831774u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)131 << 16));
    // 0x831778: 0x24841360  addiu       $a0, $a0, 0x1360
    ctx->pc = 0x831778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4960));
    // 0x83177c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x83177cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831780: 0x25291400  addiu       $t1, $t1, 0x1400
    ctx->pc = 0x831780u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5120));
    // 0x831784: 0x256b1b10  addiu       $t3, $t3, 0x1B10
    ctx->pc = 0x831784u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 6928));
    // 0x831788: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x831788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x83178c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x83178cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x831790: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x831790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x831794: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x831794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x831798: 0xc208794  jal         func_821E50
    ctx->pc = 0x831798u;
    SET_GPR_U32(ctx, 31, 0x8317A0u);
    ctx->pc = 0x83179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831798u;
    // 0x83179c: 0x240a0050  addiu       $t2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x831798u, 0x8317A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8317A0u;
label_8317a0:
    // 0x8317a0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8317A0u;
    {
        const bool branch_taken_0x8317a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8317A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8317A0u;
        // 0x8317a4: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8317a0) {
            ctx->pc = 0x8317BCu;
            goto label_8317bc;
        }
    }
    ctx->pc = 0x8317A8u;
    // 0x8317a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8317a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8317ac: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x8317ACu;
    SET_GPR_U32(ctx, 31, 0x8317B4u);
    ctx->pc = 0x8317B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8317ACu;
    // 0x8317b0: 0x24843448  addiu       $a0, $a0, 0x3448 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x8317ACu, 0x8317B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8317B4u;
label_8317b4:
    // 0x8317b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8317B4u;
    {
        const bool branch_taken_0x8317b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8317B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8317B4u;
        // 0x8317b8: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8317b4) {
            ctx->pc = 0x8317D0u;
            goto label_8317d0;
        }
    }
    ctx->pc = 0x8317BCu;
label_8317bc:
    // 0x8317bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8317bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8317c0: 0xae530098  sw          $s3, 0x98($s2)
    ctx->pc = 0x8317c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 19));
    // 0x8317c4: 0xae420090  sw          $v0, 0x90($s2)
    ctx->pc = 0x8317c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 144), GPR_U32(ctx, 2));
    // 0x8317c8: 0xae510094  sw          $s1, 0x94($s2)
    ctx->pc = 0x8317c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 148), GPR_U32(ctx, 17));
    // 0x8317cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8317ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8317d0:
    // 0x8317d0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x8317d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8317d4: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x8317d4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8317d8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x8317d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8317dc: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x8317dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8317e0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x8317e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8317e4: 0x3e00008  jr          $ra
    ctx->pc = 0x8317E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8317E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8317E4u;
        // 0x8317e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8317E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8317ECu;
    // 0x8317ec: 0x0  nop
    ctx->pc = 0x8317ecu;
    // NOP
    // 0x8317f0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x8317f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x8317f4: 0x0  nop
    ctx->pc = 0x8317f4u;
    // NOP
}
