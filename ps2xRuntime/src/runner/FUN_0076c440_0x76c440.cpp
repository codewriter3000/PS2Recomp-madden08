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

// Function: FUN_0076c440
// Address: 0x76c440 - 0x76c4e0
void FUN_0076c440_0x76c440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076c440_0x76c440");
#endif

    switch (ctx->pc) {
        case 0x76c470u: goto label_76c470;
        case 0x76c47cu: goto label_76c47c;
        case 0x76c48cu: goto label_76c48c;
        case 0x76c498u: goto label_76c498;
        case 0x76c4a4u: goto label_76c4a4;
        case 0x76c4b0u: goto label_76c4b0;
        case 0x76c4bcu: goto label_76c4bc;
        default: break;
    }

    ctx->pc = 0x76c440u;

    // 0x76c440: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x76c440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x76c444: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x76c444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x76c448: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x76c448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x76c44c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76c44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c450: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x76c450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x76c454: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x76c454u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c458: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x76c458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x76c45c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x76c45cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76c460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76c464: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76c464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c468: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x76C468u;
    SET_GPR_U32(ctx, 31, 0x76C470u);
    ctx->pc = 0x76C46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C468u;
    // 0x76c46c: 0x26710110  addiu       $s1, $s3, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x76C468u, 0x76C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C470u;
label_76c470:
    // 0x76c470: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76c470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c474: 0xc205686  jal         func_815A18
    ctx->pc = 0x76C474u;
    SET_GPR_U32(ctx, 31, 0x76C47Cu);
    ctx->pc = 0x76C478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C474u;
    // 0x76c478: 0x26450be8  addiu       $a1, $s2, 0xBE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 3048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x76C474u, 0x76C47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C47Cu;
label_76c47c:
    // 0x76c47c: 0x26460c20  addiu       $a2, $s2, 0xC20
    ctx->pc = 0x76c47cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 3104));
    // 0x76c480: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76c480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c484: 0xc20569a  jal         func_815A68
    ctx->pc = 0x76C484u;
    SET_GPR_U32(ctx, 31, 0x76C48Cu);
    ctx->pc = 0x76C488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C484u;
    // 0x76c488: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x76C484u, 0x76C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C48Cu;
label_76c48c:
    // 0x76c48c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76c48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c490: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x76C490u;
    SET_GPR_U32(ctx, 31, 0x76C498u);
    ctx->pc = 0x76C494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C490u;
    // 0x76c494: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x76C490u, 0x76C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C498u;
label_76c498:
    // 0x76c498: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76c498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c49c: 0xc205376  jal         func_814DD8
    ctx->pc = 0x76C49Cu;
    SET_GPR_U32(ctx, 31, 0x76C4A4u);
    ctx->pc = 0x76C4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C49Cu;
    // 0x76c4a0: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814DD8u, 0x76C49Cu, 0x76C4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C4A4u;
label_76c4a4:
    // 0x76c4a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76c4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c4a8: 0xc205688  jal         func_815A20
    ctx->pc = 0x76C4A8u;
    SET_GPR_U32(ctx, 31, 0x76C4B0u);
    ctx->pc = 0x76C4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C4A8u;
    // 0x76c4ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A20u, 0x76C4A8u, 0x76C4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C4B0u;
label_76c4b0:
    // 0x76c4b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76c4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c4b4: 0xc205398  jal         func_814E60
    ctx->pc = 0x76C4B4u;
    SET_GPR_U32(ctx, 31, 0x76C4BCu);
    ctx->pc = 0x76C4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C4B4u;
    // 0x76c4b8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814E60u, 0x76C4B4u, 0x76C4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C4BCu;
label_76c4bc:
    // 0x76c4bc: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x76c4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x76c4c0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x76c4c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76c4c4: 0xa662011e  sh          $v0, 0x11E($s3)
    ctx->pc = 0x76c4c4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 286), (uint16_t)GPR_U32(ctx, 2));
    // 0x76c4c8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x76c4c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76c4cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x76c4ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76c4d0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x76c4d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76c4d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76c4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76c4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x76C4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C4D8u;
        // 0x76c4dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C4E0u;
}
