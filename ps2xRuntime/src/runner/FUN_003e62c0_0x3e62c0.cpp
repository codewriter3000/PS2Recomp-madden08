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

// Function: FUN_003e62c0
// Address: 0x3e62c0 - 0x3e63a0
void FUN_003e62c0_0x3e62c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e62c0_0x3e62c0");
#endif

    switch (ctx->pc) {
        case 0x3e6314u: goto label_3e6314;
        case 0x3e632cu: goto label_3e632c;
        case 0x3e6344u: goto label_3e6344;
        case 0x3e635cu: goto label_3e635c;
        case 0x3e637cu: goto label_3e637c;
        default: break;
    }

    ctx->pc = 0x3e62c0u;

    // 0x3e62c0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x3e62c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x3e62c4: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x3e62c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x3e62c8: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x3e62c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x3e62cc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e62ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e62d0: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x3e62d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x3e62d4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3e62d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e62d8: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x3e62d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x3e62dc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3e62dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e62e0: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x3e62e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x3e62e4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e62e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e62e8: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x3e62e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x3e62ec: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e62ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e62f0: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x3e62f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e62f4: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x3e62f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x3e62f8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3e62f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e62fc: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x3e62fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6300: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e6300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6304: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3e6304u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e6308: 0x24c61188  addiu       $a2, $a2, 0x1188
    ctx->pc = 0x3e6308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4488));
    // 0x3e630c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E630Cu;
    SET_GPR_U32(ctx, 31, 0x3E6314u);
    ctx->pc = 0x3E6310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E630Cu;
    // 0x3e6310: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E630Cu, 0x3E6314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6314u;
label_3e6314:
    // 0x3e6314: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e6314u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e6318: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e6318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e631c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3e631cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6320: 0x24c611c8  addiu       $a2, $a2, 0x11C8
    ctx->pc = 0x3e6320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4552));
    // 0x3e6324: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3E6324u;
    SET_GPR_U32(ctx, 31, 0x3E632Cu);
    ctx->pc = 0x3E6328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6324u;
    // 0x3e6328: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3E6324u, 0x3E632Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E632Cu;
label_3e632c:
    // 0x3e632c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e632cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e6330: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e6330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6334: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e6334u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6338: 0x24c611d0  addiu       $a2, $a2, 0x11D0
    ctx->pc = 0x3e6338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4560));
    // 0x3e633c: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3E633Cu;
    SET_GPR_U32(ctx, 31, 0x3E6344u);
    ctx->pc = 0x3E6340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E633Cu;
    // 0x3e6340: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3E633Cu, 0x3E6344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6344u;
label_3e6344:
    // 0x3e6344: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e6344u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e6348: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e6348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e634c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3e634cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6350: 0x24c611d8  addiu       $a2, $a2, 0x11D8
    ctx->pc = 0x3e6350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4568));
    // 0x3e6354: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3E6354u;
    SET_GPR_U32(ctx, 31, 0x3E635Cu);
    ctx->pc = 0x3E6358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6354u;
    // 0x3e6358: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3E6354u, 0x3E635Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E635Cu;
label_3e635c:
    // 0x3e635c: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e635cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e6360: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3e6360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6364: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e6364u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6368: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x3e6368u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e636c: 0x34a57563  ori         $a1, $a1, 0x7563
    ctx->pc = 0x3e636cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30051);
    // 0x3e6370: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3e6370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6374: 0xc0f9530  jal         func_3E54C0
    ctx->pc = 0x3E6374u;
    SET_GPR_U32(ctx, 31, 0x3E637Cu);
    ctx->pc = 0x3E6378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6374u;
    // 0x3e6378: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E54C0u, 0x3E6374u, 0x3E637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E637Cu;
label_3e637c:
    // 0x3e637c: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x3e637cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3e6380: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x3e6380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3e6384: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x3e6384u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3e6388: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x3e6388u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3e638c: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x3e638cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3e6390: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x3e6390u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3e6394: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x3e6394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3e6398: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6398u;
        // 0x3e639c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E63A0u;
}
