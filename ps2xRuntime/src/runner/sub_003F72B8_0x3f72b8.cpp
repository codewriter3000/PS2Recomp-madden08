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

// Function: sub_003F72B8
// Address: 0x3f72b8 - 0x3f73b8
void sub_003F72B8_0x3f72b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F72B8_0x3f72b8");
#endif

    switch (ctx->pc) {
        case 0x3f7300u: goto label_3f7300;
        case 0x3f7328u: goto label_3f7328;
        case 0x3f7340u: goto label_3f7340;
        case 0x3f7358u: goto label_3f7358;
        case 0x3f7374u: goto label_3f7374;
        case 0x3f7388u: goto label_3f7388;
        default: break;
    }

    ctx->pc = 0x3f72b8u;

    // 0x3f72b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3f72b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3f72bc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3f72bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3f72c0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3f72c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3f72c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f72c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f72c8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3f72c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3f72cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f72ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f72d0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3f72d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3f72d4: 0x3c052371  lui         $a1, 0x2371
    ctx->pc = 0x3f72d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)9073 << 16));
    // 0x3f72d8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3f72d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x3f72dc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3f72dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f72e0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3f72e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x3f72e4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3f72e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f72e8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3f72e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x3f72ec: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3f72ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f72f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f72f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f72f4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x3f72f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f72f8: 0xc0fd9d8  jal         func_3F6760
    ctx->pc = 0x3F72F8u;
    SET_GPR_U32(ctx, 31, 0x3F7300u);
    ctx->pc = 0x3F72FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F72F8u;
    // 0x3f72fc: 0x34a5776b  ori         $a1, $a1, 0x776B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6760u, 0x3F72F8u, 0x3F7300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7300u;
label_3f7300:
    // 0x3f7300: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3f7300u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7304: 0x16c00021  bnez        $s6, . + 4 + (0x21 << 2)
    ctx->pc = 0x3F7304u;
    {
        const bool branch_taken_0x3f7304 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F7308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7304u;
        // 0x3f7308: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7304) {
            ctx->pc = 0x3F738Cu;
            goto label_3f738c;
        }
    }
    ctx->pc = 0x3F730Cu;
    // 0x3f730c: 0x26100108  addiu       $s0, $s0, 0x108
    ctx->pc = 0x3f730cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
    // 0x3f7310: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f7310u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f7314: 0x24c61d88  addiu       $a2, $a2, 0x1D88
    ctx->pc = 0x3f7314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7560));
    // 0x3f7318: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3f7318u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f731c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f731cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7320: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F7320u;
    SET_GPR_U32(ctx, 31, 0x3F7328u);
    ctx->pc = 0x3F7324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7320u;
    // 0x3f7324: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F7320u, 0x3F7328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7328u;
label_3f7328:
    // 0x3f7328: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f7328u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f732c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f732cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7330: 0x24c61ce0  addiu       $a2, $a2, 0x1CE0
    ctx->pc = 0x3f7330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7392));
    // 0x3f7334: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f7334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7338: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F7338u;
    SET_GPR_U32(ctx, 31, 0x3F7340u);
    ctx->pc = 0x3F733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7338u;
    // 0x3f733c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F7338u, 0x3F7340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7340u;
label_3f7340:
    // 0x3f7340: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f7340u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f7344: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f7344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7348: 0x24c61ce8  addiu       $a2, $a2, 0x1CE8
    ctx->pc = 0x3f7348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7400));
    // 0x3f734c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f734cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7350: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F7350u;
    SET_GPR_U32(ctx, 31, 0x3F7358u);
    ctx->pc = 0x3F7354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7350u;
    // 0x3f7354: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F7350u, 0x3F7358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7358u;
label_3f7358:
    // 0x3f7358: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F7358u;
    {
        const bool branch_taken_0x3f7358 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7358u;
        // 0x3f735c: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7358) {
            ctx->pc = 0x3F7374u;
            goto label_3f7374;
        }
    }
    ctx->pc = 0x3F7360u;
    // 0x3f7360: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3f7360u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7364: 0x24c61cb0  addiu       $a2, $a2, 0x1CB0
    ctx->pc = 0x3f7364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7344));
    // 0x3f7368: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f7368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f736c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F736Cu;
    SET_GPR_U32(ctx, 31, 0x3F7374u);
    ctx->pc = 0x3F7370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F736Cu;
    // 0x3f7370: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F736Cu, 0x3F7374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7374u;
label_3f7374:
    // 0x3f7374: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F7374u;
    {
        const bool branch_taken_0x3f7374 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7374u;
        // 0x3f7378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7374) {
            ctx->pc = 0x3F7388u;
            goto label_3f7388;
        }
    }
    ctx->pc = 0x3F737Cu;
    // 0x3f737c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3f737cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7380: 0xc0f71f8  jal         func_3DC7E0
    ctx->pc = 0x3F7380u;
    SET_GPR_U32(ctx, 31, 0x3F7388u);
    ctx->pc = 0x3F7384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7380u;
    // 0x3f7384: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC7E0u, 0x3F7380u, 0x3F7388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7388u;
label_3f7388:
    // 0x3f7388: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x3f7388u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3f738c:
    // 0x3f738c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3f738cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f7390: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3f7390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f7394: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3f7394u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f7398: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3f7398u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f739c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3f739cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f73a0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3f73a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f73a4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3f73a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f73a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f73a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f73ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3F73ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F73B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F73ACu;
        // 0x3f73b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F73ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F73B4u;
    // 0x3f73b4: 0x0  nop
    ctx->pc = 0x3f73b4u;
    // NOP
}
