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

// Function: sub_0041D9D8
// Address: 0x41d9d8 - 0x41e198
void sub_0041D9D8_0x41d9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041D9D8_0x41d9d8");
#endif

    switch (ctx->pc) {
        case 0x41d9f8u: goto label_41d9f8;
        case 0x41da00u: goto label_41da00;
        case 0x41da08u: goto label_41da08;
        case 0x41da14u: goto label_41da14;
        case 0x41da1cu: goto label_41da1c;
        case 0x41da24u: goto label_41da24;
        case 0x41da2cu: goto label_41da2c;
        case 0x41da34u: goto label_41da34;
        case 0x41da3cu: goto label_41da3c;
        case 0x41da58u: goto label_41da58;
        case 0x41da60u: goto label_41da60;
        case 0x41da68u: goto label_41da68;
        case 0x41da70u: goto label_41da70;
        case 0x41da88u: goto label_41da88;
        case 0x41da90u: goto label_41da90;
        case 0x41daa0u: goto label_41daa0;
        case 0x41dabcu: goto label_41dabc;
        case 0x41dac4u: goto label_41dac4;
        case 0x41dad4u: goto label_41dad4;
        case 0x41dae0u: goto label_41dae0;
        case 0x41db0cu: goto label_41db0c;
        case 0x41db1cu: goto label_41db1c;
        case 0x41db2cu: goto label_41db2c;
        case 0x41db34u: goto label_41db34;
        case 0x41db3cu: goto label_41db3c;
        case 0x41db44u: goto label_41db44;
        case 0x41db4cu: goto label_41db4c;
        case 0x41db68u: goto label_41db68;
        case 0x41db90u: goto label_41db90;
        case 0x41dbacu: goto label_41dbac;
        case 0x41dbbcu: goto label_41dbbc;
        case 0x41dbccu: goto label_41dbcc;
        case 0x41dbe4u: goto label_41dbe4;
        case 0x41dbf8u: goto label_41dbf8;
        case 0x41dc08u: goto label_41dc08;
        case 0x41dc10u: goto label_41dc10;
        case 0x41dc18u: goto label_41dc18;
        case 0x41dc20u: goto label_41dc20;
        case 0x41dc28u: goto label_41dc28;
        case 0x41dc30u: goto label_41dc30;
        case 0x41dc38u: goto label_41dc38;
        case 0x41dc60u: goto label_41dc60;
        case 0x41dc68u: goto label_41dc68;
        case 0x41dc70u: goto label_41dc70;
        case 0x41dc7cu: goto label_41dc7c;
        case 0x41dc88u: goto label_41dc88;
        case 0x41dc94u: goto label_41dc94;
        case 0x41dc9cu: goto label_41dc9c;
        case 0x41dca4u: goto label_41dca4;
        case 0x41dcb4u: goto label_41dcb4;
        case 0x41dcbcu: goto label_41dcbc;
        case 0x41dcc4u: goto label_41dcc4;
        case 0x41dcccu: goto label_41dccc;
        case 0x41dcf0u: goto label_41dcf0;
        case 0x41dcf8u: goto label_41dcf8;
        case 0x41dd1cu: goto label_41dd1c;
        case 0x41dd28u: goto label_41dd28;
        case 0x41dd44u: goto label_41dd44;
        case 0x41dd7cu: goto label_41dd7c;
        case 0x41dd84u: goto label_41dd84;
        case 0x41dd8cu: goto label_41dd8c;
        case 0x41dd94u: goto label_41dd94;
        case 0x41dddcu: goto label_41dddc;
        case 0x41ddf0u: goto label_41ddf0;
        case 0x41de00u: goto label_41de00;
        case 0x41de10u: goto label_41de10;
        case 0x41de18u: goto label_41de18;
        case 0x41de30u: goto label_41de30;
        case 0x41de58u: goto label_41de58;
        case 0x41de60u: goto label_41de60;
        case 0x41de6cu: goto label_41de6c;
        case 0x41de7cu: goto label_41de7c;
        case 0x41de84u: goto label_41de84;
        case 0x41de8cu: goto label_41de8c;
        case 0x41de94u: goto label_41de94;
        case 0x41dec0u: goto label_41dec0;
        case 0x41dec8u: goto label_41dec8;
        case 0x41def0u: goto label_41def0;
        case 0x41def8u: goto label_41def8;
        case 0x41df00u: goto label_41df00;
        case 0x41df08u: goto label_41df08;
        case 0x41df14u: goto label_41df14;
        case 0x41df1cu: goto label_41df1c;
        case 0x41df2cu: goto label_41df2c;
        case 0x41df3cu: goto label_41df3c;
        case 0x41df60u: goto label_41df60;
        case 0x41df70u: goto label_41df70;
        case 0x41dfacu: goto label_41dfac;
        case 0x41dfc8u: goto label_41dfc8;
        case 0x41dfe4u: goto label_41dfe4;
        case 0x41e000u: goto label_41e000;
        case 0x41e028u: goto label_41e028;
        case 0x41e030u: goto label_41e030;
        case 0x41e040u: goto label_41e040;
        case 0x41e064u: goto label_41e064;
        case 0x41e080u: goto label_41e080;
        case 0x41e088u: goto label_41e088;
        case 0x41e090u: goto label_41e090;
        case 0x41e118u: goto label_41e118;
        case 0x41e138u: goto label_41e138;
        case 0x41e148u: goto label_41e148;
        case 0x41e160u: goto label_41e160;
        case 0x41e180u: goto label_41e180;
        default: break;
    }

    ctx->pc = 0x41d9d8u;

label_41d9d8:
    // 0x41d9d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41d9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41d9dc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41d9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41d9e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41d9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41d9e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41d9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41d9e8: 0x244238e8  addiu       $v0, $v0, 0x38E8
    ctx->pc = 0x41d9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14568));
    // 0x41d9ec: 0xa0430014  sb          $v1, 0x14($v0)
    ctx->pc = 0x41d9ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9438FCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438FCu, _value); } while (0);
    // 0x41d9f0: 0xc164bdc  jal         func_592F70
    ctx->pc = 0x41D9F0u;
    SET_GPR_U32(ctx, 31, 0x41D9F8u);
    ctx->pc = 0x41D9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D9F0u;
    // 0x41d9f4: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592F70u, 0x41D9F0u, 0x41D9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D9F8u;
label_41d9f8:
    // 0x41d9f8: 0xc164bf6  jal         func_592FD8
    ctx->pc = 0x41D9F8u;
    SET_GPR_U32(ctx, 31, 0x41DA00u);
    ctx->pc = 0x592FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592FD8u, 0x41D9F8u, 0x41DA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA00u;
label_41da00:
    // 0x41da00: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x41DA00u;
    SET_GPR_U32(ctx, 31, 0x41DA08u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x41DA00u, 0x41DA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA08u;
label_41da08:
    // 0x41da08: 0x24041770  addiu       $a0, $zero, 0x1770
    ctx->pc = 0x41da08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    // 0x41da0c: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x41DA0Cu;
    SET_GPR_U32(ctx, 31, 0x41DA14u);
    ctx->pc = 0x41DA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DA0Cu;
    // 0x41da10: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x41DA0Cu, 0x41DA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA14u;
label_41da14:
    // 0x41da14: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x41DA14u;
    SET_GPR_U32(ctx, 31, 0x41DA1Cu);
    ctx->pc = 0x41DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DA14u;
    // 0x41da18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x41DA14u, 0x41DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA1Cu;
label_41da1c:
    // 0x41da1c: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x41DA1Cu;
    SET_GPR_U32(ctx, 31, 0x41DA24u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x41DA1Cu, 0x41DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA24u;
label_41da24:
    // 0x41da24: 0xc10f680  jal         func_43DA00
    ctx->pc = 0x41DA24u;
    SET_GPR_U32(ctx, 31, 0x41DA2Cu);
    ctx->pc = 0x43DA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA00u, 0x41DA24u, 0x41DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA2Cu;
label_41da2c:
    // 0x41da2c: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41DA2Cu;
    SET_GPR_U32(ctx, 31, 0x41DA34u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41DA2Cu, 0x41DA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA34u;
label_41da34:
    // 0x41da34: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x41DA34u;
    SET_GPR_U32(ctx, 31, 0x41DA3Cu);
    ctx->pc = 0x41DA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DA34u;
    // 0x41da38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x41DA34u, 0x41DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA3Cu;
label_41da3c:
    // 0x41da3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41da3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41da40: 0x3e00008  jr          $ra
    ctx->pc = 0x41DA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DA40u;
        // 0x41da44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DA48u;
    // 0x41da48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41da48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41da4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41da4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41da50: 0xc105c3e  jal         func_4170F8
    ctx->pc = 0x41DA50u;
    SET_GPR_U32(ctx, 31, 0x41DA58u);
    ctx->pc = 0x4170F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4170F8u, 0x41DA50u, 0x41DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA58u;
label_41da58:
    // 0x41da58: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x41DA58u;
    SET_GPR_U32(ctx, 31, 0x41DA60u);
    ctx->pc = 0x41DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DA58u;
    // 0x41da5c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x41DA58u, 0x41DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA60u;
label_41da60:
    // 0x41da60: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x41DA60u;
    SET_GPR_U32(ctx, 31, 0x41DA68u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x41DA60u, 0x41DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA68u;
label_41da68:
    // 0x41da68: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41DA68u;
    SET_GPR_U32(ctx, 31, 0x41DA70u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41DA68u, 0x41DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA70u;
label_41da70:
    // 0x41da70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x41da70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41da74: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x41da74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41da78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41da78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41da7c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41da7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41da80: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x41DA80u;
    SET_GPR_U32(ctx, 31, 0x41DA88u);
    ctx->pc = 0x41DA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DA80u;
    // 0x41da84: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x41DA80u, 0x41DA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA88u;
label_41da88:
    // 0x41da88: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41DA88u;
    SET_GPR_U32(ctx, 31, 0x41DA90u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41DA88u, 0x41DA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA90u;
label_41da90:
    // 0x41da90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41da90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41da94: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41da94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41da98: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x41DA98u;
    SET_GPR_U32(ctx, 31, 0x41DAA0u);
    ctx->pc = 0x41DA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DA98u;
    // 0x41da9c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x41DA98u, 0x41DAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DAA0u;
label_41daa0:
    // 0x41daa0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41daa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41daa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41daa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41daa8: 0x244238e8  addiu       $v0, $v0, 0x38E8
    ctx->pc = 0x41daa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14568));
    // 0x41daac: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x41daacu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438F8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438F8u, _value); } while (0);
    // 0x41dab0: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x41dab0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438FAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438FAu, _value); } while (0);
    // 0x41dab4: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x41DAB4u;
    SET_GPR_U32(ctx, 31, 0x41DABCu);
    ctx->pc = 0x41DAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DAB4u;
    // 0x41dab8: 0xa0400013  sb          $zero, 0x13($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x41DAB4u, 0x41DABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DABCu;
label_41dabc:
    // 0x41dabc: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x41DABCu;
    SET_GPR_U32(ctx, 31, 0x41DAC4u);
    ctx->pc = 0x41DAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DABCu;
    // 0x41dac0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x41DABCu, 0x41DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DAC4u;
label_41dac4:
    // 0x41dac4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41dac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41dac8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x41dac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x41dacc: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x41DACCu;
    SET_GPR_U32(ctx, 31, 0x41DAD4u);
    ctx->pc = 0x41DAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DACCu;
    // 0x41dad0: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x41DACCu, 0x41DAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DAD4u;
label_41dad4:
    // 0x41dad4: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x41dad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x41dad8: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x41DAD8u;
    SET_GPR_U32(ctx, 31, 0x41DAE0u);
    ctx->pc = 0x41DADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DAD8u;
    // 0x41dadc: 0x24847c40  addiu       $a0, $a0, 0x7C40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x41DAD8u, 0x41DAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DAE0u;
label_41dae0:
    // 0x41dae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41dae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41dae4: 0x3e00008  jr          $ra
    ctx->pc = 0x41DAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DAE4u;
        // 0x41dae8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DAECu;
    // 0x41daec: 0x0  nop
    ctx->pc = 0x41daecu;
    // NOP
    // 0x41daf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41daf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41daf4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x41daf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x41daf8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41daf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41dafc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41dafcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41db00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41db00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41db04: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x41DB04u;
    SET_GPR_U32(ctx, 31, 0x41DB0Cu);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x41DB04u, 0x41DB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB0Cu;
label_41db0c:
    // 0x41db0c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x41db0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41db10: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x41db10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41db14: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x41DB14u;
    SET_GPR_U32(ctx, 31, 0x41DB1Cu);
    ctx->pc = 0x41DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DB14u;
    // 0x41db18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x41DB14u, 0x41DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB1Cu;
label_41db1c:
    // 0x41db1c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x41db1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x41db20: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41db20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41db24: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x41DB24u;
    SET_GPR_U32(ctx, 31, 0x41DB2Cu);
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x41DB24u, 0x41DB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB2Cu;
label_41db2c:
    // 0x41db2c: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x41DB2Cu;
    SET_GPR_U32(ctx, 31, 0x41DB34u);
    ctx->pc = 0x41DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DB2Cu;
    // 0x41db30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x41DB2Cu, 0x41DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB34u;
label_41db34:
    // 0x41db34: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x41DB34u;
    SET_GPR_U32(ctx, 31, 0x41DB3Cu);
    ctx->pc = 0x41DB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DB34u;
    // 0x41db38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x41DB34u, 0x41DB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB3Cu;
label_41db3c:
    // 0x41db3c: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x41DB3Cu;
    SET_GPR_U32(ctx, 31, 0x41DB44u);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x41DB3Cu, 0x41DB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB44u;
label_41db44:
    // 0x41db44: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x41DB44u;
    SET_GPR_U32(ctx, 31, 0x41DB4Cu);
    ctx->pc = 0x41DB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DB44u;
    // 0x41db48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x41DB44u, 0x41DB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB4Cu;
label_41db4c:
    // 0x41db4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41db4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41db50: 0x3e00008  jr          $ra
    ctx->pc = 0x41DB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DB50u;
        // 0x41db54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DB58u;
    // 0x41db58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41db58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41db5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41db5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41db60: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x41DB60u;
    SET_GPR_U32(ctx, 31, 0x41DB68u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x41DB60u, 0x41DB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB68u;
label_41db68:
    // 0x41db68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41db68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41db6c: 0x3e00008  jr          $ra
    ctx->pc = 0x41DB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DB6Cu;
        // 0x41db70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DB74u;
    // 0x41db74: 0x0  nop
    ctx->pc = 0x41db74u;
    // NOP
    // 0x41db78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41db78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41db7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41db7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41db80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x41db80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x41db84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41db84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41db88: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41DB88u;
    SET_GPR_U32(ctx, 31, 0x41DB90u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41DB88u, 0x41DB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB90u;
label_41db90:
    // 0x41db90: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x41db90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41db94: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41db94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41db98: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x41db98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41db9c: 0x24638bd0  addiu       $v1, $v1, -0x7430
    ctx->pc = 0x41db9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937552));
    // 0x41dba0: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x41dba0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x41dba4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41DBA4u;
    SET_GPR_U32(ctx, 31, 0x41DBACu);
    ctx->pc = 0x41DBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DBA4u;
    // 0x41dba8: 0x92110014  lbu         $s1, 0x14($s0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41DBA4u, 0x41DBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DBACu;
label_41dbac:
    // 0x41dbac: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x41dbacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41dbb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41dbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41dbb4: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41DBB4u;
    SET_GPR_U32(ctx, 31, 0x41DBBCu);
    ctx->pc = 0x41DBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DBB4u;
    // 0x41dbb8: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41DBB4u, 0x41DBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DBBCu;
label_41dbbc:
    // 0x41dbbc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x41DBBCu;
    {
        const bool branch_taken_0x41dbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41dbbc) {
            ctx->pc = 0x41DBF0u;
            goto label_41dbf0;
        }
    }
    ctx->pc = 0x41DBC4u;
    // 0x41dbc4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41DBC4u;
    SET_GPR_U32(ctx, 31, 0x41DBCCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41DBC4u, 0x41DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DBCCu;
label_41dbcc:
    // 0x41dbcc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41dbccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41dbd0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x41dbd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x41dbd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41dbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41dbd8: 0x24a5e278  addiu       $a1, $a1, -0x1D88
    ctx->pc = 0x41dbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959736));
    // 0x41dbdc: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41DBDCu;
    SET_GPR_U32(ctx, 31, 0x41DBE4u);
    ctx->pc = 0x41DBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DBDCu;
    // 0x41dbe0: 0x24c6e280  addiu       $a2, $a2, -0x1D80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41DBDCu, 0x41DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DBE4u;
label_41dbe4:
    // 0x41dbe4: 0x92030014  lbu         $v1, 0x14($s0)
    ctx->pc = 0x41dbe4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x41dbe8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41dbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41dbec: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x41dbecu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_41dbf0:
    // 0x41dbf0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41DBF0u;
    SET_GPR_U32(ctx, 31, 0x41DBF8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41DBF0u, 0x41DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DBF8u;
label_41dbf8:
    // 0x41dbf8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x41dbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x41dbfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41dbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41dc00: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41DC00u;
    SET_GPR_U32(ctx, 31, 0x41DC08u);
    ctx->pc = 0x41DC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC00u;
    // 0x41dc04: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41DC00u, 0x41DC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC08u;
label_41dc08:
    // 0x41dc08: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x41DC08u;
    SET_GPR_U32(ctx, 31, 0x41DC10u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x41DC08u, 0x41DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC10u;
label_41dc10:
    // 0x41dc10: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x41DC10u;
    SET_GPR_U32(ctx, 31, 0x41DC18u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x41DC10u, 0x41DC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC18u;
label_41dc18:
    // 0x41dc18: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41DC18u;
    SET_GPR_U32(ctx, 31, 0x41DC20u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41DC18u, 0x41DC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC20u;
label_41dc20:
    // 0x41dc20: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41DC20u;
    SET_GPR_U32(ctx, 31, 0x41DC28u);
    ctx->pc = 0x41DC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC20u;
    // 0x41dc24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41DC20u, 0x41DC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC28u;
label_41dc28:
    // 0x41dc28: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41DC28u;
    SET_GPR_U32(ctx, 31, 0x41DC30u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41DC28u, 0x41DC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC30u;
label_41dc30:
    // 0x41dc30: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41DC30u;
    SET_GPR_U32(ctx, 31, 0x41DC38u);
    ctx->pc = 0x41DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC30u;
    // 0x41dc34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41DC30u, 0x41DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC38u;
label_41dc38:
    // 0x41dc38: 0x92020015  lbu         $v0, 0x15($s0)
    ctx->pc = 0x41dc38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x41dc3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41dc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41dc40: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x41dc40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x41dc44: 0x261038e8  addiu       $s0, $s0, 0x38E8
    ctx->pc = 0x41dc44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14568));
    // 0x41dc48: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x41dc48u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9438F9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438F9u, _value); } while (0);
    // 0x41dc4c: 0xa2110010  sb          $s1, 0x10($s0)
    ctx->pc = 0x41dc4cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x9438F8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438F8u, _value); } while (0);
    // 0x41dc50: 0xa2000012  sb          $zero, 0x12($s0)
    ctx->pc = 0x41dc50u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438FAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438FAu, _value); } while (0);
    // 0x41dc54: 0xa2000013  sb          $zero, 0x13($s0)
    ctx->pc = 0x41dc54u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438FBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438FBu, _value); } while (0);
    // 0x41dc58: 0xc107442  jal         func_41D108
    ctx->pc = 0x41DC58u;
    SET_GPR_U32(ctx, 31, 0x41DC60u);
    ctx->pc = 0x41DC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC58u;
    // 0x41dc5c: 0xa2000014  sb          $zero, 0x14($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41D108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D108u, 0x41DC58u, 0x41DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC60u;
label_41dc60:
    // 0x41dc60: 0xc1073bc  jal         func_41CEF0
    ctx->pc = 0x41DC60u;
    SET_GPR_U32(ctx, 31, 0x41DC68u);
    ctx->pc = 0x41CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CEF0u, 0x41DC60u, 0x41DC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC68u;
label_41dc68:
    // 0x41dc68: 0xc1073ce  jal         func_41CF38
    ctx->pc = 0x41DC68u;
    SET_GPR_U32(ctx, 31, 0x41DC70u);
    ctx->pc = 0x41DC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC68u;
    // 0x41dc6c: 0x92040012  lbu         $a0, 0x12($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CF38u, 0x41DC68u, 0x41DC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC70u;
label_41dc70:
    // 0x41dc70: 0x92040012  lbu         $a0, 0x12($s0)
    ctx->pc = 0x41dc70u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x41dc74: 0xc1073ce  jal         func_41CF38
    ctx->pc = 0x41DC74u;
    SET_GPR_U32(ctx, 31, 0x41DC7Cu);
    ctx->pc = 0x41DC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC74u;
    // 0x41dc78: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CF38u, 0x41DC74u, 0x41DC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC7Cu;
label_41dc7c:
    // 0x41dc7c: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x41dc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x41dc80: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x41DC80u;
    SET_GPR_U32(ctx, 31, 0x41DC88u);
    ctx->pc = 0x41DC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC80u;
    // 0x41dc84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x41DC80u, 0x41DC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC88u;
label_41dc88:
    // 0x41dc88: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x41dc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41dc8c: 0xc123e82  jal         func_48FA08
    ctx->pc = 0x41DC8Cu;
    SET_GPR_U32(ctx, 31, 0x41DC94u);
    ctx->pc = 0x41DC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC8Cu;
    // 0x41dc90: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA08u, 0x41DC8Cu, 0x41DC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC94u;
label_41dc94:
    // 0x41dc94: 0xc14b026  jal         func_52C098
    ctx->pc = 0x41DC94u;
    SET_GPR_U32(ctx, 31, 0x41DC9Cu);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x41DC94u, 0x41DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC9Cu;
label_41dc9c:
    // 0x41dc9c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41DC9Cu;
    SET_GPR_U32(ctx, 31, 0x41DCA4u);
    ctx->pc = 0x41DCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC9Cu;
    // 0x41dca0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41DC9Cu, 0x41DCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DCA4u;
label_41dca4:
    // 0x41dca4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x41dca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41dca8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x41dca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41dcac: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x41DCACu;
    SET_GPR_U32(ctx, 31, 0x41DCB4u);
    ctx->pc = 0x41DCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DCACu;
    // 0x41dcb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x41DCACu, 0x41DCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DCB4u;
label_41dcb4:
    // 0x41dcb4: 0xc10735e  jal         func_41CD78
    ctx->pc = 0x41DCB4u;
    SET_GPR_U32(ctx, 31, 0x41DCBCu);
    ctx->pc = 0x41CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CD78u, 0x41DCB4u, 0x41DCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DCBCu;
label_41dcbc:
    // 0x41dcbc: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x41DCBCu;
    SET_GPR_U32(ctx, 31, 0x41DCC4u);
    ctx->pc = 0x41DCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DCBCu;
    // 0x41dcc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x41DCBCu, 0x41DCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DCC4u;
label_41dcc4:
    // 0x41dcc4: 0xc149e48  jal         func_527920
    ctx->pc = 0x41DCC4u;
    SET_GPR_U32(ctx, 31, 0x41DCCCu);
    ctx->pc = 0x527920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527920u, 0x41DCC4u, 0x41DCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DCCCu;
label_41dccc:
    // 0x41dccc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41dcccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41dcd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x41dcd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41dcd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41dcd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41dcd8: 0x3e00008  jr          $ra
    ctx->pc = 0x41DCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DCD8u;
        // 0x41dcdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DCD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DCE0u;
    // 0x41dce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41dce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41dce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41dce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41dce8: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41DCE8u;
    SET_GPR_U32(ctx, 31, 0x41DCF0u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41DCE8u, 0x41DCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DCF0u;
label_41dcf0:
    // 0x41dcf0: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x41DCF0u;
    SET_GPR_U32(ctx, 31, 0x41DCF8u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x41DCF0u, 0x41DCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DCF8u;
label_41dcf8:
    // 0x41dcf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41dcf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41dcfc: 0x3e00008  jr          $ra
    ctx->pc = 0x41DCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DCFCu;
        // 0x41dd00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DCFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DD04u;
    // 0x41dd04: 0x0  nop
    ctx->pc = 0x41dd04u;
    // NOP
    // 0x41dd08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41dd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41dd0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41dd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41dd10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41dd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41dd14: 0xc10735e  jal         func_41CD78
    ctx->pc = 0x41DD14u;
    SET_GPR_U32(ctx, 31, 0x41DD1Cu);
    ctx->pc = 0x41CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CD78u, 0x41DD14u, 0x41DD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DD1Cu;
label_41dd1c:
    // 0x41dd1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41dd1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41dd20: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x41DD20u;
    SET_GPR_U32(ctx, 31, 0x41DD28u);
    ctx->pc = 0x41DD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DD20u;
    // 0x41dd24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x41DD20u, 0x41DD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DD28u;
label_41dd28:
    // 0x41dd28: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x41dd28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41dd2c: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x41dd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x41dd30: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x41dd30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x41dd34: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x41DD34u;
    {
        const bool branch_taken_0x41dd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x41DD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DD34u;
        // 0x41dd38: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41dd34) {
            ctx->pc = 0x41DD48u;
            goto label_41dd48;
        }
    }
    ctx->pc = 0x41DD3Cu;
    // 0x41dd3c: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x41DD3Cu;
    SET_GPR_U32(ctx, 31, 0x41DD44u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x41DD3Cu, 0x41DD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DD44u;
label_41dd44:
    // 0x41dd44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41dd44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_41dd48:
    // 0x41dd48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41dd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41dd4c: 0x3e00008  jr          $ra
    ctx->pc = 0x41DD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DD4Cu;
        // 0x41dd50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DD54u;
    // 0x41dd54: 0x0  nop
    ctx->pc = 0x41dd54u;
    // NOP
    // 0x41dd58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41dd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41dd5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41dd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41dd60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41dd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41dd64: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x41dd64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x41dd68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41dd68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41dd6c: 0x261038e8  addiu       $s0, $s0, 0x38E8
    ctx->pc = 0x41dd6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14568));
    // 0x41dd70: 0xa2000012  sb          $zero, 0x12($s0)
    ctx->pc = 0x41dd70u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438FAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438FAu, _value); } while (0);
    // 0x41dd74: 0xc107442  jal         func_41D108
    ctx->pc = 0x41DD74u;
    SET_GPR_U32(ctx, 31, 0x41DD7Cu);
    ctx->pc = 0x41DD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DD74u;
    // 0x41dd78: 0xa2000013  sb          $zero, 0x13($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41D108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D108u, 0x41DD74u, 0x41DD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DD7Cu;
label_41dd7c:
    // 0x41dd7c: 0xc107464  jal         func_41D190
    ctx->pc = 0x41DD7Cu;
    SET_GPR_U32(ctx, 31, 0x41DD84u);
    ctx->pc = 0x41D190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D190u, 0x41DD7Cu, 0x41DD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DD84u;
label_41dd84:
    // 0x41dd84: 0xc1074c2  jal         func_41D308
    ctx->pc = 0x41DD84u;
    SET_GPR_U32(ctx, 31, 0x41DD8Cu);
    ctx->pc = 0x41DD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DD84u;
    // 0x41dd88: 0x92040012  lbu         $a0, 0x12($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D308u, 0x41DD84u, 0x41DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DD8Cu;
label_41dd8c:
    // 0x41dd8c: 0xc181600  jal         func_605800
    ctx->pc = 0x41DD8Cu;
    SET_GPR_U32(ctx, 31, 0x41DD94u);
    ctx->pc = 0x605800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605800u, 0x41DD8Cu, 0x41DD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DD94u;
label_41dd94:
    // 0x41dd94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41dd94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41dd98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41dd98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41dd9c: 0x3e00008  jr          $ra
    ctx->pc = 0x41DD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DD9Cu;
        // 0x41dda0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DDA4u;
    // 0x41dda4: 0x0  nop
    ctx->pc = 0x41dda4u;
    // NOP
    // 0x41dda8: 0x3e00008  jr          $ra
    ctx->pc = 0x41DDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DDB0u;
    // 0x41ddb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41ddb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41ddb4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41ddb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41ddb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x41ddb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x41ddbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41ddbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41ddc0: 0x247138e8  addiu       $s1, $v1, 0x38E8
    ctx->pc = 0x41ddc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 14568));
    // 0x41ddc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ddc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ddc8: 0x92220014  lbu         $v0, 0x14($s1)
    ctx->pc = 0x41ddc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9438FCu));
    // 0x41ddcc: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x41DDCCu;
    {
        const bool branch_taken_0x41ddcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41ddcc) {
            ctx->pc = 0x41DDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41DDCCu;
            // 0x41ddd0: 0xc620000c  lwc1        $f0, 0xC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x41DE9Cu;
            goto label_41de9c;
        }
    }
    ctx->pc = 0x41DDD4u;
    // 0x41ddd4: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x41DDD4u;
    SET_GPR_U32(ctx, 31, 0x41DDDCu);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x41DDD4u, 0x41DDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DDDCu;
label_41dddc:
    // 0x41dddc: 0x28421770  slti        $v0, $v0, 0x1770
    ctx->pc = 0x41dddcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6000) ? 1 : 0);
    // 0x41dde0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41DDE0u;
    {
        const bool branch_taken_0x41dde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41dde0) {
            ctx->pc = 0x41DDF8u;
            goto label_41ddf8;
        }
    }
    ctx->pc = 0x41DDE8u;
    // 0x41dde8: 0xc107676  jal         func_41D9D8
    ctx->pc = 0x41DDE8u;
    SET_GPR_U32(ctx, 31, 0x41DDF0u);
    ctx->pc = 0x41D9D8u;
    goto label_41d9d8;
    ctx->pc = 0x41DDF0u;
label_41ddf0:
    // 0x41ddf0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x41DDF0u;
    {
        const bool branch_taken_0x41ddf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41ddf0) {
            ctx->pc = 0x41DE7Cu;
            goto label_41de7c;
        }
    }
    ctx->pc = 0x41DDF8u;
label_41ddf8:
    // 0x41ddf8: 0xc1075e0  jal         func_41D780
    ctx->pc = 0x41DDF8u;
    SET_GPR_U32(ctx, 31, 0x41DE00u);
    ctx->pc = 0x41D780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D780u, 0x41DDF8u, 0x41DE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE00u;
label_41de00:
    // 0x41de00: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x41DE00u;
    {
        const bool branch_taken_0x41de00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41DE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DE00u;
        // 0x41de04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41de00) {
            ctx->pc = 0x41DE7Cu;
            goto label_41de7c;
        }
    }
    ctx->pc = 0x41DE08u;
    // 0x41de08: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x41DE08u;
    SET_GPR_U32(ctx, 31, 0x41DE10u);
    ctx->pc = 0x41DE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DE08u;
    // 0x41de0c: 0x2404007b  addiu       $a0, $zero, 0x7B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x41DE08u, 0x41DE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE10u;
label_41de10:
    // 0x41de10: 0xc107558  jal         func_41D560
    ctx->pc = 0x41DE10u;
    SET_GPR_U32(ctx, 31, 0x41DE18u);
    ctx->pc = 0x41DE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DE10u;
    // 0x41de14: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41D560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D560u, 0x41DE10u, 0x41DE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE18u;
label_41de18:
    // 0x41de18: 0x92220012  lbu         $v0, 0x12($s1)
    ctx->pc = 0x41de18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x41de1c: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x41de1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x41de20: 0x26108c30  addiu       $s0, $s0, -0x73D0
    ctx->pc = 0x41de20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937648));
    // 0x41de24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x41de24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x41de28: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41DE28u;
    SET_GPR_U32(ctx, 31, 0x41DE30u);
    ctx->pc = 0x41DE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DE28u;
    // 0x41de2c: 0xa2220012  sb          $v0, 0x12($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41DE28u, 0x41DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE30u;
label_41de30:
    // 0x41de30: 0x240300dc  addiu       $v1, $zero, 0xDC
    ctx->pc = 0x41de30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x41de34: 0x92240012  lbu         $a0, 0x12($s1)
    ctx->pc = 0x41de34u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x41de38: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41de38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41de3c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x41de3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x41de40: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x41de40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41de44: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x41de44u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x41de48: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x41DE48u;
    {
        const bool branch_taken_0x41de48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x41de48) {
            ctx->pc = 0x41DE74u;
            goto label_41de74;
        }
    }
    ctx->pc = 0x41DE50u;
    // 0x41de50: 0xc107442  jal         func_41D108
    ctx->pc = 0x41DE50u;
    SET_GPR_U32(ctx, 31, 0x41DE58u);
    ctx->pc = 0x41DE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DE50u;
    // 0x41de54: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41D108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D108u, 0x41DE50u, 0x41DE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE58u;
label_41de58:
    // 0x41de58: 0xc1074c2  jal         func_41D308
    ctx->pc = 0x41DE58u;
    SET_GPR_U32(ctx, 31, 0x41DE60u);
    ctx->pc = 0x41DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DE58u;
    // 0x41de5c: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D308u, 0x41DE58u, 0x41DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE60u;
label_41de60:
    // 0x41de60: 0x92240012  lbu         $a0, 0x12($s1)
    ctx->pc = 0x41de60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x41de64: 0xc1073ce  jal         func_41CF38
    ctx->pc = 0x41DE64u;
    SET_GPR_U32(ctx, 31, 0x41DE6Cu);
    ctx->pc = 0x41DE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DE64u;
    // 0x41de68: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CF38u, 0x41DE64u, 0x41DE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE6Cu;
label_41de6c:
    // 0x41de6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x41DE6Cu;
    {
        const bool branch_taken_0x41de6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41de6c) {
            ctx->pc = 0x41DE7Cu;
            goto label_41de7c;
        }
    }
    ctx->pc = 0x41DE74u;
label_41de74:
    // 0x41de74: 0xc107676  jal         func_41D9D8
    ctx->pc = 0x41DE74u;
    SET_GPR_U32(ctx, 31, 0x41DE7Cu);
    ctx->pc = 0x41D9D8u;
    goto label_41d9d8;
    ctx->pc = 0x41DE7Cu;
label_41de7c:
    // 0x41de7c: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x41DE7Cu;
    SET_GPR_U32(ctx, 31, 0x41DE84u);
    ctx->pc = 0x41DE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DE7Cu;
    // 0x41de80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x41DE7Cu, 0x41DE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE84u;
label_41de84:
    // 0x41de84: 0xc107606  jal         func_41D818
    ctx->pc = 0x41DE84u;
    SET_GPR_U32(ctx, 31, 0x41DE8Cu);
    ctx->pc = 0x41D818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D818u, 0x41DE84u, 0x41DE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE8Cu;
label_41de8c:
    // 0x41de8c: 0xc107656  jal         func_41D958
    ctx->pc = 0x41DE8Cu;
    SET_GPR_U32(ctx, 31, 0x41DE94u);
    ctx->pc = 0x41D958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D958u, 0x41DE8Cu, 0x41DE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE94u;
label_41de94:
    // 0x41de94: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x41DE94u;
    {
        const bool branch_taken_0x41de94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41de94) {
            ctx->pc = 0x41DEC0u;
            goto label_41dec0;
        }
    }
    ctx->pc = 0x41DE9Cu;
label_41de9c:
    // 0x41de9c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x41de9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x41dea0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41dea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41dea4: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x41dea4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x41dea8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41dea8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41deac: 0x0  nop
    ctx->pc = 0x41deacu;
    // NOP
    // 0x41deb0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x41DEB0u;
    {
        const bool branch_taken_0x41deb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DEB0u;
        // 0x41deb4: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41deb0) {
            ctx->pc = 0x41DEC0u;
            goto label_41dec0;
        }
    }
    ctx->pc = 0x41DEB8u;
    // 0x41deb8: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x41DEB8u;
    SET_GPR_U32(ctx, 31, 0x41DEC0u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x41DEB8u, 0x41DEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DEC0u;
label_41dec0:
    // 0x41dec0: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x41DEC0u;
    SET_GPR_U32(ctx, 31, 0x41DEC8u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x41DEC0u, 0x41DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DEC8u;
label_41dec8:
    // 0x41dec8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41dec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41decc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x41deccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41ded0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ded0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41ded4: 0x3e00008  jr          $ra
    ctx->pc = 0x41DED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DED4u;
        // 0x41ded8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DEDCu;
    // 0x41dedc: 0x0  nop
    ctx->pc = 0x41dedcu;
    // NOP
    // 0x41dee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41dee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41dee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41dee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41dee8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41DEE8u;
    SET_GPR_U32(ctx, 31, 0x41DEF0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41DEE8u, 0x41DEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DEF0u;
label_41def0:
    // 0x41def0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41DEF0u;
    SET_GPR_U32(ctx, 31, 0x41DEF8u);
    ctx->pc = 0x41DEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DEF0u;
    // 0x41def4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41DEF0u, 0x41DEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DEF8u;
label_41def8:
    // 0x41def8: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x41DEF8u;
    SET_GPR_U32(ctx, 31, 0x41DF00u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x41DEF8u, 0x41DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF00u;
label_41df00:
    // 0x41df00: 0xc10735e  jal         func_41CD78
    ctx->pc = 0x41DF00u;
    SET_GPR_U32(ctx, 31, 0x41DF08u);
    ctx->pc = 0x41CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CD78u, 0x41DF00u, 0x41DF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF08u;
label_41df08:
    // 0x41df08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41df08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41df0c: 0xc1816bc  jal         func_605AF0
    ctx->pc = 0x41DF0Cu;
    SET_GPR_U32(ctx, 31, 0x41DF14u);
    ctx->pc = 0x41DF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DF0Cu;
    // 0x41df10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AF0u, 0x41DF0Cu, 0x41DF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF14u;
label_41df14:
    // 0x41df14: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x41DF14u;
    SET_GPR_U32(ctx, 31, 0x41DF1Cu);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x41DF14u, 0x41DF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF1Cu;
label_41df1c:
    // 0x41df1c: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41DF1Cu;
    {
        const bool branch_taken_0x41df1c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x41df1c) {
            ctx->pc = 0x41DF34u;
            goto label_41df34;
        }
    }
    ctx->pc = 0x41DF24u;
    // 0x41df24: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41DF24u;
    SET_GPR_U32(ctx, 31, 0x41DF2Cu);
    ctx->pc = 0x41DF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DF24u;
    // 0x41df28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41DF24u, 0x41DF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF2Cu;
label_41df2c:
    // 0x41df2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x41DF2Cu;
    {
        const bool branch_taken_0x41df2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DF2Cu;
        // 0x41df30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41df2c) {
            ctx->pc = 0x41DF40u;
            goto label_41df40;
        }
    }
    ctx->pc = 0x41DF34u;
label_41df34:
    // 0x41df34: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41DF34u;
    SET_GPR_U32(ctx, 31, 0x41DF3Cu);
    ctx->pc = 0x41DF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DF34u;
    // 0x41df38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41DF34u, 0x41DF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF3Cu;
label_41df3c:
    // 0x41df3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41df3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41df40:
    // 0x41df40: 0x3e00008  jr          $ra
    ctx->pc = 0x41DF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DF40u;
        // 0x41df44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DF48u;
    // 0x41df48: 0x3e00008  jr          $ra
    ctx->pc = 0x41DF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DF50u;
    // 0x41df50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41df50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41df54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41df54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41df58: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x41DF58u;
    SET_GPR_U32(ctx, 31, 0x41DF60u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x41DF58u, 0x41DF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF60u;
label_41df60:
    // 0x41df60: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41DF60u;
    {
        const bool branch_taken_0x41df60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DF60u;
        // 0x41df64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41df60) {
            ctx->pc = 0x41DF74u;
            goto label_41df74;
        }
    }
    ctx->pc = 0x41DF68u;
    // 0x41df68: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x41DF68u;
    SET_GPR_U32(ctx, 31, 0x41DF70u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x41DF68u, 0x41DF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DF70u;
label_41df70:
    // 0x41df70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41df70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41df74:
    // 0x41df74: 0x3e00008  jr          $ra
    ctx->pc = 0x41DF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DF74u;
        // 0x41df78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DF7Cu;
    // 0x41df7c: 0x0  nop
    ctx->pc = 0x41df7cu;
    // NOP
    // 0x41df80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41df80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41df84: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41df84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41df88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41df88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41df8c: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41df8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41df90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x41df90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41df94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41df94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41df98: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41df98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41df9c: 0x24a5daf0  addiu       $a1, $a1, -0x2510
    ctx->pc = 0x41df9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957808));
    // 0x41dfa0: 0x2484da48  addiu       $a0, $a0, -0x25B8
    ctx->pc = 0x41dfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957640));
    // 0x41dfa4: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x41DFA4u;
    SET_GPR_U32(ctx, 31, 0x41DFACu);
    ctx->pc = 0x41DFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DFA4u;
    // 0x41dfa8: 0x24c6db58  addiu       $a2, $a2, -0x24A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x41DFA4u, 0x41DFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DFACu;
label_41dfac:
    // 0x41dfac: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41dfacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41dfb0: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41dfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41dfb4: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41dfb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41dfb8: 0x2484db78  addiu       $a0, $a0, -0x2488
    ctx->pc = 0x41dfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957944));
    // 0x41dfbc: 0x24a5dce0  addiu       $a1, $a1, -0x2320
    ctx->pc = 0x41dfbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958304));
    // 0x41dfc0: 0xc1060e2  jal         func_418388
    ctx->pc = 0x41DFC0u;
    SET_GPR_U32(ctx, 31, 0x41DFC8u);
    ctx->pc = 0x41DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DFC0u;
    // 0x41dfc4: 0x24c6dd08  addiu       $a2, $a2, -0x22F8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x41DFC0u, 0x41DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DFC8u;
label_41dfc8:
    // 0x41dfc8: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41dfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41dfcc: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41dfccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41dfd0: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41dfd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41dfd4: 0x2484dd58  addiu       $a0, $a0, -0x22A8
    ctx->pc = 0x41dfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958424));
    // 0x41dfd8: 0x24a5dda8  addiu       $a1, $a1, -0x2258
    ctx->pc = 0x41dfd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958504));
    // 0x41dfdc: 0xc1061e0  jal         func_418780
    ctx->pc = 0x41DFDCu;
    SET_GPR_U32(ctx, 31, 0x41DFE4u);
    ctx->pc = 0x41DFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DFDCu;
    // 0x41dfe0: 0x24c6ddb0  addiu       $a2, $a2, -0x2250 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x41DFDCu, 0x41DFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DFE4u;
label_41dfe4:
    // 0x41dfe4: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41dfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41dfe8: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41dfe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41dfec: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41dfecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41dff0: 0x2484dee0  addiu       $a0, $a0, -0x2120
    ctx->pc = 0x41dff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958816));
    // 0x41dff4: 0x24a5df48  addiu       $a1, $a1, -0x20B8
    ctx->pc = 0x41dff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958920));
    // 0x41dff8: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x41DFF8u;
    SET_GPR_U32(ctx, 31, 0x41E000u);
    ctx->pc = 0x41DFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DFF8u;
    // 0x41dffc: 0x24c6df50  addiu       $a2, $a2, -0x20B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x41DFF8u, 0x41E000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E000u;
label_41e000:
    // 0x41e000: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x41e000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41e004: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41e004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41e008: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x41e008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41e00c: 0x24638bd0  addiu       $v1, $v1, -0x7430
    ctx->pc = 0x41e00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937552));
    // 0x41e010: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x41e010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41e014: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x41e014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41e018: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x41e018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x41e01c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x41e01cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41e020: 0xc105802  jal         func_416008
    ctx->pc = 0x41E020u;
    SET_GPR_U32(ctx, 31, 0x41E028u);
    ctx->pc = 0x41E024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E020u;
    // 0x41e024: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x41E020u, 0x41E028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E028u;
label_41e028:
    // 0x41e028: 0xc105884  jal         func_416210
    ctx->pc = 0x41E028u;
    SET_GPR_U32(ctx, 31, 0x41E030u);
    ctx->pc = 0x41E02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E028u;
    // 0x41e02c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x41E028u, 0x41E030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E030u;
label_41e030:
    // 0x41e030: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x41e030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x41e034: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41e034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41e038: 0xc105898  jal         func_416260
    ctx->pc = 0x41E038u;
    SET_GPR_U32(ctx, 31, 0x41E040u);
    ctx->pc = 0x41E03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E038u;
    // 0x41e03c: 0x1080c0  sll         $s0, $s0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x41E038u, 0x41E040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E040u;
label_41e040:
    // 0x41e040: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41e040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41e044: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41e044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41e048: 0x244238e8  addiu       $v0, $v0, 0x38E8
    ctx->pc = 0x41e048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14568));
    // 0x41e04c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x41e04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x41e050: 0xa0430011  sb          $v1, 0x11($v0)
    ctx->pc = 0x41e050u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9438F9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438F9u, _value); } while (0);
    // 0x41e054: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x41e054u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438FAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438FAu, _value); } while (0);
    // 0x41e058: 0xa0400013  sb          $zero, 0x13($v0)
    ctx->pc = 0x41e058u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438FBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438FBu, _value); } while (0);
    // 0x41e05c: 0xc10589c  jal         func_416270
    ctx->pc = 0x41E05Cu;
    SET_GPR_U32(ctx, 31, 0x41E064u);
    ctx->pc = 0x41E060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E05Cu;
    // 0x41e060: 0xa0400010  sb          $zero, 0x10($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41E05Cu, 0x41E064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E064u;
label_41e064:
    // 0x41e064: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x41e064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x41e068: 0x24428b90  addiu       $v0, $v0, -0x7470
    ctx->pc = 0x41e068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937488));
    // 0x41e06c: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x41e06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x41e070: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x41e070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x41e074: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x41e074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x41e078: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x41E078u;
    SET_GPR_U32(ctx, 31, 0x41E080u);
    ctx->pc = 0x41E07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E078u;
    // 0x41e07c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x41E078u, 0x41E080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E080u;
label_41e080:
    // 0x41e080: 0xc105890  jal         func_416240
    ctx->pc = 0x41E080u;
    SET_GPR_U32(ctx, 31, 0x41E088u);
    ctx->pc = 0x41E084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E080u;
    // 0x41e084: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x41E080u, 0x41E088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E088u;
label_41e088:
    // 0x41e088: 0xc105894  jal         func_416250
    ctx->pc = 0x41E088u;
    SET_GPR_U32(ctx, 31, 0x41E090u);
    ctx->pc = 0x41E08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E088u;
    // 0x41e08c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x41E088u, 0x41E090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E090u;
label_41e090:
    // 0x41e090: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41e090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41e094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41e094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41e098: 0x3e00008  jr          $ra
    ctx->pc = 0x41E098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E098u;
        // 0x41e09c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E0A0u;
    // 0x41e0a0: 0x3e00008  jr          $ra
    ctx->pc = 0x41E0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E0A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E0A8u;
    // 0x41e0a8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x41e0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x41e0ac: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x41e0acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x41e0b0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x41e0b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x41e0b4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x41e0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x41e0b8: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41e0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41e0bc: 0x24021770  addiu       $v0, $zero, 0x1770
    ctx->pc = 0x41e0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    // 0x41e0c0: 0x24638b58  addiu       $v1, $v1, -0x74A8
    ctx->pc = 0x41e0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937432));
    // 0x41e0c4: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x41e0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x41e0c8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x41e0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x41e0cc: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x41e0ccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x41e0d0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x41e0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x41e0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x41E0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E0D4u;
        // 0x41e0d8: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E0DCu;
    // 0x41e0dc: 0x0  nop
    ctx->pc = 0x41e0dcu;
    // NOP
    // 0x41e0e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x41e0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41e0e4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x41e0e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x41e0e8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41e0e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41e0ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x41e0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x41e0f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x41e0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x41e0f4: 0x24101770  addiu       $s0, $zero, 0x1770
    ctx->pc = 0x41e0f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    // 0x41e0f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x41e0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x41e0fc: 0x2068023  subu        $s0, $s0, $a2
    ctx->pc = 0x41e0fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x41e100: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x41e100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x41e104: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41e104u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41e108: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x41e108u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e10c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41e10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41e110: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x41E110u;
    SET_GPR_U32(ctx, 31, 0x41E118u);
    ctx->pc = 0x41E114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E110u;
    // 0x41e114: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x41E110u, 0x41E118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E118u;
label_41e118:
    // 0x41e118: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x41e118u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41e11c: 0x0  nop
    ctx->pc = 0x41e11cu;
    // NOP
    // 0x41e120: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x41e120u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x41e124: 0x0  nop
    ctx->pc = 0x41e124u;
    // NOP
    // 0x41e128: 0x0  nop
    ctx->pc = 0x41e128u;
    // NOP
    // 0x41e12c: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x41e12cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x41e130: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x41E130u;
    SET_GPR_U32(ctx, 31, 0x41E138u);
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x41E130u, 0x41E138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E138u;
label_41e138:
    // 0x41e138: 0x8f850b48  lw          $a1, 0xB48($gp)
    ctx->pc = 0x41e138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2888)));
    // 0x41e13c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x41e13cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e140: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x41E140u;
    SET_GPR_U32(ctx, 31, 0x41E148u);
    ctx->pc = 0x41E144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E140u;
    // 0x41e144: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x41E140u, 0x41E148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E148u;
label_41e148:
    // 0x41e148: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x41E148u;
    {
        const bool branch_taken_0x41e148 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x41E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E148u;
        // 0x41e14c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e148) {
            ctx->pc = 0x41E168u;
            goto label_41e168;
        }
    }
    ctx->pc = 0x41E150u;
    // 0x41e150: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41e150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41e154: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41e154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e158: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x41E158u;
    SET_GPR_U32(ctx, 31, 0x41E160u);
    ctx->pc = 0x41E15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E158u;
    // 0x41e15c: 0x24a57c50  addiu       $a1, $a1, 0x7C50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x41E158u, 0x41E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E160u;
label_41e160:
    // 0x41e160: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x41E160u;
    {
        const bool branch_taken_0x41e160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E160u;
        // 0x41e164: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e160) {
            ctx->pc = 0x41E184u;
            goto label_41e184;
        }
    }
    ctx->pc = 0x41E168u;
label_41e168:
    // 0x41e168: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x41E168u;
    {
        const bool branch_taken_0x41e168 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x41E16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E168u;
        // 0x41e16c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e168) {
            ctx->pc = 0x41E184u;
            goto label_41e184;
        }
    }
    ctx->pc = 0x41E170u;
    // 0x41e170: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41e170u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41e174: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41e174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e178: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x41E178u;
    SET_GPR_U32(ctx, 31, 0x41E180u);
    ctx->pc = 0x41E17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E178u;
    // 0x41e17c: 0x24a5e2c0  addiu       $a1, $a1, -0x1D40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x41E178u, 0x41E180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E180u;
label_41e180:
    // 0x41e180: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41e180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_41e184:
    // 0x41e184: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x41e184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41e188: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x41e188u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41e18c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41e18cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41e190: 0x3e00008  jr          $ra
    ctx->pc = 0x41E190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E190u;
        // 0x41e194: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E198u;
}
