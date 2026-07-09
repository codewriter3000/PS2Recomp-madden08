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

// Function: sub_00283258
// Address: 0x283258 - 0x283368
void sub_00283258_0x283258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00283258_0x283258");
#endif

    switch (ctx->pc) {
        case 0x283284u: goto label_283284;
        case 0x283298u: goto label_283298;
        case 0x2832b4u: goto label_2832b4;
        case 0x2832d0u: goto label_2832d0;
        case 0x2832e4u: goto label_2832e4;
        case 0x2832f4u: goto label_2832f4;
        case 0x283314u: goto label_283314;
        case 0x28331cu: goto label_28331c;
        case 0x28332cu: goto label_28332c;
        case 0x28333cu: goto label_28333c;
        case 0x283350u: goto label_283350;
        default: break;
    }

    ctx->pc = 0x283258u;

    // 0x283258: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x283258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x28325c: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x28325cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x283260: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x283260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x283264: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x283264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283268: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x283268u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28326c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x28326cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x283270: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x283270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x283274: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x283274u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x283278: 0xaf80f53c  sw          $zero, -0xAC4($gp)
    ctx->pc = 0x283278u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964540), GPR_U32(ctx, 0));
    // 0x28327c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x28327Cu;
    SET_GPR_U32(ctx, 31, 0x283284u);
    ctx->pc = 0x283280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28327Cu;
    // 0x283280: 0xaf91f540  sw          $s1, -0xAC0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964544), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x28327Cu, 0x283284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283284u;
label_283284:
    // 0x283284: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x283284u;
    {
        const bool branch_taken_0x283284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283284u;
        // 0x283288: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283284) {
            ctx->pc = 0x28329Cu;
            goto label_28329c;
        }
    }
    ctx->pc = 0x28328Cu;
    // 0x28328c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28328cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283290: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x283290u;
    SET_GPR_U32(ctx, 31, 0x283298u);
    ctx->pc = 0x283294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283290u;
    // 0x283294: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x283290u, 0x283298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283298u;
label_283298:
    // 0x283298: 0xa391f554  sb          $s1, -0xAAC($gp)
    ctx->pc = 0x283298u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294964564), (uint8_t)GPR_U32(ctx, 17));
label_28329c:
    // 0x28329c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x28329cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2832a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2832a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2832a4: 0x24503d50  addiu       $s0, $v0, 0x3D50
    ctx->pc = 0x2832a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15696));
    // 0x2832a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2832a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2832ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2832ACu;
    SET_GPR_U32(ctx, 31, 0x2832B4u);
    ctx->pc = 0x2832B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2832ACu;
    // 0x2832b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2832ACu, 0x2832B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2832B4u;
label_2832b4:
    // 0x2832b4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2832b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2832b8: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2832B8u;
    {
        const bool branch_taken_0x2832b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2832BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2832B8u;
        // 0x2832bc: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2832b8) {
            ctx->pc = 0x283330u;
            goto label_283330;
        }
    }
    ctx->pc = 0x2832C0u;
    // 0x2832c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2832c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2832c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2832c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2832c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2832C8u;
    SET_GPR_U32(ctx, 31, 0x2832D0u);
    ctx->pc = 0x2832CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2832C8u;
    // 0x2832cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2832C8u, 0x2832D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2832D0u;
label_2832d0:
    // 0x2832d0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2832d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2832d4: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2832D4u;
    {
        const bool branch_taken_0x2832d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2832D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2832D4u;
        // 0x2832d8: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2832d4) {
            ctx->pc = 0x283330u;
            goto label_283330;
        }
    }
    ctx->pc = 0x2832DCu;
    // 0x2832dc: 0xc085088  jal         func_214220
    ctx->pc = 0x2832DCu;
    SET_GPR_U32(ctx, 31, 0x2832E4u);
    ctx->pc = 0x214220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214220u, 0x2832DCu, 0x2832E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2832E4u;
label_2832e4:
    // 0x2832e4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2832E4u;
    {
        const bool branch_taken_0x2832e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2832E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2832E4u;
        // 0x2832e8: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2832e4) {
            ctx->pc = 0x283330u;
            goto label_283330;
        }
    }
    ctx->pc = 0x2832ECu;
    // 0x2832ec: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x2832ECu;
    SET_GPR_U32(ctx, 31, 0x2832F4u);
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x2832ECu, 0x2832F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2832F4u;
label_2832f4:
    // 0x2832f4: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2832f4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2832f8: 0x16110006  bne         $s0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2832F8u;
    {
        const bool branch_taken_0x2832f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x2832FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2832F8u;
        // 0x2832fc: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2832f8) {
            ctx->pc = 0x283314u;
            goto label_283314;
        }
    }
    ctx->pc = 0x283300u;
    // 0x283300: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x283300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283304: 0x24a53d78  addiu       $a1, $a1, 0x3D78
    ctx->pc = 0x283304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15736));
    // 0x283308: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x283308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28330c: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x28330Cu;
    SET_GPR_U32(ctx, 31, 0x283314u);
    ctx->pc = 0x283310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28330Cu;
    // 0x283310: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x28330Cu, 0x283314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283314u;
label_283314:
    // 0x283314: 0xc084e26  jal         func_213898
    ctx->pc = 0x283314u;
    SET_GPR_U32(ctx, 31, 0x28331Cu);
    ctx->pc = 0x213898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213898u, 0x283314u, 0x28331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28331Cu;
label_28331c:
    // 0x28331c: 0x16110003  bne         $s0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28331Cu;
    {
        const bool branch_taken_0x28331c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x283320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28331Cu;
        // 0x283320: 0xa391f555  sb          $s1, -0xAAB($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294964565), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28331c) {
            ctx->pc = 0x28332Cu;
            goto label_28332c;
        }
    }
    ctx->pc = 0x283324u;
    // 0x283324: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x283324u;
    SET_GPR_U32(ctx, 31, 0x28332Cu);
    ctx->pc = 0x283328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283324u;
    // 0x283328: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x283324u, 0x28332Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28332Cu;
label_28332c:
    // 0x28332c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x28332cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
label_283330:
    // 0x283330: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x283330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283334: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x283334u;
    SET_GPR_U32(ctx, 31, 0x28333Cu);
    ctx->pc = 0x283338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283334u;
    // 0x283338: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x283334u, 0x28333Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28333Cu;
label_28333c:
    // 0x28333c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28333Cu;
    {
        const bool branch_taken_0x28333c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28333Cu;
        // 0x283340: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28333c) {
            ctx->pc = 0x283350u;
            goto label_283350;
        }
    }
    ctx->pc = 0x283344u;
    // 0x283344: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x283344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x283348: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x283348u;
    SET_GPR_U32(ctx, 31, 0x283350u);
    ctx->pc = 0x28334Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283348u;
    // 0x28334c: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x283348u, 0x283350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283350u;
label_283350:
    // 0x283350: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x283350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x283354: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x283354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x283358: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x283358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28335c: 0x3e00008  jr          $ra
    ctx->pc = 0x28335Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28335Cu;
        // 0x283360: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28335Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283364u;
    // 0x283364: 0x0  nop
    ctx->pc = 0x283364u;
    // NOP
}
