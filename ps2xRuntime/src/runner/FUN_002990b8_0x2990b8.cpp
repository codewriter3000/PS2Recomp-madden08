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

// Function: FUN_002990b8
// Address: 0x2990b8 - 0x299178
void FUN_002990b8_0x2990b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002990b8_0x2990b8");
#endif

    switch (ctx->pc) {
        case 0x29916cu: goto label_29916c;
        default: break;
    }

    ctx->pc = 0x2990b8u;

label_2990b8:
    // 0x2990b8: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x2990b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2990bc: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x2990bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2990c0: 0xa3040  sll         $a2, $t2, 1
    ctx->pc = 0x2990c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x2990c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2990c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2990c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2990c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2990cc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2990ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2990d0: 0x24c90001  addiu       $t1, $a2, 0x1
    ctx->pc = 0x2990d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2990d4: 0x166102a  slt         $v0, $t3, $a2
    ctx->pc = 0x2990d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2990d8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2990D8u;
    {
        const bool branch_taken_0x2990d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2990DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2990D8u;
        // 0x2990dc: 0x140402d  daddu       $t0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2990d8) {
            ctx->pc = 0x299108u;
            goto label_299108;
        }
    }
    ctx->pc = 0x2990E0u;
    // 0x2990e0: 0x810c0  sll         $v0, $t0, 3
    ctx->pc = 0x2990e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x2990e4: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x2990e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2990e8: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2990e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2990ec: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2990ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2990f0: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x2990f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x2990f4: 0x8c65fffc  lw          $a1, -0x4($v1)
    ctx->pc = 0x2990f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x2990f8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2990f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2990fc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2990fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x299100: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x299100u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x299104: 0xc2400b  movn        $t0, $a2, $v0
    ctx->pc = 0x299104u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 6));
label_299108:
    // 0x299108: 0x169102a  slt         $v0, $t3, $t1
    ctx->pc = 0x299108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x29910c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x29910Cu;
    {
        const bool branch_taken_0x29910c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x299110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29910Cu;
        // 0x299110: 0x81880  sll         $v1, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29910c) {
            ctx->pc = 0x299138u;
            goto label_299138;
        }
    }
    ctx->pc = 0x299114u;
    // 0x299114: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x299114u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x299118: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x299118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x29911c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x29911cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x299120: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x299120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x299124: 0x8c65fffc  lw          $a1, -0x4($v1)
    ctx->pc = 0x299124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x299128: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x299128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29912c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x29912cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x299130: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x299130u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x299134: 0x122400b  movn        $t0, $t1, $v0
    ctx->pc = 0x299134u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 9));
label_299138:
    // 0x299138: 0x110a000c  beq         $t0, $t2, . + 4 + (0xC << 2)
    ctx->pc = 0x299138u;
    {
        const bool branch_taken_0x299138 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 10));
        ctx->pc = 0x29913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299138u;
        // 0x29913c: 0x81880  sll         $v1, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299138) {
            ctx->pc = 0x29916Cu;
            goto label_29916c;
        }
    }
    ctx->pc = 0x299140u;
    // 0x299140: 0xa1080  sll         $v0, $t2, 2
    ctx->pc = 0x299140u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x299144: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x299144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x299148: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x299148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x29914c: 0x8c66fffc  lw          $a2, -0x4($v1)
    ctx->pc = 0x29914cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x299150: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x299150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299154: 0x8c47fffc  lw          $a3, -0x4($v0)
    ctx->pc = 0x299154u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x299158: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x299158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29915c: 0xac46fffc  sw          $a2, -0x4($v0)
    ctx->pc = 0x29915cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294967292), GPR_U32(ctx, 6));
    // 0x299160: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x299160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299164: 0xc0a642e  jal         func_2990B8
    ctx->pc = 0x299164u;
    SET_GPR_U32(ctx, 31, 0x29916Cu);
    ctx->pc = 0x299168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299164u;
    // 0x299168: 0xac67fffc  sw          $a3, -0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2990B8u;
    goto label_2990b8;
    ctx->pc = 0x29916Cu;
label_29916c:
    // 0x29916c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29916cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x299170: 0x3e00008  jr          $ra
    ctx->pc = 0x299170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x299174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299170u;
        // 0x299174: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299178u;
}
