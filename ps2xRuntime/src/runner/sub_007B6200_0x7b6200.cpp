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

// Function: sub_007B6200
// Address: 0x7b6200 - 0x7b62b8
void sub_007B6200_0x7b6200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B6200_0x7b6200");
#endif

    switch (ctx->pc) {
        case 0x7b6270u: goto label_7b6270;
        default: break;
    }

    ctx->pc = 0x7b6200u;

    // 0x7b6200: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b6200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b6204: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x7b6204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x7b6208: 0x3c02007b  lui         $v0, 0x7B
    ctx->pc = 0x7b6208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)123 << 16));
    // 0x7b620c: 0x3c03007b  lui         $v1, 0x7B
    ctx->pc = 0x7b620cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)123 << 16));
    // 0x7b6210: 0x24425f50  addiu       $v0, $v0, 0x5F50
    ctx->pc = 0x7b6210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24400));
    // 0x7b6214: 0x24636028  addiu       $v1, $v1, 0x6028
    ctx->pc = 0x7b6214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24616));
    // 0x7b6218: 0x240c0014  addiu       $t4, $zero, 0x14
    ctx->pc = 0x7b6218u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7b621c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x7b621cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x7b6220: 0x3c05007b  lui         $a1, 0x7B
    ctx->pc = 0x7b6220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)123 << 16));
    // 0x7b6224: 0x3c06007b  lui         $a2, 0x7B
    ctx->pc = 0x7b6224u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)123 << 16));
    // 0x7b6228: 0x3c07007b  lui         $a3, 0x7B
    ctx->pc = 0x7b6228u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)123 << 16));
    // 0x7b622c: 0x3c08007b  lui         $t0, 0x7B
    ctx->pc = 0x7b622cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)123 << 16));
    // 0x7b6230: 0x3c09007b  lui         $t1, 0x7B
    ctx->pc = 0x7b6230u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)123 << 16));
    // 0x7b6234: 0x3c0a007b  lui         $t2, 0x7B
    ctx->pc = 0x7b6234u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)123 << 16));
    // 0x7b6238: 0x3c0b007b  lui         $t3, 0x7B
    ctx->pc = 0x7b6238u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)123 << 16));
    // 0x7b623c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7b623cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7b6240: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7b6240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7b6244: 0x24a55a68  addiu       $a1, $a1, 0x5A68
    ctx->pc = 0x7b6244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23144));
    // 0x7b6248: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7b6248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x7b624c: 0x24c65a80  addiu       $a2, $a2, 0x5A80
    ctx->pc = 0x7b624cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23168));
    // 0x7b6250: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x7b6250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x7b6254: 0x24e75c58  addiu       $a3, $a3, 0x5C58
    ctx->pc = 0x7b6254u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23640));
    // 0x7b6258: 0x25085ad8  addiu       $t0, $t0, 0x5AD8
    ctx->pc = 0x7b6258u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 23256));
    // 0x7b625c: 0x25295c78  addiu       $t1, $t1, 0x5C78
    ctx->pc = 0x7b625cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 23672));
    // 0x7b6260: 0x254a5d90  addiu       $t2, $t2, 0x5D90
    ctx->pc = 0x7b6260u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 23952));
    // 0x7b6264: 0x256b5f10  addiu       $t3, $t3, 0x5F10
    ctx->pc = 0x7b6264u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 24336));
    // 0x7b6268: 0xc1ecda8  jal         func_7B36A0
    ctx->pc = 0x7B6268u;
    SET_GPR_U32(ctx, 31, 0x7B6270u);
    ctx->pc = 0x7B626Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6268u;
    // 0x7b626c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B36A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B36A0u, 0x7B6268u, 0x7B6270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6270u;
label_7b6270:
    // 0x7b6270: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7b6270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b6274: 0x3e00008  jr          $ra
    ctx->pc = 0x7B6274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B6278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6274u;
        // 0x7b6278: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B627Cu;
    // 0x7b627c: 0x0  nop
    ctx->pc = 0x7b627cu;
    // NOP
    // 0x7b6280: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x7b6280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x7b6284: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x7b6284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x7b6288: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7b6288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b628c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7b628cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b6290: 0x3e00008  jr          $ra
    ctx->pc = 0x7B6290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B6294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6290u;
        // 0x7b6294: 0x82100a  movz        $v0, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B6298u;
    // 0x7b6298: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7b6298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7b629c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7b629cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b62a0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b62a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b62a4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x7b62a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x7b62a8: 0xa0c30004  sb          $v1, 0x4($a2)
    ctx->pc = 0x7b62a8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x7b62ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7B62ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B62ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B62B4u;
    // 0x7b62b4: 0x0  nop
    ctx->pc = 0x7b62b4u;
    // NOP
}
