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

// Function: sub_002621D0
// Address: 0x2621d0 - 0x262330
void sub_002621D0_0x2621d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002621D0_0x2621d0");
#endif

    switch (ctx->pc) {
        case 0x2621f4u: goto label_2621f4;
        case 0x2621fcu: goto label_2621fc;
        case 0x262210u: goto label_262210;
        case 0x262224u: goto label_262224;
        case 0x262238u: goto label_262238;
        case 0x26224cu: goto label_26224c;
        case 0x262260u: goto label_262260;
        case 0x262274u: goto label_262274;
        case 0x262298u: goto label_262298;
        case 0x2622acu: goto label_2622ac;
        case 0x2622c0u: goto label_2622c0;
        case 0x2622d4u: goto label_2622d4;
        case 0x2622e8u: goto label_2622e8;
        case 0x2622f8u: goto label_2622f8;
        case 0x262314u: goto label_262314;
        case 0x26231cu: goto label_26231c;
        default: break;
    }

    ctx->pc = 0x2621d0u;

    // 0x2621d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2621d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2621d4: 0x9787eb9c  lhu         $a3, -0x1464($gp)
    ctx->pc = 0x2621d4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962076)));
    // 0x2621d8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2621d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2621dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2621dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2621e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2621e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2621e4: 0x24a58e58  addiu       $a1, $a1, -0x71A8
    ctx->pc = 0x2621e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938200));
    // 0x2621e8: 0x2786eba0  addiu       $a2, $gp, -0x1460
    ctx->pc = 0x2621e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962080));
    // 0x2621ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2621ECu;
    SET_GPR_U32(ctx, 31, 0x2621F4u);
    ctx->pc = 0x2621F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2621ECu;
    // 0x2621f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2621ECu, 0x2621F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2621F4u;
label_2621f4:
    // 0x2621f4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2621F4u;
    SET_GPR_U32(ctx, 31, 0x2621FCu);
    ctx->pc = 0x2621F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2621F4u;
    // 0x2621f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2621F4u, 0x2621FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2621FCu;
label_2621fc:
    // 0x2621fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2621fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262200: 0x50430020  beql        $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x262200u;
    {
        const bool branch_taken_0x262200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x262200) {
            ctx->pc = 0x262204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262200u;
            // 0x262204: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262284u;
            goto label_262284;
        }
    }
    ctx->pc = 0x262208u;
    // 0x262208: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x262208u;
    SET_GPR_U32(ctx, 31, 0x262210u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x262208u, 0x262210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262210u;
label_262210:
    // 0x262210: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x262210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x262214: 0x5043001b  beql        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x262214u;
    {
        const bool branch_taken_0x262214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x262214) {
            ctx->pc = 0x262218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262214u;
            // 0x262218: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262284u;
            goto label_262284;
        }
    }
    ctx->pc = 0x26221Cu;
    // 0x26221c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x26221Cu;
    SET_GPR_U32(ctx, 31, 0x262224u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x26221Cu, 0x262224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262224u;
label_262224:
    // 0x262224: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x262224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x262228: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x262228u;
    {
        const bool branch_taken_0x262228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x262228) {
            ctx->pc = 0x26222Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262228u;
            // 0x26222c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262284u;
            goto label_262284;
        }
    }
    ctx->pc = 0x262230u;
    // 0x262230: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x262230u;
    SET_GPR_U32(ctx, 31, 0x262238u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x262230u, 0x262238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262238u;
label_262238:
    // 0x262238: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x262238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x26223c: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x26223Cu;
    {
        const bool branch_taken_0x26223c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x26223c) {
            ctx->pc = 0x262240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26223Cu;
            // 0x262240: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262284u;
            goto label_262284;
        }
    }
    ctx->pc = 0x262244u;
    // 0x262244: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x262244u;
    SET_GPR_U32(ctx, 31, 0x26224Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x262244u, 0x26224Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26224Cu;
label_26224c:
    // 0x26224c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x26224cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x262250: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x262250u;
    {
        const bool branch_taken_0x262250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x262250) {
            ctx->pc = 0x262254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262250u;
            // 0x262254: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262284u;
            goto label_262284;
        }
    }
    ctx->pc = 0x262258u;
    // 0x262258: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x262258u;
    SET_GPR_U32(ctx, 31, 0x262260u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x262258u, 0x262260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262260u;
label_262260:
    // 0x262260: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x262260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x262264: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x262264u;
    {
        const bool branch_taken_0x262264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x262264) {
            ctx->pc = 0x262268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262264u;
            // 0x262268: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262284u;
            goto label_262284;
        }
    }
    ctx->pc = 0x26226Cu;
    // 0x26226c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x26226Cu;
    SET_GPR_U32(ctx, 31, 0x262274u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x26226Cu, 0x262274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262274u;
label_262274:
    // 0x262274: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x262274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x262278: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x262278u;
    {
        const bool branch_taken_0x262278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x26227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262278u;
        // 0x26227c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262278) {
            ctx->pc = 0x262288u;
            goto label_262288;
        }
    }
    ctx->pc = 0x262280u;
    // 0x262280: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x262280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_262284:
    // 0x262284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x262284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_262288:
    // 0x262288: 0x16020020  bne         $s0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x262288u;
    {
        const bool branch_taken_0x262288 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x262288) {
            ctx->pc = 0x26230Cu;
            goto label_26230c;
        }
    }
    ctx->pc = 0x262290u;
    // 0x262290: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x262290u;
    SET_GPR_U32(ctx, 31, 0x262298u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x262290u, 0x262298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262298u;
label_262298:
    // 0x262298: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x262298u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x26229c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x26229Cu;
    {
        const bool branch_taken_0x26229c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26229c) {
            ctx->pc = 0x2622B8u;
            goto label_2622b8;
        }
    }
    ctx->pc = 0x2622A4u;
    // 0x2622a4: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x2622A4u;
    SET_GPR_U32(ctx, 31, 0x2622ACu);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x2622A4u, 0x2622ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2622ACu;
label_2622ac:
    // 0x2622ac: 0x2c42001b  sltiu       $v0, $v0, 0x1B
    ctx->pc = 0x2622acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x2622b0: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2622B0u;
    {
        const bool branch_taken_0x2622b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2622b0) {
            ctx->pc = 0x26230Cu;
            goto label_26230c;
        }
    }
    ctx->pc = 0x2622B8u;
label_2622b8:
    // 0x2622b8: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x2622B8u;
    SET_GPR_U32(ctx, 31, 0x2622C0u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x2622B8u, 0x2622C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2622C0u;
label_2622c0:
    // 0x2622c0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2622c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2622c4: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2622C4u;
    {
        const bool branch_taken_0x2622c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2622c4) {
            ctx->pc = 0x26230Cu;
            goto label_26230c;
        }
    }
    ctx->pc = 0x2622CCu;
    // 0x2622cc: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x2622CCu;
    SET_GPR_U32(ctx, 31, 0x2622D4u);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x2622CCu, 0x2622D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2622D4u;
label_2622d4:
    // 0x2622d4: 0x240300c8  addiu       $v1, $zero, 0xC8
    ctx->pc = 0x2622d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x2622d8: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2622D8u;
    {
        const bool branch_taken_0x2622d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2622d8) {
            ctx->pc = 0x26230Cu;
            goto label_26230c;
        }
    }
    ctx->pc = 0x2622E0u;
    // 0x2622e0: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x2622E0u;
    SET_GPR_U32(ctx, 31, 0x2622E8u);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x2622E0u, 0x2622E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2622E8u;
label_2622e8:
    // 0x2622e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2622E8u;
    {
        const bool branch_taken_0x2622e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2622e8) {
            ctx->pc = 0x26230Cu;
            goto label_26230c;
        }
    }
    ctx->pc = 0x2622F0u;
    // 0x2622f0: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x2622F0u;
    SET_GPR_U32(ctx, 31, 0x2622F8u);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x2622F0u, 0x2622F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2622F8u;
label_2622f8:
    // 0x2622f8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2622f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2622fc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2622FCu;
    {
        const bool branch_taken_0x2622fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x262300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2622FCu;
        // 0x262300: 0x8f82eba0  lw          $v0, -0x1460($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2622fc) {
            ctx->pc = 0x26230Cu;
            goto label_26230c;
        }
    }
    ctx->pc = 0x262304u;
    // 0x262304: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x262304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x262308: 0xaf82eba0  sw          $v0, -0x1460($gp)
    ctx->pc = 0x262308u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962080), GPR_U32(ctx, 2));
label_26230c:
    // 0x26230c: 0xc098230  jal         func_2608C0
    ctx->pc = 0x26230Cu;
    SET_GPR_U32(ctx, 31, 0x262314u);
    ctx->pc = 0x2608C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2608C0u, 0x26230Cu, 0x262314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262314u;
label_262314:
    // 0x262314: 0xc098214  jal         func_260850
    ctx->pc = 0x262314u;
    SET_GPR_U32(ctx, 31, 0x26231Cu);
    ctx->pc = 0x260850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260850u, 0x262314u, 0x26231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26231Cu;
label_26231c:
    // 0x26231c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26231cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262324: 0x3e00008  jr          $ra
    ctx->pc = 0x262324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262324u;
        // 0x262328: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26232Cu;
    // 0x26232c: 0x0  nop
    ctx->pc = 0x26232cu;
    // NOP
}
