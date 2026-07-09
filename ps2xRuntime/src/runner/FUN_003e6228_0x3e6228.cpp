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

// Function: FUN_003e6228
// Address: 0x3e6228 - 0x3e62c0
void FUN_003e6228_0x3e6228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e6228_0x3e6228");
#endif

    switch (ctx->pc) {
        case 0x3e626cu: goto label_3e626c;
        case 0x3e6284u: goto label_3e6284;
        case 0x3e62a4u: goto label_3e62a4;
        default: break;
    }

    ctx->pc = 0x3e6228u;

    // 0x3e6228: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x3e6228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x3e622c: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x3e622cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
    // 0x3e6230: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x3e6230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
    // 0x3e6234: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e6234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6238: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x3e6238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
    // 0x3e623c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3e623cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6240: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x3e6240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
    // 0x3e6244: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3e6244u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6248: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e6248u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e624c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e624cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e6250: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x3e6250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x3e6254: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3e6254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6258: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e6258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e625c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3e625cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e6260: 0x24c61188  addiu       $a2, $a2, 0x1188
    ctx->pc = 0x3e6260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4488));
    // 0x3e6264: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E6264u;
    SET_GPR_U32(ctx, 31, 0x3E626Cu);
    ctx->pc = 0x3E6268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6264u;
    // 0x3e6268: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E6264u, 0x3E626Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E626Cu;
label_3e626c:
    // 0x3e626c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e626cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e6270: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e6270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6274: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3e6274u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6278: 0x24c61240  addiu       $a2, $a2, 0x1240
    ctx->pc = 0x3e6278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4672));
    // 0x3e627c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E627Cu;
    SET_GPR_U32(ctx, 31, 0x3E6284u);
    ctx->pc = 0x3E6280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E627Cu;
    // 0x3e6280: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E627Cu, 0x3E6284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6284u;
label_3e6284:
    // 0x3e6284: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e6284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e6288: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e6288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e628c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e628cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6290: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3e6290u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6294: 0x34a57563  ori         $a1, $a1, 0x7563
    ctx->pc = 0x3e6294u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30051);
    // 0x3e6298: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3e6298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e629c: 0xc0f9530  jal         func_3E54C0
    ctx->pc = 0x3E629Cu;
    SET_GPR_U32(ctx, 31, 0x3E62A4u);
    ctx->pc = 0x3E62A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E629Cu;
    // 0x3e62a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E54C0u, 0x3E629Cu, 0x3E62A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E62A4u;
label_3e62a4:
    // 0x3e62a4: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x3e62a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x3e62a8: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x3e62a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x3e62ac: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x3e62acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x3e62b0: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x3e62b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x3e62b4: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x3e62b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x3e62b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E62B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E62BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E62B8u;
        // 0x3e62bc: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E62B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E62C0u;
}
