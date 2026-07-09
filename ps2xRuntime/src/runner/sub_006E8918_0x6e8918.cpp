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

// Function: sub_006E8918
// Address: 0x6e8918 - 0x6e8a28
void sub_006E8918_0x6e8918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E8918_0x6e8918");
#endif

    switch (ctx->pc) {
        case 0x6e8930u: goto label_6e8930;
        case 0x6e8954u: goto label_6e8954;
        case 0x6e8970u: goto label_6e8970;
        case 0x6e8980u: goto label_6e8980;
        case 0x6e8994u: goto label_6e8994;
        case 0x6e89b4u: goto label_6e89b4;
        case 0x6e89c4u: goto label_6e89c4;
        case 0x6e89e4u: goto label_6e89e4;
        case 0x6e8a08u: goto label_6e8a08;
        case 0x6e8a10u: goto label_6e8a10;
        case 0x6e8a18u: goto label_6e8a18;
        default: break;
    }

    ctx->pc = 0x6e8918u;

    // 0x6e8918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e8918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e891c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e891cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e8920: 0x2785c628  addiu       $a1, $gp, -0x39D8
    ctx->pc = 0x6e8920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952488));
    // 0x6e8924: 0x2786c62c  addiu       $a2, $gp, -0x39D4
    ctx->pc = 0x6e8924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952492));
    // 0x6e8928: 0xc1ba108  jal         func_6E8420
    ctx->pc = 0x6E8928u;
    SET_GPR_U32(ctx, 31, 0x6E8930u);
    ctx->pc = 0x6E892Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8928u;
    // 0x6e892c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E8420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E8420u, 0x6E8928u, 0x6E8930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8930u;
label_6e8930:
    // 0x6e8930: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6e8930u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8934: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x6e8934u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e8938: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6e8938u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e893c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x6e893cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e8940: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6e8940u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8944: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e8944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e8948: 0x24050150  addiu       $a1, $zero, 0x150
    ctx->pc = 0x6e8948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x6e894c: 0xc1f34e6  jal         func_7CD398
    ctx->pc = 0x6E894Cu;
    SET_GPR_U32(ctx, 31, 0x6E8954u);
    ctx->pc = 0x6E8950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E894Cu;
    // 0x6e8950: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD398u, 0x6E894Cu, 0x6E8954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8954u;
label_6e8954:
    // 0x6e8954: 0x3c07006e  lui         $a3, 0x6E
    ctx->pc = 0x6e8954u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)110 << 16));
    // 0x6e8958: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e8958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e895c: 0x24e779f0  addiu       $a3, $a3, 0x79F0
    ctx->pc = 0x6e895cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31216));
    // 0x6e8960: 0xaf82c630  sw          $v0, -0x39D0($gp)
    ctx->pc = 0x6e8960u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952496), GPR_U32(ctx, 2));
    // 0x6e8964: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x6e8964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6e8968: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x6E8968u;
    SET_GPR_U32(ctx, 31, 0x6E8970u);
    ctx->pc = 0x6E896Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8968u;
    // 0x6e896c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x6E8968u, 0x6E8970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8970u;
label_6e8970:
    // 0x6e8970: 0x8f84c628  lw          $a0, -0x39D8($gp)
    ctx->pc = 0x6e8970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952488)));
    // 0x6e8974: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e8974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8978: 0xc1fd2ae  jal         func_7F4AB8
    ctx->pc = 0x6E8978u;
    SET_GPR_U32(ctx, 31, 0x6E8980u);
    ctx->pc = 0x6E897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8978u;
    // 0x6e897c: 0x8f85c630  lw          $a1, -0x39D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AB8u, 0x6E8978u, 0x6E8980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8980u;
label_6e8980:
    // 0x6e8980: 0x8f84c630  lw          $a0, -0x39D0($gp)
    ctx->pc = 0x6e8980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952496)));
    // 0x6e8984: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x6e8984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6e8988: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e8988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e898c: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x6E898Cu;
    SET_GPR_U32(ctx, 31, 0x6E8994u);
    ctx->pc = 0x6E8990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E898Cu;
    // 0x6e8990: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x6E898Cu, 0x6E8994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8994u;
label_6e8994:
    // 0x6e8994: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6e8994u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e8998: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x6e8998u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x6e899c: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x6e899cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x6e89a0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6e89a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6e89a4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x6e89a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6e89a8: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x6e89a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x6e89ac: 0xc1f9008  jal         func_7E4020
    ctx->pc = 0x6E89ACu;
    SET_GPR_U32(ctx, 31, 0x6E89B4u);
    ctx->pc = 0x6E89B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E89ACu;
    // 0x6e89b0: 0xaf82c634  sw          $v0, -0x39CC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952500), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4020u, 0x6E89ACu, 0x6E89B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E89B4u;
label_6e89b4:
    // 0x6e89b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e89b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e89b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e89b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e89bc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x6E89BCu;
    SET_GPR_U32(ctx, 31, 0x6E89C4u);
    ctx->pc = 0x6E89C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E89BCu;
    // 0x6e89c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x6E89BCu, 0x6E89C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E89C4u;
label_6e89c4:
    // 0x6e89c4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6e89c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6e89c8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x6e89c8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e89cc: 0x3c014185  lui         $at, 0x4185
    ctx->pc = 0x6e89ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16773 << 16));
    // 0x6e89d0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x6e89d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x6e89d4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6e89d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6e89d8: 0xaf82c660  sw          $v0, -0x39A0($gp)
    ctx->pc = 0x6e89d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952544), GPR_U32(ctx, 2));
    // 0x6e89dc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6E89DCu;
    SET_GPR_U32(ctx, 31, 0x6E89E4u);
    ctx->pc = 0x6E89E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E89DCu;
    // 0x6e89e0: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6E89DCu, 0x6E89E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E89E4u;
label_6e89e4:
    // 0x6e89e4: 0x8f84c660  lw          $a0, -0x39A0($gp)
    ctx->pc = 0x6e89e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952544)));
    // 0x6e89e8: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x6e89e8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e89ec: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6e89ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6e89f0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x6e89f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6e89f4: 0x24070060  addiu       $a3, $zero, 0x60
    ctx->pc = 0x6e89f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x6e89f8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x6e89f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e89fc: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x6e89fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x6e8a00: 0xc1f9018  jal         func_7E4060
    ctx->pc = 0x6E8A00u;
    SET_GPR_U32(ctx, 31, 0x6E8A08u);
    ctx->pc = 0x6E8A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8A00u;
    // 0x6e8a04: 0x240a0080  addiu       $t2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4060u, 0x6E8A00u, 0x6E8A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8A08u;
label_6e8a08:
    // 0x6e8a08: 0xc1b9e1a  jal         func_6E7868
    ctx->pc = 0x6E8A08u;
    SET_GPR_U32(ctx, 31, 0x6E8A10u);
    ctx->pc = 0x6E8A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8A08u;
    // 0x6e8a0c: 0x8f84c660  lw          $a0, -0x39A0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952544)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7868u, 0x6E8A08u, 0x6E8A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8A10u;
label_6e8a10:
    // 0x6e8a10: 0xc1ba5a6  jal         func_6E9698
    ctx->pc = 0x6E8A10u;
    SET_GPR_U32(ctx, 31, 0x6E8A18u);
    ctx->pc = 0x6E8A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8A10u;
    // 0x6e8a14: 0x8f84c660  lw          $a0, -0x39A0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952544)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9698u, 0x6E8A10u, 0x6E8A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8A18u;
label_6e8a18:
    // 0x6e8a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e8a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e8a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E8A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E8A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8A1Cu;
        // 0x6e8a20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E8A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E8A24u;
    // 0x6e8a24: 0x0  nop
    ctx->pc = 0x6e8a24u;
    // NOP
}
