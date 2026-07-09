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

// Function: sub_00799228
// Address: 0x799228 - 0x7992d8
void sub_00799228_0x799228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00799228_0x799228");
#endif

    switch (ctx->pc) {
        case 0x799280u: goto label_799280;
        default: break;
    }

    ctx->pc = 0x799228u;

    // 0x799228: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x799228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x79922c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x79922cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x799230: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x799230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x799234: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x799234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799238: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x799238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x79923c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x79923cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799240: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x799240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x799244: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x799244u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x799248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79924c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x79924cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x799250: 0x8e300038  lw          $s0, 0x38($s1)
    ctx->pc = 0x799250u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x799254: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x799254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x799258: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x799258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x79925c: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x79925cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x799260: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x799260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x799264: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x799264u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x799268: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x799268u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x79926c: 0x10a080  sll         $s4, $s0, 2
    ctx->pc = 0x79926cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x799270: 0x24a50838  addiu       $a1, $a1, 0x838
    ctx->pc = 0x799270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2104));
    // 0x799274: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x799274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x799278: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x799278u;
    SET_GPR_U32(ctx, 31, 0x799280u);
    ctx->pc = 0x79927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799278u;
    // 0x79927c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x799278u, 0x799280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799280u;
label_799280:
    // 0x799280: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x799280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x799284: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x799284u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799288: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x799288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x79928c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x79928cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x799290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x799290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x799294: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x799294u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x799298: 0xae23003c  sw          $v1, 0x3C($s1)
    ctx->pc = 0x799298u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 3));
    // 0x79929c: 0xae240038  sw          $a0, 0x38($s1)
    ctx->pc = 0x79929cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 4));
    // 0x7992a0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7992a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7992a4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7992a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7992a8: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x7992a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7992ac: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7992acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x7992b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7992b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7992b4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x7992b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7992b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7992b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7992bc: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x7992bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x7992c0: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x7992c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x7992c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7992c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7992c8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7992c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7992cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7992CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7992D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7992CCu;
        // 0x7992d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7992CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7992D4u;
    // 0x7992d4: 0x0  nop
    ctx->pc = 0x7992d4u;
    // NOP
}
