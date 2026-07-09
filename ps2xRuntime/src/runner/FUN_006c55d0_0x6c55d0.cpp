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

// Function: FUN_006c55d0
// Address: 0x6c55d0 - 0x6c5698
void FUN_006c55d0_0x6c55d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c55d0_0x6c55d0");
#endif

    switch (ctx->pc) {
        case 0x6c55f0u: goto label_6c55f0;
        case 0x6c5630u: goto label_6c5630;
        case 0x6c5664u: goto label_6c5664;
        case 0x6c5674u: goto label_6c5674;
        case 0x6c5688u: goto label_6c5688;
        default: break;
    }

    ctx->pc = 0x6c55d0u;

    // 0x6c55d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c55d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c55d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6c55d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c55d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c55d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c55dc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6c55dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c55e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c55e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c55e4: 0xa782bc40  sh          $v0, -0x43C0($gp)
    ctx->pc = 0x6c55e4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949952), (uint16_t)GPR_U32(ctx, 2));
    // 0x6c55e8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6C55E8u;
    SET_GPR_U32(ctx, 31, 0x6C55F0u);
    ctx->pc = 0x6C55ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C55E8u;
    // 0x6c55ec: 0xaf90bc3c  sw          $s0, -0x43C4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949948), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6C55E8u, 0x6C55F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C55F0u;
label_6c55f0:
    // 0x6c55f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x6c55f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6c55f4: 0x14700010  bne         $v1, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C55F4u;
    {
        const bool branch_taken_0x6c55f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x6C55F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C55F4u;
        // 0x6c55f8: 0xa382bc59  sb          $v0, -0x43A7($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294949977), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c55f4) {
            ctx->pc = 0x6C5638u;
            goto label_6c5638;
        }
    }
    ctx->pc = 0x6C55FCu;
    // 0x6c55fc: 0x3c02594a  lui         $v0, 0x594A
    ctx->pc = 0x6c55fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22858 << 16));
    // 0x6c5600: 0x3c035941  lui         $v1, 0x5941
    ctx->pc = 0x6c5600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22849 << 16));
    // 0x6c5604: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x6c5604u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x6c5608: 0x34424e49  ori         $v0, $v0, 0x4E49
    ctx->pc = 0x6c5608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20041);
    // 0x6c560c: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x6c560cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x6c5610: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x6c5610u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x6c5614: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6c5614u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6c5618: 0x8c845920  lw          $a0, 0x5920($a0)
    ctx->pc = 0x6c5618u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905920u));
    // 0x6c561c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6c561cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c5620: 0xaf82bb68  sw          $v0, -0x4498($gp)
    ctx->pc = 0x6c5620u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949736), GPR_U32(ctx, 2));
    // 0x6c5624: 0xaf83bb6c  sw          $v1, -0x4494($gp)
    ctx->pc = 0x6c5624u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949740), GPR_U32(ctx, 3));
    // 0x6c5628: 0xc11b0b6  jal         func_46C2D8
    ctx->pc = 0x6C5628u;
    SET_GPR_U32(ctx, 31, 0x6C5630u);
    ctx->pc = 0x6C562Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5628u;
    // 0x6c562c: 0xaf86bb70  sw          $a2, -0x4490($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949744), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C2D8u, 0x6C5628u, 0x6C5630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5630u;
label_6c5630:
    // 0x6c5630: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6C5630u;
    {
        const bool branch_taken_0x6c5630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c5630) {
            ctx->pc = 0x6C565Cu;
            goto label_6c565c;
        }
    }
    ctx->pc = 0x6C5638u;
label_6c5638:
    // 0x6c5638: 0x3c024d41  lui         $v0, 0x4D41
    ctx->pc = 0x6c5638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19777 << 16));
    // 0x6c563c: 0x3c034147  lui         $v1, 0x4147
    ctx->pc = 0x6c563cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16711 << 16));
    // 0x6c5640: 0x3c044147  lui         $a0, 0x4147
    ctx->pc = 0x6c5640u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16711 << 16));
    // 0x6c5644: 0x34424749  ori         $v0, $v0, 0x4749
    ctx->pc = 0x6c5644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18249);
    // 0x6c5648: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x6c5648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x6c564c: 0x34844344  ori         $a0, $a0, 0x4344
    ctx->pc = 0x6c564cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17220);
    // 0x6c5650: 0xaf82bb68  sw          $v0, -0x4498($gp)
    ctx->pc = 0x6c5650u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949736), GPR_U32(ctx, 2));
    // 0x6c5654: 0xaf83bb6c  sw          $v1, -0x4494($gp)
    ctx->pc = 0x6c5654u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949740), GPR_U32(ctx, 3));
    // 0x6c5658: 0xaf84bb70  sw          $a0, -0x4490($gp)
    ctx->pc = 0x6c5658u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949744), GPR_U32(ctx, 4));
label_6c565c:
    // 0x6c565c: 0xc1b1956  jal         func_6C6558
    ctx->pc = 0x6C565Cu;
    SET_GPR_U32(ctx, 31, 0x6C5664u);
    ctx->pc = 0x6C6558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6558u, 0x6C565Cu, 0x6C5664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5664u;
label_6c5664:
    // 0x6c5664: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6c5664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6c5668: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c5668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c566c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6C566Cu;
    SET_GPR_U32(ctx, 31, 0x6C5674u);
    ctx->pc = 0x6C5670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C566Cu;
    // 0x6c5670: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6C566Cu, 0x6C5674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5674u;
label_6c5674:
    // 0x6c5674: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C5674u;
    {
        const bool branch_taken_0x6c5674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5674u;
        // 0x6c5678: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5674) {
            ctx->pc = 0x6C5688u;
            goto label_6c5688;
        }
    }
    ctx->pc = 0x6C567Cu;
    // 0x6c567c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6c567cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6c5680: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x6C5680u;
    SET_GPR_U32(ctx, 31, 0x6C5688u);
    ctx->pc = 0x6C5684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5680u;
    // 0x6c5684: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x6C5680u, 0x6C5688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5688u;
label_6c5688:
    // 0x6c5688: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c5688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c568c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c568cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c5690: 0x3e00008  jr          $ra
    ctx->pc = 0x6C5690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5690u;
        // 0x6c5694: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C5690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5698u;
}
