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

// Function: FUN_0067e5a0
// Address: 0x67e5a0 - 0x67e640
void FUN_0067e5a0_0x67e5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067e5a0_0x67e5a0");
#endif

    switch (ctx->pc) {
        case 0x67e5d0u: goto label_67e5d0;
        case 0x67e5d8u: goto label_67e5d8;
        default: break;
    }

    ctx->pc = 0x67e5a0u;

    // 0x67e5a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x67e5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67e5a4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x67e5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x67e5a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67e5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67e5ac: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x67e5acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x67e5b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67e5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67e5b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x67e5b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e5b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x67e5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x67e5bc: 0x24713018  addiu       $s1, $v1, 0x3018
    ctx->pc = 0x67e5bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 12312));
    // 0x67e5c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67e5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67e5c4: 0x24523028  addiu       $s2, $v0, 0x3028
    ctx->pc = 0x67e5c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12328));
    // 0x67e5c8: 0xa380a605  sb          $zero, -0x59FB($gp)
    ctx->pc = 0x67e5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944261), (uint8_t)GPR_U32(ctx, 0));
    // 0x67e5cc: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x67e5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_67e5d0:
    // 0x67e5d0: 0xc19f9ba  jal         func_67E6E8
    ctx->pc = 0x67E5D0u;
    SET_GPR_U32(ctx, 31, 0x67E5D8u);
    ctx->pc = 0x67E5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E5D0u;
    // 0x67e5d4: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E8u, 0x67E5D0u, 0x67E5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E5D8u;
label_67e5d8:
    // 0x67e5d8: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x67e5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x67e5dc: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x67e5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x67e5e0: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x67e5e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x67e5e4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x67e5e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x67e5e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x67e5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x67e5ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67E5ECu;
    {
        const bool branch_taken_0x67e5ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E5ECu;
        // 0x67e5f0: 0x9382a605  lbu         $v0, -0x59FB($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944261)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e5ec) {
            ctx->pc = 0x67E5FCu;
            goto label_67e5fc;
        }
    }
    ctx->pc = 0x67E5F4u;
    // 0x67e5f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x67e5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x67e5f8: 0xa382a605  sb          $v0, -0x59FB($gp)
    ctx->pc = 0x67e5f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944261), (uint8_t)GPR_U32(ctx, 2));
label_67e5fc:
    // 0x67e5fc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x67e5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x67e600: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x67e600u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x67e604: 0x2e030010  sltiu       $v1, $s0, 0x10
    ctx->pc = 0x67e604u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x67e608: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x67E608u;
    {
        const bool branch_taken_0x67e608 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x67E60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E608u;
        // 0x67e60c: 0x102600  sll         $a0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e608) {
            ctx->pc = 0x67E5D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67e5d0;
        }
    }
    ctx->pc = 0x67E610u;
    // 0x67e610: 0x9383a605  lbu         $v1, -0x59FB($gp)
    ctx->pc = 0x67e610u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944261)));
    // 0x67e614: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x67e614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67e618: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67e618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67e61c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x67e61cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67e620: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x67e620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67e624: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67e624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67e628: 0xa382a608  sb          $v0, -0x59F8($gp)
    ctx->pc = 0x67e628u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944264), (uint8_t)GPR_U32(ctx, 2));
    // 0x67e62c: 0xa383a604  sb          $v1, -0x59FC($gp)
    ctx->pc = 0x67e62cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944260), (uint8_t)GPR_U32(ctx, 3));
    // 0x67e630: 0xaf80a600  sw          $zero, -0x5A00($gp)
    ctx->pc = 0x67e630u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944256), GPR_U32(ctx, 0));
    // 0x67e634: 0xa382a607  sb          $v0, -0x59F9($gp)
    ctx->pc = 0x67e634u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944263), (uint8_t)GPR_U32(ctx, 2));
    // 0x67e638: 0x3e00008  jr          $ra
    ctx->pc = 0x67E638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E638u;
        // 0x67e63c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E640u;
}
