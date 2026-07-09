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

// Function: sub_00611248
// Address: 0x611248 - 0x6112e0
void sub_00611248_0x611248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00611248_0x611248");
#endif

    switch (ctx->pc) {
        case 0x611278u: goto label_611278;
        case 0x611284u: goto label_611284;
        case 0x6112acu: goto label_6112ac;
        case 0x6112c0u: goto label_6112c0;
        case 0x6112c8u: goto label_6112c8;
        default: break;
    }

    ctx->pc = 0x611248u;

    // 0x611248: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x611248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61124c: 0x3c08656e  lui         $t0, 0x656E
    ctx->pc = 0x61124cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25966 << 16));
    // 0x611250: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x611250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x611254: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x611254u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611258: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x611258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61125c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61125cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x611260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x611260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x611264: 0x3508766d  ori         $t0, $t0, 0x766D
    ctx->pc = 0x611264u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)30317);
    // 0x611268: 0x27859c58  addiu       $a1, $gp, -0x63A8
    ctx->pc = 0x611268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941784));
    // 0x61126c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x61126cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x611270: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x611270u;
    SET_GPR_U32(ctx, 31, 0x611278u);
    ctx->pc = 0x611274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611270u;
    // 0x611274: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x611270u, 0x611278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611278u;
label_611278:
    // 0x611278: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x611278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61127c: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x61127Cu;
    SET_GPR_U32(ctx, 31, 0x611284u);
    ctx->pc = 0x611280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61127Cu;
    // 0x611280: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x61127Cu, 0x611284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611284u;
label_611284:
    // 0x611284: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x611284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x611288: 0x2407003d  addiu       $a3, $zero, 0x3D
    ctx->pc = 0x611288u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x61128c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x61128cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x611290: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x611290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x611294: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x611294u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x611298: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x611298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61129c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x61129cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x6112a0: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x6112a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x6112a4: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x6112A4u;
    SET_GPR_U32(ctx, 31, 0x6112ACu);
    ctx->pc = 0x6112A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6112A4u;
    // 0x6112a8: 0xac470004  sw          $a3, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x6112A4u, 0x6112ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6112ACu;
label_6112ac:
    // 0x6112ac: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6112acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6112b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6112b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6112b4: 0x24840f60  addiu       $a0, $a0, 0xF60
    ctx->pc = 0x6112b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3936));
    // 0x6112b8: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x6112B8u;
    SET_GPR_U32(ctx, 31, 0x6112C0u);
    ctx->pc = 0x6112BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6112B8u;
    // 0x6112bc: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x6112B8u, 0x6112C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6112C0u;
label_6112c0:
    // 0x6112c0: 0xc206862  jal         func_81A188
    ctx->pc = 0x6112C0u;
    SET_GPR_U32(ctx, 31, 0x6112C8u);
    ctx->pc = 0x6112C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6112C0u;
    // 0x6112c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x6112C0u, 0x6112C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6112C8u;
label_6112c8:
    // 0x6112c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6112c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6112cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6112ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6112d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6112d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6112d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6112D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6112D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6112D4u;
        // 0x6112d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6112D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6112DCu;
    // 0x6112dc: 0x0  nop
    ctx->pc = 0x6112dcu;
    // NOP
}
