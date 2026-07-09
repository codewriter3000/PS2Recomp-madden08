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

// Function: sub_00785248
// Address: 0x785248 - 0x785310
void sub_00785248_0x785248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00785248_0x785248");
#endif

    switch (ctx->pc) {
        case 0x785248u: goto label_785248;
        case 0x78524cu: goto label_78524c;
        case 0x785250u: goto label_785250;
        case 0x785254u: goto label_785254;
        case 0x785258u: goto label_785258;
        case 0x78525cu: goto label_78525c;
        case 0x785260u: goto label_785260;
        case 0x785264u: goto label_785264;
        case 0x785268u: goto label_785268;
        case 0x78526cu: goto label_78526c;
        case 0x785270u: goto label_785270;
        case 0x785274u: goto label_785274;
        case 0x785278u: goto label_785278;
        case 0x78527cu: goto label_78527c;
        case 0x785280u: goto label_785280;
        case 0x785284u: goto label_785284;
        case 0x785288u: goto label_785288;
        case 0x78528cu: goto label_78528c;
        case 0x785290u: goto label_785290;
        case 0x785294u: goto label_785294;
        case 0x785298u: goto label_785298;
        case 0x78529cu: goto label_78529c;
        case 0x7852a0u: goto label_7852a0;
        case 0x7852a4u: goto label_7852a4;
        case 0x7852a8u: goto label_7852a8;
        case 0x7852acu: goto label_7852ac;
        case 0x7852b0u: goto label_7852b0;
        case 0x7852b4u: goto label_7852b4;
        case 0x7852b8u: goto label_7852b8;
        case 0x7852bcu: goto label_7852bc;
        case 0x7852c0u: goto label_7852c0;
        case 0x7852c4u: goto label_7852c4;
        case 0x7852c8u: goto label_7852c8;
        case 0x7852ccu: goto label_7852cc;
        case 0x7852d0u: goto label_7852d0;
        case 0x7852d4u: goto label_7852d4;
        case 0x7852d8u: goto label_7852d8;
        case 0x7852dcu: goto label_7852dc;
        case 0x7852e0u: goto label_7852e0;
        case 0x7852e4u: goto label_7852e4;
        case 0x7852e8u: goto label_7852e8;
        case 0x7852ecu: goto label_7852ec;
        case 0x7852f0u: goto label_7852f0;
        case 0x7852f4u: goto label_7852f4;
        case 0x7852f8u: goto label_7852f8;
        case 0x7852fcu: goto label_7852fc;
        case 0x785300u: goto label_785300;
        case 0x785304u: goto label_785304;
        case 0x785308u: goto label_785308;
        case 0x78530cu: goto label_78530c;
        default: break;
    }

    ctx->pc = 0x785248u;

label_785248:
    // 0x785248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x785248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_78524c:
    // 0x78524c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x78524cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_785250:
    // 0x785250: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x785250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_785254:
    // 0x785254: 0xc1e1068  jal         func_7841A0
label_785258:
    if (ctx->pc == 0x785258u) {
        ctx->pc = 0x785258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785254u;
        // 0x785258: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78525Cu;
        goto label_78525c;
    }
    ctx->pc = 0x785254u;
    SET_GPR_U32(ctx, 31, 0x78525Cu);
    ctx->pc = 0x785258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785254u;
    // 0x785258: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7841A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7841A0u, 0x785254u, 0x78525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78525Cu;
label_78525c:
    // 0x78525c: 0xde030020  ld          $v1, 0x20($s0)
    ctx->pc = 0x78525cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_785260:
    // 0x785260: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x785260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_785264:
    // 0x785264: 0x6463ffff  daddiu      $v1, $v1, -0x1
    ctx->pc = 0x785264u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)4294967295);
label_785268:
    // 0x785268: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
label_78526c:
    if (ctx->pc == 0x78526Cu) {
        ctx->pc = 0x78526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785268u;
        // 0x78526c: 0xfe030020  sd          $v1, 0x20($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785270u;
        goto label_785270;
    }
    ctx->pc = 0x785268u;
    {
        const bool branch_taken_0x785268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x78526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785268u;
        // 0x78526c: 0xfe030020  sd          $v1, 0x20($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785268) {
            ctx->pc = 0x7852FCu;
            goto label_7852fc;
        }
    }
    ctx->pc = 0x785270u;
label_785270:
    // 0x785270: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x785270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_785274:
    // 0x785274: 0x16030004  bne         $s0, $v1, . + 4 + (0x4 << 2)
label_785278:
    if (ctx->pc == 0x785278u) {
        ctx->pc = 0x78527Cu;
        goto label_78527c;
    }
    ctx->pc = 0x785274u;
    {
        const bool branch_taken_0x785274 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x785274) {
            ctx->pc = 0x785288u;
            goto label_785288;
        }
    }
    ctx->pc = 0x78527Cu;
label_78527c:
    // 0x78527c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x78527cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_785280:
    // 0x785280: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_785284:
    if (ctx->pc == 0x785284u) {
        ctx->pc = 0x785284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785280u;
        // 0x785284: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x785288u;
        goto label_785288;
    }
    ctx->pc = 0x785280u;
    {
        const bool branch_taken_0x785280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785280u;
        // 0x785284: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785280) {
            ctx->pc = 0x785300u;
            goto label_785300;
        }
    }
    ctx->pc = 0x785288u;
label_785288:
    // 0x785288: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_78528c:
    if (ctx->pc == 0x78528Cu) {
        ctx->pc = 0x785290u;
        goto label_785290;
    }
    ctx->pc = 0x785288u;
    {
        const bool branch_taken_0x785288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x785288) {
            ctx->pc = 0x7852BCu;
            goto label_7852bc;
        }
    }
    ctx->pc = 0x785290u;
label_785290:
    // 0x785290: 0x10700008  beq         $v1, $s0, . + 4 + (0x8 << 2)
label_785294:
    if (ctx->pc == 0x785294u) {
        ctx->pc = 0x785298u;
        goto label_785298;
    }
    ctx->pc = 0x785290u;
    {
        const bool branch_taken_0x785290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x785290) {
            ctx->pc = 0x7852B4u;
            goto label_7852b4;
        }
    }
    ctx->pc = 0x785298u;
label_785298:
    // 0x785298: 0x10000002  b           . + 4 + (0x2 << 2)
label_78529c:
    if (ctx->pc == 0x78529Cu) {
        ctx->pc = 0x78529Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785298u;
        // 0x78529c: 0x8c620018  lw          $v0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7852A0u;
        goto label_7852a0;
    }
    ctx->pc = 0x785298u;
    {
        const bool branch_taken_0x785298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78529Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785298u;
        // 0x78529c: 0x8c620018  lw          $v0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785298) {
            ctx->pc = 0x7852A4u;
            goto label_7852a4;
        }
    }
    ctx->pc = 0x7852A0u;
label_7852a0:
    // 0x7852a0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x7852a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_7852a4:
    // 0x7852a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7852a8:
    if (ctx->pc == 0x7852A8u) {
        ctx->pc = 0x7852A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7852A4u;
        // 0x7852a8: 0x24640018  addiu       $a0, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7852ACu;
        goto label_7852ac;
    }
    ctx->pc = 0x7852A4u;
    {
        const bool branch_taken_0x7852a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7852A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7852A4u;
        // 0x7852a8: 0x24640018  addiu       $a0, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7852a4) {
            ctx->pc = 0x7852BCu;
            goto label_7852bc;
        }
    }
    ctx->pc = 0x7852ACu;
label_7852ac:
    // 0x7852ac: 0x1450fffc  bne         $v0, $s0, . + 4 + (-0x4 << 2)
label_7852b0:
    if (ctx->pc == 0x7852B0u) {
        ctx->pc = 0x7852B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7852ACu;
        // 0x7852b0: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7852B4u;
        goto label_7852b4;
    }
    ctx->pc = 0x7852ACu;
    {
        const bool branch_taken_0x7852ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7852B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7852ACu;
        // 0x7852b0: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7852ac) {
            ctx->pc = 0x7852A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7852a0;
        }
    }
    ctx->pc = 0x7852B4u;
label_7852b4:
    // 0x7852b4: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
label_7852b8:
    if (ctx->pc == 0x7852B8u) {
        ctx->pc = 0x7852B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7852B4u;
        // 0x7852b8: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7852BCu;
        goto label_7852bc;
    }
    ctx->pc = 0x7852B4u;
    {
        const bool branch_taken_0x7852b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7852b4) {
            ctx->pc = 0x7852B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7852B4u;
            // 0x7852b8: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7852C4u;
            goto label_7852c4;
        }
    }
    ctx->pc = 0x7852BCu;
label_7852bc:
    // 0x7852bc: 0xc1e1408  jal         func_785020
label_7852c0:
    if (ctx->pc == 0x7852C0u) {
        ctx->pc = 0x7852C4u;
        goto label_7852c4;
    }
    ctx->pc = 0x7852BCu;
    SET_GPR_U32(ctx, 31, 0x7852C4u);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x7852BCu, 0x7852C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7852C4u;
label_7852c4:
    // 0x7852c4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7852c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7852c8:
    // 0x7852c8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_7852cc:
    if (ctx->pc == 0x7852CCu) {
        ctx->pc = 0x7852CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7852C8u;
        // 0x7852cc: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7852D0u;
        goto label_7852d0;
    }
    ctx->pc = 0x7852C8u;
    {
        const bool branch_taken_0x7852c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7852CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7852C8u;
        // 0x7852cc: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7852c8) {
            ctx->pc = 0x7852DCu;
            goto label_7852dc;
        }
    }
    ctx->pc = 0x7852D0u;
label_7852d0:
    // 0x7852d0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7852d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7852d4:
    // 0x7852d4: 0x60f809  jalr        $v1
label_7852d8:
    if (ctx->pc == 0x7852D8u) {
        ctx->pc = 0x7852D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7852D4u;
        // 0x7852d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7852DCu;
        goto label_7852dc;
    }
    ctx->pc = 0x7852D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7852DCu);
        ctx->pc = 0x7852D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7852D4u;
        // 0x7852d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7852D4u, 0x7852DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7852DCu;
label_7852dc:
    // 0x7852dc: 0xc1e1cb0  jal         func_7872C0
label_7852e0:
    if (ctx->pc == 0x7852E0u) {
        ctx->pc = 0x7852E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7852DCu;
        // 0x7852e0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7852E4u;
        goto label_7852e4;
    }
    ctx->pc = 0x7852DCu;
    SET_GPR_U32(ctx, 31, 0x7852E4u);
    ctx->pc = 0x7852E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7852DCu;
    // 0x7852e0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7872C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7872C0u, 0x7852DCu, 0x7852E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7852E4u;
label_7852e4:
    // 0x7852e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7852e8:
    if (ctx->pc == 0x7852E8u) {
        ctx->pc = 0x7852ECu;
        goto label_7852ec;
    }
    ctx->pc = 0x7852E4u;
    {
        const bool branch_taken_0x7852e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7852e4) {
            ctx->pc = 0x7852F4u;
            goto label_7852f4;
        }
    }
    ctx->pc = 0x7852ECu;
label_7852ec:
    // 0x7852ec: 0xc1e144a  jal         func_785128
label_7852f0:
    if (ctx->pc == 0x7852F0u) {
        ctx->pc = 0x7852F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7852ECu;
        // 0x7852f0: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7852F4u;
        goto label_7852f4;
    }
    ctx->pc = 0x7852ECu;
    SET_GPR_U32(ctx, 31, 0x7852F4u);
    ctx->pc = 0x7852F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7852ECu;
    // 0x7852f0: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785128u, 0x7852ECu, 0x7852F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7852F4u;
label_7852f4:
    // 0x7852f4: 0xc1e144a  jal         func_785128
label_7852f8:
    if (ctx->pc == 0x7852F8u) {
        ctx->pc = 0x7852F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7852F4u;
        // 0x7852f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7852FCu;
        goto label_7852fc;
    }
    ctx->pc = 0x7852F4u;
    SET_GPR_U32(ctx, 31, 0x7852FCu);
    ctx->pc = 0x7852F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7852F4u;
    // 0x7852f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785128u, 0x7852F4u, 0x7852FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7852FCu;
label_7852fc:
    // 0x7852fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7852fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_785300:
    // 0x785300: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x785300u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_785304:
    // 0x785304: 0x3e00008  jr          $ra
label_785308:
    if (ctx->pc == 0x785308u) {
        ctx->pc = 0x785308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785304u;
        // 0x785308: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78530Cu;
        goto label_78530c;
    }
    ctx->pc = 0x785304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785304u;
        // 0x785308: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78530Cu;
label_78530c:
    // 0x78530c: 0x0  nop
    ctx->pc = 0x78530cu;
    // NOP
}
