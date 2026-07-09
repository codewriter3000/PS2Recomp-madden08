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

// Function: FUN_005806f8
// Address: 0x5806f8 - 0x5807a0
void FUN_005806f8_0x5806f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005806f8_0x5806f8");
#endif

    switch (ctx->pc) {
        case 0x580730u: goto label_580730;
        case 0x580744u: goto label_580744;
        case 0x580754u: goto label_580754;
        case 0x580778u: goto label_580778;
        case 0x580784u: goto label_580784;
        default: break;
    }

    ctx->pc = 0x5806f8u;

    // 0x5806f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5806f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5806fc: 0x8f8293bc  lw          $v0, -0x6C44($gp)
    ctx->pc = 0x5806fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939580)));
    // 0x580700: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x580700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x580704: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x580704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x580708: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x580708u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58070c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x58070cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x580710: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x580710u;
    {
        const bool branch_taken_0x580710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x580714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580710u;
        // 0x580714: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580710) {
            ctx->pc = 0x58077Cu;
            goto label_58077c;
        }
    }
    ctx->pc = 0x580718u;
    // 0x580718: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x580718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58071c: 0x944227b0  lhu         $v0, 0x27B0($v0)
    ctx->pc = 0x58071cu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127B0u));
    // 0x580720: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x580720u;
    {
        const bool branch_taken_0x580720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x580724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580720u;
        // 0x580724: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580720) {
            ctx->pc = 0x580770u;
            goto label_580770;
        }
    }
    ctx->pc = 0x580728u;
    // 0x580728: 0x8f8293bc  lw          $v0, -0x6C44($gp)
    ctx->pc = 0x580728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939580)));
    // 0x58072c: 0x0  nop
    ctx->pc = 0x58072cu;
    // NOP
label_580730:
    // 0x580730: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x580730u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x580734: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x580734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580738: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x580738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x58073c: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x58073Cu;
    SET_GPR_U32(ctx, 31, 0x580744u);
    ctx->pc = 0x580740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58073Cu;
    // 0x580740: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x58073Cu, 0x580744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580744u;
label_580744:
    // 0x580744: 0x8f8293bc  lw          $v0, -0x6C44($gp)
    ctx->pc = 0x580744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939580)));
    // 0x580748: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x580748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x58074c: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x58074Cu;
    SET_GPR_U32(ctx, 31, 0x580754u);
    ctx->pc = 0x580750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58074Cu;
    // 0x580750: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x58074Cu, 0x580754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580754u;
label_580754:
    // 0x580754: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x580754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x580758: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x580758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58075c: 0x944227b0  lhu         $v0, 0x27B0($v0)
    ctx->pc = 0x58075cu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127B0u));
    // 0x580760: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x580760u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x580764: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x580764u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x580768: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x580768u;
    {
        const bool branch_taken_0x580768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580768u;
        // 0x58076c: 0x8f8293bc  lw          $v0, -0x6C44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580768) {
            ctx->pc = 0x580730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_580730;
        }
    }
    ctx->pc = 0x580770u;
label_580770:
    // 0x580770: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x580770u;
    SET_GPR_U32(ctx, 31, 0x580778u);
    ctx->pc = 0x580774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580770u;
    // 0x580774: 0x8f8493bc  lw          $a0, -0x6C44($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x580770u, 0x580778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580778u;
label_580778:
    // 0x580778: 0xaf8093bc  sw          $zero, -0x6C44($gp)
    ctx->pc = 0x580778u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939580), GPR_U32(ctx, 0));
label_58077c:
    // 0x58077c: 0xc16010a  jal         func_580428
    ctx->pc = 0x58077Cu;
    SET_GPR_U32(ctx, 31, 0x580784u);
    ctx->pc = 0x580780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58077Cu;
    // 0x580780: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580428u, 0x58077Cu, 0x580784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580784u;
label_580784:
    // 0x580784: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x580784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x580788: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x580788u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58078c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x58078cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x580790: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x580790u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x580794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x580794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x580798: 0x3e00008  jr          $ra
    ctx->pc = 0x580798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580798u;
        // 0x58079c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5807A0u;
}
