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

// Function: sub_00488C70
// Address: 0x488c70 - 0x489f80
void sub_00488C70_0x488c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00488C70_0x488c70");
#endif

    switch (ctx->pc) {
        case 0x488c9cu: goto label_488c9c;
        case 0x488cb8u: goto label_488cb8;
        case 0x488cd4u: goto label_488cd4;
        case 0x488cf4u: goto label_488cf4;
        case 0x488d04u: goto label_488d04;
        case 0x488d14u: goto label_488d14;
        case 0x488d38u: goto label_488d38;
        case 0x488d58u: goto label_488d58;
        case 0x488d78u: goto label_488d78;
        case 0x488d9cu: goto label_488d9c;
        case 0x488dbcu: goto label_488dbc;
        case 0x488e0cu: goto label_488e0c;
        case 0x488e3cu: goto label_488e3c;
        case 0x488e44u: goto label_488e44;
        case 0x488e4cu: goto label_488e4c;
        case 0x488e54u: goto label_488e54;
        case 0x488e5cu: goto label_488e5c;
        case 0x488e64u: goto label_488e64;
        case 0x488e6cu: goto label_488e6c;
        case 0x488e80u: goto label_488e80;
        case 0x488e88u: goto label_488e88;
        case 0x488eb0u: goto label_488eb0;
        case 0x488eb8u: goto label_488eb8;
        case 0x488ec0u: goto label_488ec0;
        case 0x488ec8u: goto label_488ec8;
        case 0x488ed8u: goto label_488ed8;
        case 0x488f2cu: goto label_488f2c;
        case 0x488f50u: goto label_488f50;
        case 0x488f5cu: goto label_488f5c;
        case 0x488f64u: goto label_488f64;
        case 0x488f8cu: goto label_488f8c;
        case 0x488f94u: goto label_488f94;
        case 0x488fecu: goto label_488fec;
        case 0x489014u: goto label_489014;
        case 0x489020u: goto label_489020;
        case 0x489028u: goto label_489028;
        case 0x489030u: goto label_489030;
        case 0x489054u: goto label_489054;
        case 0x48905cu: goto label_48905c;
        case 0x4890b4u: goto label_4890b4;
        case 0x4890d8u: goto label_4890d8;
        case 0x4890f8u: goto label_4890f8;
        case 0x48914cu: goto label_48914c;
        case 0x489170u: goto label_489170;
        case 0x489178u: goto label_489178;
        case 0x489198u: goto label_489198;
        case 0x4891a0u: goto label_4891a0;
        case 0x4891b0u: goto label_4891b0;
        case 0x4891b8u: goto label_4891b8;
        case 0x4891c0u: goto label_4891c0;
        case 0x489214u: goto label_489214;
        case 0x48923cu: goto label_48923c;
        case 0x489244u: goto label_489244;
        case 0x489268u: goto label_489268;
        case 0x4892ccu: goto label_4892cc;
        case 0x48930cu: goto label_48930c;
        case 0x489338u: goto label_489338;
        case 0x489394u: goto label_489394;
        case 0x4893b8u: goto label_4893b8;
        case 0x4893ccu: goto label_4893cc;
        case 0x4893d8u: goto label_4893d8;
        case 0x4893f8u: goto label_4893f8;
        case 0x489400u: goto label_489400;
        case 0x489454u: goto label_489454;
        case 0x489478u: goto label_489478;
        case 0x489498u: goto label_489498;
        case 0x4894ecu: goto label_4894ec;
        case 0x489514u: goto label_489514;
        case 0x48951cu: goto label_48951c;
        case 0x489540u: goto label_489540;
        case 0x489594u: goto label_489594;
        case 0x4895bcu: goto label_4895bc;
        case 0x4895c8u: goto label_4895c8;
        case 0x4895d0u: goto label_4895d0;
        case 0x4895d8u: goto label_4895d8;
        case 0x4895e4u: goto label_4895e4;
        case 0x4895ecu: goto label_4895ec;
        case 0x4895f8u: goto label_4895f8;
        case 0x489600u: goto label_489600;
        case 0x489608u: goto label_489608;
        case 0x489628u: goto label_489628;
        case 0x489634u: goto label_489634;
        case 0x48963cu: goto label_48963c;
        case 0x489644u: goto label_489644;
        case 0x48969cu: goto label_48969c;
        case 0x4896ccu: goto label_4896cc;
        case 0x489704u: goto label_489704;
        case 0x489718u: goto label_489718;
        case 0x489720u: goto label_489720;
        case 0x489744u: goto label_489744;
        case 0x48974cu: goto label_48974c;
        case 0x4897a4u: goto label_4897a4;
        case 0x4897c8u: goto label_4897c8;
        case 0x4897d4u: goto label_4897d4;
        case 0x4897dcu: goto label_4897dc;
        case 0x489804u: goto label_489804;
        case 0x48980cu: goto label_48980c;
        case 0x489864u: goto label_489864;
        case 0x48988cu: goto label_48988c;
        case 0x489898u: goto label_489898;
        case 0x4898a0u: goto label_4898a0;
        case 0x4898c0u: goto label_4898c0;
        case 0x4898ccu: goto label_4898cc;
        case 0x4898d4u: goto label_4898d4;
        case 0x48992cu: goto label_48992c;
        case 0x489994u: goto label_489994;
        case 0x4899c8u: goto label_4899c8;
        case 0x4899dcu: goto label_4899dc;
        case 0x4899ecu: goto label_4899ec;
        case 0x4899fcu: goto label_4899fc;
        case 0x489a2cu: goto label_489a2c;
        case 0x489a34u: goto label_489a34;
        case 0x489a3cu: goto label_489a3c;
        case 0x489a94u: goto label_489a94;
        case 0x489afcu: goto label_489afc;
        case 0x489b48u: goto label_489b48;
        case 0x489b68u: goto label_489b68;
        case 0x489b94u: goto label_489b94;
        case 0x489be0u: goto label_489be0;
        case 0x489be8u: goto label_489be8;
        case 0x489c0cu: goto label_489c0c;
        case 0x489c14u: goto label_489c14;
        case 0x489c6cu: goto label_489c6c;
        case 0x489c94u: goto label_489c94;
        case 0x489c9cu: goto label_489c9c;
        case 0x489cc4u: goto label_489cc4;
        case 0x489cccu: goto label_489ccc;
        case 0x489d24u: goto label_489d24;
        case 0x489d48u: goto label_489d48;
        case 0x489d68u: goto label_489d68;
        case 0x489dbcu: goto label_489dbc;
        case 0x489de4u: goto label_489de4;
        case 0x489decu: goto label_489dec;
        case 0x489e14u: goto label_489e14;
        case 0x489e1cu: goto label_489e1c;
        case 0x489e74u: goto label_489e74;
        case 0x489e9cu: goto label_489e9c;
        case 0x489ea4u: goto label_489ea4;
        case 0x489eccu: goto label_489ecc;
        case 0x489ed4u: goto label_489ed4;
        case 0x489f2cu: goto label_489f2c;
        case 0x489f50u: goto label_489f50;
        case 0x489f70u: goto label_489f70;
        default: break;
    }

    ctx->pc = 0x488c70u;

label_488c70:
    // 0x488c70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x488c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x488c74: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x488c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x488c78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x488c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x488c7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x488c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x488c80: 0x14a20024  bne         $a1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x488C80u;
    {
        const bool branch_taken_0x488c80 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x488C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488C80u;
        // 0x488c84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x488c80) {
            ctx->pc = 0x488D14u;
            goto label_488d14;
        }
    }
    ctx->pc = 0x488C88u;
    // 0x488c88: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x488C88u;
    {
        const bool branch_taken_0x488c88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x488C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488C88u;
        // 0x488c8c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x488c88) {
            ctx->pc = 0x488CE4u;
            goto label_488ce4;
        }
    }
    ctx->pc = 0x488C90u;
    // 0x488c90: 0x261047c8  addiu       $s0, $s0, 0x47C8
    ctx->pc = 0x488c90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18376));
    // 0x488c94: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x488C94u;
    SET_GPR_U32(ctx, 31, 0x488C9Cu);
    ctx->pc = 0x488C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488C94u;
    // 0x488c98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x488C94u, 0x488C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488C9Cu;
label_488c9c:
    // 0x488c9c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x488c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x488ca0: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x488ca0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x488ca4: 0x263147d8  addiu       $s1, $s1, 0x47D8
    ctx->pc = 0x488ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18392));
    // 0x488ca8: 0x2463b758  addiu       $v1, $v1, -0x48A8
    ctx->pc = 0x488ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948696));
    // 0x488cac: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x488cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x488cb0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x488CB0u;
    SET_GPR_U32(ctx, 31, 0x488CB8u);
    ctx->pc = 0x488CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488CB0u;
    // 0x488cb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x488CB0u, 0x488CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488CB8u;
label_488cb8:
    // 0x488cb8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x488cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x488cbc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x488cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x488cc0: 0x261047e8  addiu       $s0, $s0, 0x47E8
    ctx->pc = 0x488cc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18408));
    // 0x488cc4: 0x2463b6f0  addiu       $v1, $v1, -0x4910
    ctx->pc = 0x488cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948592));
    // 0x488cc8: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x488cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x488ccc: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x488CCCu;
    SET_GPR_U32(ctx, 31, 0x488CD4u);
    ctx->pc = 0x488CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488CCCu;
    // 0x488cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x488CCCu, 0x488CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488CD4u;
label_488cd4:
    // 0x488cd4: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x488cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x488cd8: 0x2463b688  addiu       $v1, $v1, -0x4978
    ctx->pc = 0x488cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948488));
    // 0x488cdc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x488CDCu;
    {
        const bool branch_taken_0x488cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x488CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488CDCu;
        // 0x488ce0: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x488cdc) {
            ctx->pc = 0x488D14u;
            goto label_488d14;
        }
    }
    ctx->pc = 0x488CE4u;
label_488ce4:
    // 0x488ce4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x488ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x488ce8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x488ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x488cec: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488CECu;
    SET_GPR_U32(ctx, 31, 0x488CF4u);
    ctx->pc = 0x488CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488CECu;
    // 0x488cf0: 0x248447e8  addiu       $a0, $a0, 0x47E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488CECu, 0x488CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488CF4u;
label_488cf4:
    // 0x488cf4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x488cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x488cf8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x488cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x488cfc: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488CFCu;
    SET_GPR_U32(ctx, 31, 0x488D04u);
    ctx->pc = 0x488D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488CFCu;
    // 0x488d00: 0x248447d8  addiu       $a0, $a0, 0x47D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488CFCu, 0x488D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488D04u;
label_488d04:
    // 0x488d04: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x488d04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x488d08: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x488d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x488d0c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488D0Cu;
    SET_GPR_U32(ctx, 31, 0x488D14u);
    ctx->pc = 0x488D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488D0Cu;
    // 0x488d10: 0x248447c8  addiu       $a0, $a0, 0x47C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488D0Cu, 0x488D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488D14u;
label_488d14:
    // 0x488d14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x488d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x488d18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x488d18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x488d1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488d20: 0x3e00008  jr          $ra
    ctx->pc = 0x488D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488D20u;
        // 0x488d24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488D28u;
    // 0x488d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488d2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488d30: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488D30u;
    SET_GPR_U32(ctx, 31, 0x488D38u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488D30u, 0x488D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488D38u;
label_488d38:
    // 0x488d38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x488D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488D3Cu;
        // 0x488d40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488D44u;
    // 0x488d44: 0x0  nop
    ctx->pc = 0x488d44u;
    // NOP
    // 0x488d48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488d4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488d50: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488D50u;
    SET_GPR_U32(ctx, 31, 0x488D58u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488D50u, 0x488D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488D58u;
label_488d58:
    // 0x488d58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x488D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488D5Cu;
        // 0x488d60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488D64u;
    // 0x488d64: 0x0  nop
    ctx->pc = 0x488d64u;
    // NOP
    // 0x488d68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488d6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488d70: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x488D70u;
    SET_GPR_U32(ctx, 31, 0x488D78u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x488D70u, 0x488D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488D78u;
label_488d78:
    // 0x488d78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x488D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488D7Cu;
        // 0x488d80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488D84u;
    // 0x488d84: 0x0  nop
    ctx->pc = 0x488d84u;
    // NOP
    // 0x488d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488d8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x488d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488d94: 0xc12231c  jal         func_488C70
    ctx->pc = 0x488D94u;
    SET_GPR_U32(ctx, 31, 0x488D9Cu);
    ctx->pc = 0x488D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488D94u;
    // 0x488d98: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x488C70u;
    goto label_488c70;
    ctx->pc = 0x488D9Cu;
label_488d9c:
    // 0x488d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488da0: 0x3e00008  jr          $ra
    ctx->pc = 0x488DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488DA0u;
        // 0x488da4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488DA8u;
    // 0x488da8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488dac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x488dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x488db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488db4: 0xc12231c  jal         func_488C70
    ctx->pc = 0x488DB4u;
    SET_GPR_U32(ctx, 31, 0x488DBCu);
    ctx->pc = 0x488DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488DB4u;
    // 0x488db8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x488C70u;
    goto label_488c70;
    ctx->pc = 0x488DBCu;
label_488dbc:
    // 0x488dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x488DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488DC0u;
        // 0x488dc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488DC8u;
    // 0x488dc8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x488dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x488dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x488DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488DCCu;
        // 0x488dd0: 0x244296a0  addiu       $v0, $v0, -0x6960 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488DD4u;
    // 0x488dd4: 0x0  nop
    ctx->pc = 0x488dd4u;
    // NOP
    // 0x488dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x488DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488DD8u;
        // 0x488ddc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488DE0u;
    // 0x488de0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x488de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x488de4: 0x3e00008  jr          $ra
    ctx->pc = 0x488DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488DE4u;
        // 0x488de8: 0x24425f28  addiu       $v0, $v0, 0x5F28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24360));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488DECu;
    // 0x488dec: 0x0  nop
    ctx->pc = 0x488decu;
    // NOP
    // 0x488df0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x488df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x488df4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488df4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488df8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x488df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x488dfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488e00: 0x24a55f28  addiu       $a1, $a1, 0x5F28
    ctx->pc = 0x488e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24360));
    // 0x488e04: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x488E04u;
    SET_GPR_U32(ctx, 31, 0x488E0Cu);
    ctx->pc = 0x488E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E04u;
    // 0x488e08: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x488E04u, 0x488E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E0Cu;
label_488e0c:
    // 0x488e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488e10: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x488e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x488e14: 0x3e00008  jr          $ra
    ctx->pc = 0x488E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488E14u;
        // 0x488e18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488E1Cu;
    // 0x488e1c: 0x0  nop
    ctx->pc = 0x488e1cu;
    // NOP
    // 0x488e20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x488e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x488e24: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x488e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x488e28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x488e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x488e2c: 0x24503548  addiu       $s0, $v0, 0x3548
    ctx->pc = 0x488e2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 13640));
    // 0x488e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488e34: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x488E34u;
    SET_GPR_U32(ctx, 31, 0x488E3Cu);
    ctx->pc = 0x488E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E34u;
    // 0x488e38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x488E34u, 0x488E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E3Cu;
label_488e3c:
    // 0x488e3c: 0xc1643d6  jal         func_590F58
    ctx->pc = 0x488E3Cu;
    SET_GPR_U32(ctx, 31, 0x488E44u);
    ctx->pc = 0x488E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E3Cu;
    // 0x488e40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x590F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x590F58u, 0x488E3Cu, 0x488E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E44u;
label_488e44:
    // 0x488e44: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x488E44u;
    SET_GPR_U32(ctx, 31, 0x488E4Cu);
    ctx->pc = 0x488E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E44u;
    // 0x488e48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x488E44u, 0x488E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E4Cu;
label_488e4c:
    // 0x488e4c: 0xc1632ac  jal         func_58CAB0
    ctx->pc = 0x488E4Cu;
    SET_GPR_U32(ctx, 31, 0x488E54u);
    ctx->pc = 0x488E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E4Cu;
    // 0x488e50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CAB0u, 0x488E4Cu, 0x488E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E54u;
label_488e54:
    // 0x488e54: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x488E54u;
    SET_GPR_U32(ctx, 31, 0x488E5Cu);
    ctx->pc = 0x488E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E54u;
    // 0x488e58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x488E54u, 0x488E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E5Cu;
label_488e5c:
    // 0x488e5c: 0xc162f4c  jal         func_58BD30
    ctx->pc = 0x488E5Cu;
    SET_GPR_U32(ctx, 31, 0x488E64u);
    ctx->pc = 0x488E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E5Cu;
    // 0x488e60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BD30u, 0x488E5Cu, 0x488E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E64u;
label_488e64:
    // 0x488e64: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x488E64u;
    SET_GPR_U32(ctx, 31, 0x488E6Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x488E64u, 0x488E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E6Cu;
label_488e6c:
    // 0x488e6c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x488e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x488e70: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x488E70u;
    {
        const bool branch_taken_0x488e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x488e70) {
            ctx->pc = 0x488E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x488E70u;
            // 0x488e74: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x488E8Cu;
            goto label_488e8c;
        }
    }
    ctx->pc = 0x488E78u;
    // 0x488e78: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x488E78u;
    SET_GPR_U32(ctx, 31, 0x488E80u);
    ctx->pc = 0x488E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E78u;
    // 0x488e7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x488E78u, 0x488E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E80u;
label_488e80:
    // 0x488e80: 0xc179d14  jal         func_5E7450
    ctx->pc = 0x488E80u;
    SET_GPR_U32(ctx, 31, 0x488E88u);
    ctx->pc = 0x488E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E80u;
    // 0x488e84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7450u, 0x488E80u, 0x488E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E88u;
label_488e88:
    // 0x488e88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x488e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_488e8c:
    // 0x488e8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488e94: 0x3e00008  jr          $ra
    ctx->pc = 0x488E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488E94u;
        // 0x488e98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488E9Cu;
    // 0x488e9c: 0x0  nop
    ctx->pc = 0x488e9cu;
    // NOP
    // 0x488ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488ea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488ea8: 0xc1643ee  jal         func_590FB8
    ctx->pc = 0x488EA8u;
    SET_GPR_U32(ctx, 31, 0x488EB0u);
    ctx->pc = 0x590FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x590FB8u, 0x488EA8u, 0x488EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488EB0u;
label_488eb0:
    // 0x488eb0: 0xc1632c0  jal         func_58CB00
    ctx->pc = 0x488EB0u;
    SET_GPR_U32(ctx, 31, 0x488EB8u);
    ctx->pc = 0x58CB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CB00u, 0x488EB0u, 0x488EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488EB8u;
label_488eb8:
    // 0x488eb8: 0xc162f54  jal         func_58BD50
    ctx->pc = 0x488EB8u;
    SET_GPR_U32(ctx, 31, 0x488EC0u);
    ctx->pc = 0x58BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BD50u, 0x488EB8u, 0x488EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488EC0u;
label_488ec0:
    // 0x488ec0: 0xc179d2c  jal         func_5E74B0
    ctx->pc = 0x488EC0u;
    SET_GPR_U32(ctx, 31, 0x488EC8u);
    ctx->pc = 0x5E74B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E74B0u, 0x488EC0u, 0x488EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488EC8u;
label_488ec8:
    // 0x488ec8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x488EC8u;
    {
        const bool branch_taken_0x488ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x488ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488EC8u;
        // 0x488ecc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x488ec8) {
            ctx->pc = 0x488EDCu;
            goto label_488edc;
        }
    }
    ctx->pc = 0x488ED0u;
    // 0x488ed0: 0xc179d20  jal         func_5E7480
    ctx->pc = 0x488ED0u;
    SET_GPR_U32(ctx, 31, 0x488ED8u);
    ctx->pc = 0x5E7480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7480u, 0x488ED0u, 0x488ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488ED8u;
label_488ed8:
    // 0x488ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488edc:
    // 0x488edc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x488EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488EE0u;
        // 0x488ee4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488EE8u;
    // 0x488ee8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x488ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x488eec: 0x3e00008  jr          $ra
    ctx->pc = 0x488EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488EECu;
        // 0x488ef0: 0x244296b0  addiu       $v0, $v0, -0x6950 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488EF4u;
    // 0x488ef4: 0x0  nop
    ctx->pc = 0x488ef4u;
    // NOP
    // 0x488ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x488EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488EF8u;
        // 0x488efc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488F00u;
    // 0x488f00: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x488f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x488f04: 0x3e00008  jr          $ra
    ctx->pc = 0x488F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488F04u;
        // 0x488f08: 0x24425f30  addiu       $v0, $v0, 0x5F30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488F0Cu;
    // 0x488f0c: 0x0  nop
    ctx->pc = 0x488f0cu;
    // NOP
    // 0x488f10: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x488f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x488f14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488f14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488f18: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x488f18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x488f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488f20: 0x24a5b7c0  addiu       $a1, $a1, -0x4840
    ctx->pc = 0x488f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948800));
    // 0x488f24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x488F24u;
    SET_GPR_U32(ctx, 31, 0x488F2Cu);
    ctx->pc = 0x488F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488F24u;
    // 0x488f28: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x488F24u, 0x488F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488F2Cu;
label_488f2c:
    // 0x488f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488f30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x488f30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x488f34: 0x3e00008  jr          $ra
    ctx->pc = 0x488F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488F34u;
        // 0x488f38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488F3Cu;
    // 0x488f3c: 0x0  nop
    ctx->pc = 0x488f3cu;
    // NOP
    // 0x488f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488f44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488f48: 0xc14756e  jal         func_51D5B8
    ctx->pc = 0x488F48u;
    SET_GPR_U32(ctx, 31, 0x488F50u);
    ctx->pc = 0x488F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488F48u;
    // 0x488f4c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5B8u, 0x488F48u, 0x488F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488F50u;
label_488f50:
    // 0x488f50: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x488f50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x488f54: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x488F54u;
    SET_GPR_U32(ctx, 31, 0x488F5Cu);
    ctx->pc = 0x488F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488F54u;
    // 0x488f58: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x488F54u, 0x488F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488F5Cu;
label_488f5c:
    // 0x488f5c: 0xc147310  jal         func_51CC40
    ctx->pc = 0x488F5Cu;
    SET_GPR_U32(ctx, 31, 0x488F64u);
    ctx->pc = 0x488F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488F5Cu;
    // 0x488f60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CC40u, 0x488F5Cu, 0x488F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488F64u;
label_488f64:
    // 0x488f64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488f68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x488F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488F6Cu;
        // 0x488f70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488F74u;
    // 0x488f74: 0x0  nop
    ctx->pc = 0x488f74u;
    // NOP
    // 0x488f78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488f7c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x488f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x488f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488f84: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x488F84u;
    SET_GPR_U32(ctx, 31, 0x488F8Cu);
    ctx->pc = 0x488F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488F84u;
    // 0x488f88: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x488F84u, 0x488F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488F8Cu;
label_488f8c:
    // 0x488f8c: 0xc14733e  jal         func_51CCF8
    ctx->pc = 0x488F8Cu;
    SET_GPR_U32(ctx, 31, 0x488F94u);
    ctx->pc = 0x488F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488F8Cu;
    // 0x488f90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CCF8u, 0x488F8Cu, 0x488F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488F94u;
label_488f94:
    // 0x488f94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488f98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x488F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488F9Cu;
        // 0x488fa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488FA4u;
    // 0x488fa4: 0x0  nop
    ctx->pc = 0x488fa4u;
    // NOP
    // 0x488fa8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x488fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x488fac: 0x3e00008  jr          $ra
    ctx->pc = 0x488FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488FACu;
        // 0x488fb0: 0x244296c8  addiu       $v0, $v0, -0x6938 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940360));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488FB4u;
    // 0x488fb4: 0x0  nop
    ctx->pc = 0x488fb4u;
    // NOP
    // 0x488fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x488FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488FB8u;
        // 0x488fbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488FC0u;
    // 0x488fc0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x488fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x488fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x488FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488FC4u;
        // 0x488fc8: 0x2442b7d8  addiu       $v0, $v0, -0x4828 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948824));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488FCCu;
    // 0x488fcc: 0x0  nop
    ctx->pc = 0x488fccu;
    // NOP
    // 0x488fd0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x488fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x488fd4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488fd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488fd8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x488fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x488fdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488fe0: 0x24a5b7e8  addiu       $a1, $a1, -0x4818
    ctx->pc = 0x488fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948840));
    // 0x488fe4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x488FE4u;
    SET_GPR_U32(ctx, 31, 0x488FECu);
    ctx->pc = 0x488FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488FE4u;
    // 0x488fe8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x488FE4u, 0x488FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488FECu;
label_488fec:
    // 0x488fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488ff0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x488ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x488ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x488FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488FF4u;
        // 0x488ff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488FFCu;
    // 0x488ffc: 0x0  nop
    ctx->pc = 0x488ffcu;
    // NOP
    // 0x489000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489004: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48900c: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x48900Cu;
    SET_GPR_U32(ctx, 31, 0x489014u);
    ctx->pc = 0x489010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48900Cu;
    // 0x489010: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x48900Cu, 0x489014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489014u;
label_489014:
    // 0x489014: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x489014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489018: 0xc160176  jal         func_5805D8
    ctx->pc = 0x489018u;
    SET_GPR_U32(ctx, 31, 0x489020u);
    ctx->pc = 0x48901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489018u;
    // 0x48901c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5805D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5805D8u, 0x489018u, 0x489020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489020u;
label_489020:
    // 0x489020: 0xc152a78  jal         func_54A9E0
    ctx->pc = 0x489020u;
    SET_GPR_U32(ctx, 31, 0x489028u);
    ctx->pc = 0x54A9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A9E0u, 0x489020u, 0x489028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489028u;
label_489028:
    // 0x489028: 0xc152a40  jal         func_54A900
    ctx->pc = 0x489028u;
    SET_GPR_U32(ctx, 31, 0x489030u);
    ctx->pc = 0x54A900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A900u, 0x489028u, 0x489030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489030u;
label_489030:
    // 0x489030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489038: 0x3e00008  jr          $ra
    ctx->pc = 0x489038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48903Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489038u;
        // 0x48903c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489040u;
    // 0x489040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489044: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48904c: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x48904Cu;
    SET_GPR_U32(ctx, 31, 0x489054u);
    ctx->pc = 0x489050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48904Cu;
    // 0x489050: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x48904Cu, 0x489054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489054u;
label_489054:
    // 0x489054: 0xc1601be  jal         func_5806F8
    ctx->pc = 0x489054u;
    SET_GPR_U32(ctx, 31, 0x48905Cu);
    ctx->pc = 0x489058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489054u;
    // 0x489058: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5806F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5806F8u, 0x489054u, 0x48905Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48905Cu;
label_48905c:
    // 0x48905c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48905cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489060: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489064: 0x3e00008  jr          $ra
    ctx->pc = 0x489064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489064u;
        // 0x489068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48906Cu;
    // 0x48906c: 0x0  nop
    ctx->pc = 0x48906cu;
    // NOP
    // 0x489070: 0x278287c8  addiu       $v0, $gp, -0x7838
    ctx->pc = 0x489070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936520));
    // 0x489074: 0x3e00008  jr          $ra
    ctx->pc = 0x489074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48907Cu;
    // 0x48907c: 0x0  nop
    ctx->pc = 0x48907cu;
    // NOP
    // 0x489080: 0x3e00008  jr          $ra
    ctx->pc = 0x489080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489080u;
        // 0x489084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489088u;
    // 0x489088: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x489088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48908c: 0x3e00008  jr          $ra
    ctx->pc = 0x48908Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48908Cu;
        // 0x489090: 0x2442b7f8  addiu       $v0, $v0, -0x4808 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948856));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48908Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489094u;
    // 0x489094: 0x0  nop
    ctx->pc = 0x489094u;
    // NOP
    // 0x489098: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48909c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48909cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4890a0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4890a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4890a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4890a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4890a8: 0x24a5b7f8  addiu       $a1, $a1, -0x4808
    ctx->pc = 0x4890a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948856));
    // 0x4890ac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4890ACu;
    SET_GPR_U32(ctx, 31, 0x4890B4u);
    ctx->pc = 0x4890B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4890ACu;
    // 0x4890b0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4890ACu, 0x4890B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4890B4u;
label_4890b4:
    // 0x4890b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4890b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4890b8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4890b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4890bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4890BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4890C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4890BCu;
        // 0x4890c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4890BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4890C4u;
    // 0x4890c4: 0x0  nop
    ctx->pc = 0x4890c4u;
    // NOP
    // 0x4890c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4890c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4890cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4890ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4890d0: 0xc15fadc  jal         func_57EB70
    ctx->pc = 0x4890D0u;
    SET_GPR_U32(ctx, 31, 0x4890D8u);
    ctx->pc = 0x4890D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4890D0u;
    // 0x4890d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57EB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EB70u, 0x4890D0u, 0x4890D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4890D8u;
label_4890d8:
    // 0x4890d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4890d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4890dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4890dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4890e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4890E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4890E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4890E0u;
        // 0x4890e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4890E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4890E8u;
    // 0x4890e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4890e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4890ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4890ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4890f0: 0xc15fb34  jal         func_57ECD0
    ctx->pc = 0x4890F0u;
    SET_GPR_U32(ctx, 31, 0x4890F8u);
    ctx->pc = 0x57ECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57ECD0u, 0x4890F0u, 0x4890F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4890F8u;
label_4890f8:
    // 0x4890f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4890f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4890fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4890fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489100: 0x3e00008  jr          $ra
    ctx->pc = 0x489100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489100u;
        // 0x489104: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489108u;
    // 0x489108: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48910c: 0x3e00008  jr          $ra
    ctx->pc = 0x48910Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48910Cu;
        // 0x489110: 0x244296e8  addiu       $v0, $v0, -0x6918 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940392));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48910Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489114u;
    // 0x489114: 0x0  nop
    ctx->pc = 0x489114u;
    // NOP
    // 0x489118: 0x3e00008  jr          $ra
    ctx->pc = 0x489118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489118u;
        // 0x48911c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489120u;
    // 0x489120: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x489120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x489124: 0x3e00008  jr          $ra
    ctx->pc = 0x489124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489124u;
        // 0x489128: 0x24425f40  addiu       $v0, $v0, 0x5F40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48912Cu;
    // 0x48912c: 0x0  nop
    ctx->pc = 0x48912cu;
    // NOP
    // 0x489130: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489134: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489134u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489138: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x489138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48913c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48913cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489140: 0x24a55f48  addiu       $a1, $a1, 0x5F48
    ctx->pc = 0x489140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24392));
    // 0x489144: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x489144u;
    SET_GPR_U32(ctx, 31, 0x48914Cu);
    ctx->pc = 0x489148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489144u;
    // 0x489148: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x489144u, 0x48914Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48914Cu;
label_48914c:
    // 0x48914c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48914cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489150: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x489150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x489154: 0x3e00008  jr          $ra
    ctx->pc = 0x489154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489154u;
        // 0x489158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48915Cu;
    // 0x48915c: 0x0  nop
    ctx->pc = 0x48915cu;
    // NOP
    // 0x489160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489164: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489168: 0xc14ea5c  jal         func_53A970
    ctx->pc = 0x489168u;
    SET_GPR_U32(ctx, 31, 0x489170u);
    ctx->pc = 0x53A970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A970u, 0x489168u, 0x489170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489170u;
label_489170:
    // 0x489170: 0xc14eaca  jal         func_53AB28
    ctx->pc = 0x489170u;
    SET_GPR_U32(ctx, 31, 0x489178u);
    ctx->pc = 0x53AB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AB28u, 0x489170u, 0x489178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489178u;
label_489178:
    // 0x489178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48917c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48917cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489180: 0x3e00008  jr          $ra
    ctx->pc = 0x489180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489180u;
        // 0x489184: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489188u;
    // 0x489188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48918c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48918cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489190: 0xc14eadc  jal         func_53AB70
    ctx->pc = 0x489190u;
    SET_GPR_U32(ctx, 31, 0x489198u);
    ctx->pc = 0x53AB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AB70u, 0x489190u, 0x489198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489198u;
label_489198:
    // 0x489198: 0xc14e914  jal         func_53A450
    ctx->pc = 0x489198u;
    SET_GPR_U32(ctx, 31, 0x4891A0u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x489198u, 0x4891A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4891A0u;
label_4891a0:
    // 0x4891a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4891A0u;
    {
        const bool branch_taken_0x4891a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4891A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4891A0u;
        // 0x4891a4: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4891a0) {
            ctx->pc = 0x4891B8u;
            goto label_4891b8;
        }
    }
    ctx->pc = 0x4891A8u;
    // 0x4891a8: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x4891A8u;
    SET_GPR_U32(ctx, 31, 0x4891B0u);
    ctx->pc = 0x4891ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4891A8u;
    // 0x4891ac: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x4891A8u, 0x4891B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4891B0u;
label_4891b0:
    // 0x4891b0: 0xc160b9e  jal         func_582E78
    ctx->pc = 0x4891B0u;
    SET_GPR_U32(ctx, 31, 0x4891B8u);
    ctx->pc = 0x4891B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4891B0u;
    // 0x4891b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582E78u, 0x4891B0u, 0x4891B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4891B8u;
label_4891b8:
    // 0x4891b8: 0xc14ea6a  jal         func_53A9A8
    ctx->pc = 0x4891B8u;
    SET_GPR_U32(ctx, 31, 0x4891C0u);
    ctx->pc = 0x53A9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A9A8u, 0x4891B8u, 0x4891C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4891C0u;
label_4891c0:
    // 0x4891c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4891c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4891c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4891c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4891c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4891C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4891CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4891C8u;
        // 0x4891cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4891C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4891D0u;
    // 0x4891d0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4891d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4891d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4891D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4891D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4891D4u;
        // 0x4891d8: 0x24429710  addiu       $v0, $v0, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4891D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4891DCu;
    // 0x4891dc: 0x0  nop
    ctx->pc = 0x4891dcu;
    // NOP
    // 0x4891e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4891E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4891E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4891E0u;
        // 0x4891e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4891E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4891E8u;
    // 0x4891e8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4891e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4891ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4891ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4891F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4891ECu;
        // 0x4891f0: 0x24425f50  addiu       $v0, $v0, 0x5F50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4891ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4891F4u;
    // 0x4891f4: 0x0  nop
    ctx->pc = 0x4891f4u;
    // NOP
    // 0x4891f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4891f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4891fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4891fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489200: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x489200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x489204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489208: 0x24a55f50  addiu       $a1, $a1, 0x5F50
    ctx->pc = 0x489208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24400));
    // 0x48920c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48920Cu;
    SET_GPR_U32(ctx, 31, 0x489214u);
    ctx->pc = 0x489210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48920Cu;
    // 0x489210: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48920Cu, 0x489214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489214u;
label_489214:
    // 0x489214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489218: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x489218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48921c: 0x3e00008  jr          $ra
    ctx->pc = 0x48921Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48921Cu;
        // 0x489220: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48921Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489224u;
    // 0x489224: 0x0  nop
    ctx->pc = 0x489224u;
    // NOP
    // 0x489228: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48922c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x48922cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x489230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489234: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x489234u;
    SET_GPR_U32(ctx, 31, 0x48923Cu);
    ctx->pc = 0x489238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489234u;
    // 0x489238: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x489234u, 0x48923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48923Cu;
label_48923c:
    // 0x48923c: 0xc15e410  jal         func_579040
    ctx->pc = 0x48923Cu;
    SET_GPR_U32(ctx, 31, 0x489244u);
    ctx->pc = 0x489240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48923Cu;
    // 0x489240: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x579040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579040u, 0x48923Cu, 0x489244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489244u;
label_489244:
    // 0x489244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48924c: 0x3e00008  jr          $ra
    ctx->pc = 0x48924Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48924Cu;
        // 0x489250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48924Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489254u;
    // 0x489254: 0x0  nop
    ctx->pc = 0x489254u;
    // NOP
    // 0x489258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48925c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48925cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489260: 0xc15e464  jal         func_579190
    ctx->pc = 0x489260u;
    SET_GPR_U32(ctx, 31, 0x489268u);
    ctx->pc = 0x579190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579190u, 0x489260u, 0x489268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489268u;
label_489268:
    // 0x489268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48926c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48926cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489270: 0x3e00008  jr          $ra
    ctx->pc = 0x489270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489270u;
        // 0x489274: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489278u;
    // 0x489278: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48927c: 0x3e00008  jr          $ra
    ctx->pc = 0x48927Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48927Cu;
        // 0x489280: 0x24429720  addiu       $v0, $v0, -0x68E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48927Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489284u;
    // 0x489284: 0x0  nop
    ctx->pc = 0x489284u;
    // NOP
    // 0x489288: 0x3e00008  jr          $ra
    ctx->pc = 0x489288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48928Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489288u;
        // 0x48928c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489290u;
    // 0x489290: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x489290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x489294: 0x3e00008  jr          $ra
    ctx->pc = 0x489294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489294u;
        // 0x489298: 0x24425f58  addiu       $v0, $v0, 0x5F58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24408));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48929Cu;
    // 0x48929c: 0x0  nop
    ctx->pc = 0x48929cu;
    // NOP
    // 0x4892a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4892a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4892a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4892a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4892a8: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x4892a8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x4892ac: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4892ACu;
    {
        const bool branch_taken_0x4892ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4892B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4892ACu;
        // 0x4892b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4892ac) {
            ctx->pc = 0x4892D8u;
            goto label_4892d8;
        }
    }
    ctx->pc = 0x4892B4u;
    // 0x4892b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4892b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4892b8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x4892b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x4892bc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4892BCu;
    {
        const bool branch_taken_0x4892bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4892bc) {
            ctx->pc = 0x4892C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4892BCu;
            // 0x4892c0: 0xa38087e6  sb          $zero, -0x781A($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294936550), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4892DCu;
            goto label_4892dc;
        }
    }
    ctx->pc = 0x4892C4u;
    // 0x4892c4: 0xc14f0b4  jal         func_53C2D0
    ctx->pc = 0x4892C4u;
    SET_GPR_U32(ctx, 31, 0x4892CCu);
    ctx->pc = 0x53C2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C2D0u, 0x4892C4u, 0x4892CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4892CCu;
label_4892cc:
    // 0x4892cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4892ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4892d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4892D0u;
    {
        const bool branch_taken_0x4892d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4892D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4892D0u;
        // 0x4892d4: 0xa38287e6  sb          $v0, -0x781A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294936550), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4892d0) {
            ctx->pc = 0x4892DCu;
            goto label_4892dc;
        }
    }
    ctx->pc = 0x4892D8u;
label_4892d8:
    // 0x4892d8: 0xa38087e6  sb          $zero, -0x781A($gp)
    ctx->pc = 0x4892d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936550), (uint8_t)GPR_U32(ctx, 0));
label_4892dc:
    // 0x4892dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4892dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4892e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4892e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4892e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4892E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4892E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4892E4u;
        // 0x4892e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4892E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4892ECu;
    // 0x4892ec: 0x0  nop
    ctx->pc = 0x4892ecu;
    // NOP
    // 0x4892f0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4892f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4892f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4892f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4892f8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4892f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4892fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4892fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489300: 0x24a55f20  addiu       $a1, $a1, 0x5F20
    ctx->pc = 0x489300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24352));
    // 0x489304: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x489304u;
    SET_GPR_U32(ctx, 31, 0x48930Cu);
    ctx->pc = 0x489308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489304u;
    // 0x489308: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x489304u, 0x48930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48930Cu;
label_48930c:
    // 0x48930c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48930cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489310: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x489310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x489314: 0x3e00008  jr          $ra
    ctx->pc = 0x489314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489314u;
        // 0x489318: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48931Cu;
    // 0x48931c: 0x0  nop
    ctx->pc = 0x48931cu;
    // NOP
    // 0x489320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489324: 0x938287e6  lbu         $v0, -0x781A($gp)
    ctx->pc = 0x489324u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936550)));
    // 0x489328: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x489328u;
    {
        const bool branch_taken_0x489328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489328u;
        // 0x48932c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489328) {
            ctx->pc = 0x48933Cu;
            goto label_48933c;
        }
    }
    ctx->pc = 0x489330u;
    // 0x489330: 0xc14f0c4  jal         func_53C310
    ctx->pc = 0x489330u;
    SET_GPR_U32(ctx, 31, 0x489338u);
    ctx->pc = 0x53C310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C310u, 0x489330u, 0x489338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489338u;
label_489338:
    // 0x489338: 0xa38087e6  sb          $zero, -0x781A($gp)
    ctx->pc = 0x489338u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936550), (uint8_t)GPR_U32(ctx, 0));
label_48933c:
    // 0x48933c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48933cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489344: 0x3e00008  jr          $ra
    ctx->pc = 0x489344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489344u;
        // 0x489348: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48934Cu;
    // 0x48934c: 0x0  nop
    ctx->pc = 0x48934cu;
    // NOP
    // 0x489350: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x489354: 0x3e00008  jr          $ra
    ctx->pc = 0x489354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489354u;
        // 0x489358: 0x24429748  addiu       $v0, $v0, -0x68B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940488));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48935Cu;
    // 0x48935c: 0x0  nop
    ctx->pc = 0x48935cu;
    // NOP
    // 0x489360: 0x3e00008  jr          $ra
    ctx->pc = 0x489360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489360u;
        // 0x489364: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489368u;
    // 0x489368: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x489368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48936c: 0x3e00008  jr          $ra
    ctx->pc = 0x48936Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48936Cu;
        // 0x489370: 0x24425f60  addiu       $v0, $v0, 0x5F60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48936Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489374u;
    // 0x489374: 0x0  nop
    ctx->pc = 0x489374u;
    // NOP
    // 0x489378: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48937c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48937cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489380: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x489380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x489384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489388: 0x24a55f60  addiu       $a1, $a1, 0x5F60
    ctx->pc = 0x489388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24416));
    // 0x48938c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48938Cu;
    SET_GPR_U32(ctx, 31, 0x489394u);
    ctx->pc = 0x489390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48938Cu;
    // 0x489390: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48938Cu, 0x489394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489394u;
label_489394:
    // 0x489394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489398: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x489398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48939c: 0x3e00008  jr          $ra
    ctx->pc = 0x48939Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4893A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48939Cu;
        // 0x4893a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48939Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4893A4u;
    // 0x4893a4: 0x0  nop
    ctx->pc = 0x4893a4u;
    // NOP
    // 0x4893a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4893a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4893ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4893acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4893b0: 0xc1622b6  jal         func_588AD8
    ctx->pc = 0x4893B0u;
    SET_GPR_U32(ctx, 31, 0x4893B8u);
    ctx->pc = 0x588AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588AD8u, 0x4893B0u, 0x4893B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4893B8u;
label_4893b8:
    // 0x4893b8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4893b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4893bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4893bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4893c0: 0x24a5b808  addiu       $a1, $a1, -0x47F8
    ctx->pc = 0x4893c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948872));
    // 0x4893c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4893C4u;
    SET_GPR_U32(ctx, 31, 0x4893CCu);
    ctx->pc = 0x4893C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4893C4u;
    // 0x4893c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4893C4u, 0x4893CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4893CCu;
label_4893cc:
    // 0x4893cc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4893ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4893d0: 0xc162308  jal         func_588C20
    ctx->pc = 0x4893D0u;
    SET_GPR_U32(ctx, 31, 0x4893D8u);
    ctx->pc = 0x4893D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4893D0u;
    // 0x4893d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588C20u, 0x4893D0u, 0x4893D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4893D8u;
label_4893d8:
    // 0x4893d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4893d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4893dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4893dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4893e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4893E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4893E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4893E0u;
        // 0x4893e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4893E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4893E8u;
    // 0x4893e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4893e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4893ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4893ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4893f0: 0xc162378  jal         func_588DE0
    ctx->pc = 0x4893F0u;
    SET_GPR_U32(ctx, 31, 0x4893F8u);
    ctx->pc = 0x588DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588DE0u, 0x4893F0u, 0x4893F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4893F8u;
label_4893f8:
    // 0x4893f8: 0xc1622c4  jal         func_588B10
    ctx->pc = 0x4893F8u;
    SET_GPR_U32(ctx, 31, 0x489400u);
    ctx->pc = 0x588B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588B10u, 0x4893F8u, 0x489400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489400u;
label_489400:
    // 0x489400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489404: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489408: 0x3e00008  jr          $ra
    ctx->pc = 0x489408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489408u;
        // 0x48940c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489410u;
    // 0x489410: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x489414: 0x3e00008  jr          $ra
    ctx->pc = 0x489414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489414u;
        // 0x489418: 0x24429760  addiu       $v0, $v0, -0x68A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48941Cu;
    // 0x48941c: 0x0  nop
    ctx->pc = 0x48941cu;
    // NOP
    // 0x489420: 0x3e00008  jr          $ra
    ctx->pc = 0x489420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489420u;
        // 0x489424: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489428u;
    // 0x489428: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x489428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48942c: 0x3e00008  jr          $ra
    ctx->pc = 0x48942Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48942Cu;
        // 0x489430: 0x2442b830  addiu       $v0, $v0, -0x47D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948912));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48942Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489434u;
    // 0x489434: 0x0  nop
    ctx->pc = 0x489434u;
    // NOP
    // 0x489438: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48943c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48943cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489440: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x489440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x489444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489448: 0x24a5b840  addiu       $a1, $a1, -0x47C0
    ctx->pc = 0x489448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948928));
    // 0x48944c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48944Cu;
    SET_GPR_U32(ctx, 31, 0x489454u);
    ctx->pc = 0x489450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48944Cu;
    // 0x489450: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48944Cu, 0x489454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489454u;
label_489454:
    // 0x489454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489458: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x489458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48945c: 0x3e00008  jr          $ra
    ctx->pc = 0x48945Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48945Cu;
        // 0x489460: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48945Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489464u;
    // 0x489464: 0x0  nop
    ctx->pc = 0x489464u;
    // NOP
    // 0x489468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48946c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48946cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489470: 0xc1a034a  jal         func_680D28
    ctx->pc = 0x489470u;
    SET_GPR_U32(ctx, 31, 0x489478u);
    ctx->pc = 0x680D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680D28u, 0x489470u, 0x489478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489478u;
label_489478:
    // 0x489478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48947c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48947cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489480: 0x3e00008  jr          $ra
    ctx->pc = 0x489480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489480u;
        // 0x489484: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489488u;
    // 0x489488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48948c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48948cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489490: 0xc1a0374  jal         func_680DD0
    ctx->pc = 0x489490u;
    SET_GPR_U32(ctx, 31, 0x489498u);
    ctx->pc = 0x680DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680DD0u, 0x489490u, 0x489498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489498u;
label_489498:
    // 0x489498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48949c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48949cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4894a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4894A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4894A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4894A0u;
        // 0x4894a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4894A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4894A8u;
    // 0x4894a8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4894a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4894ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4894ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4894B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4894ACu;
        // 0x4894b0: 0x24429770  addiu       $v0, $v0, -0x6890 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4894ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4894B4u;
    // 0x4894b4: 0x0  nop
    ctx->pc = 0x4894b4u;
    // NOP
    // 0x4894b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4894B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4894BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4894B8u;
        // 0x4894bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4894B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4894C0u;
    // 0x4894c0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4894c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4894c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4894C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4894C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4894C4u;
        // 0x4894c8: 0x24425f68  addiu       $v0, $v0, 0x5F68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24424));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4894C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4894CCu;
    // 0x4894cc: 0x0  nop
    ctx->pc = 0x4894ccu;
    // NOP
    // 0x4894d0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4894d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4894d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4894d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4894d8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4894d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4894dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4894dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4894e0: 0x24a55f68  addiu       $a1, $a1, 0x5F68
    ctx->pc = 0x4894e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24424));
    // 0x4894e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4894E4u;
    SET_GPR_U32(ctx, 31, 0x4894ECu);
    ctx->pc = 0x4894E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4894E4u;
    // 0x4894e8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4894E4u, 0x4894ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4894ECu;
label_4894ec:
    // 0x4894ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4894ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4894f0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4894f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4894f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4894F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4894F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4894F4u;
        // 0x4894f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4894F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4894FCu;
    // 0x4894fc: 0x0  nop
    ctx->pc = 0x4894fcu;
    // NOP
    // 0x489500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489504: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x489504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x489508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48950c: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x48950Cu;
    SET_GPR_U32(ctx, 31, 0x489514u);
    ctx->pc = 0x489510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48950Cu;
    // 0x489510: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x48950Cu, 0x489514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489514u;
label_489514:
    // 0x489514: 0xc15eae2  jal         func_57AB88
    ctx->pc = 0x489514u;
    SET_GPR_U32(ctx, 31, 0x48951Cu);
    ctx->pc = 0x489518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489514u;
    // 0x489518: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57AB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57AB88u, 0x489514u, 0x48951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48951Cu;
label_48951c:
    // 0x48951c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48951cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489520: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489524: 0x3e00008  jr          $ra
    ctx->pc = 0x489524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489524u;
        // 0x489528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48952Cu;
    // 0x48952c: 0x0  nop
    ctx->pc = 0x48952cu;
    // NOP
    // 0x489530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489538: 0xc15eb2e  jal         func_57ACB8
    ctx->pc = 0x489538u;
    SET_GPR_U32(ctx, 31, 0x489540u);
    ctx->pc = 0x57ACB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57ACB8u, 0x489538u, 0x489540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489540u;
label_489540:
    // 0x489540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489544: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489548: 0x3e00008  jr          $ra
    ctx->pc = 0x489548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489548u;
        // 0x48954c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489550u;
    // 0x489550: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x489554: 0x3e00008  jr          $ra
    ctx->pc = 0x489554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489554u;
        // 0x489558: 0x24429780  addiu       $v0, $v0, -0x6880 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48955Cu;
    // 0x48955c: 0x0  nop
    ctx->pc = 0x48955cu;
    // NOP
    // 0x489560: 0x3e00008  jr          $ra
    ctx->pc = 0x489560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489560u;
        // 0x489564: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489568u;
    // 0x489568: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x489568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48956c: 0x3e00008  jr          $ra
    ctx->pc = 0x48956Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48956Cu;
        // 0x489570: 0x24425f70  addiu       $v0, $v0, 0x5F70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48956Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489574u;
    // 0x489574: 0x0  nop
    ctx->pc = 0x489574u;
    // NOP
    // 0x489578: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48957c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48957cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489580: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x489580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x489584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489588: 0x24a5b850  addiu       $a1, $a1, -0x47B0
    ctx->pc = 0x489588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948944));
    // 0x48958c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48958Cu;
    SET_GPR_U32(ctx, 31, 0x489594u);
    ctx->pc = 0x489590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48958Cu;
    // 0x489590: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48958Cu, 0x489594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489594u;
label_489594:
    // 0x489594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489598: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x489598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48959c: 0x3e00008  jr          $ra
    ctx->pc = 0x48959Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4895A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48959Cu;
        // 0x4895a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48959Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4895A4u;
    // 0x4895a4: 0x0  nop
    ctx->pc = 0x4895a4u;
    // NOP
    // 0x4895a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4895a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4895ac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4895acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4895b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4895b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4895b4: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x4895B4u;
    SET_GPR_U32(ctx, 31, 0x4895BCu);
    ctx->pc = 0x4895B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4895B4u;
    // 0x4895b8: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x4895B4u, 0x4895BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4895BCu;
label_4895bc:
    // 0x4895bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4895bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4895c0: 0xc162778  jal         func_589DE0
    ctx->pc = 0x4895C0u;
    SET_GPR_U32(ctx, 31, 0x4895C8u);
    ctx->pc = 0x4895C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4895C0u;
    // 0x4895c4: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589DE0u, 0x4895C0u, 0x4895C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4895C8u;
label_4895c8:
    // 0x4895c8: 0xc14f956  jal         func_53E558
    ctx->pc = 0x4895C8u;
    SET_GPR_U32(ctx, 31, 0x4895D0u);
    ctx->pc = 0x4895CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4895C8u;
    // 0x4895cc: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53E558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53E558u, 0x4895C8u, 0x4895D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4895D0u;
label_4895d0:
    // 0x4895d0: 0xc152460  jal         func_549180
    ctx->pc = 0x4895D0u;
    SET_GPR_U32(ctx, 31, 0x4895D8u);
    ctx->pc = 0x549180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549180u, 0x4895D0u, 0x4895D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4895D8u;
label_4895d8:
    // 0x4895d8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4895d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4895dc: 0xc11ae80  jal         func_46BA00
    ctx->pc = 0x4895DCu;
    SET_GPR_U32(ctx, 31, 0x4895E4u);
    ctx->pc = 0x4895E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4895DCu;
    // 0x4895e0: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA00u, 0x4895DCu, 0x4895E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4895E4u;
label_4895e4:
    // 0x4895e4: 0xc1dbbac  jal         func_76EEB0
    ctx->pc = 0x4895E4u;
    SET_GPR_U32(ctx, 31, 0x4895ECu);
    ctx->pc = 0x4895E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4895E4u;
    // 0x4895e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76EEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76EEB0u, 0x4895E4u, 0x4895ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4895ECu;
label_4895ec:
    // 0x4895ec: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4895ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x4895f0: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x4895F0u;
    SET_GPR_U32(ctx, 31, 0x4895F8u);
    ctx->pc = 0x4895F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4895F0u;
    // 0x4895f4: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x4895F0u, 0x4895F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4895F8u;
label_4895f8:
    // 0x4895f8: 0xc162b88  jal         func_58AE20
    ctx->pc = 0x4895F8u;
    SET_GPR_U32(ctx, 31, 0x489600u);
    ctx->pc = 0x4895FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4895F8u;
    // 0x4895fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AE20u, 0x4895F8u, 0x489600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489600u;
label_489600:
    // 0x489600: 0xc1629c6  jal         func_58A718
    ctx->pc = 0x489600u;
    SET_GPR_U32(ctx, 31, 0x489608u);
    ctx->pc = 0x58A718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A718u, 0x489600u, 0x489608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489608u;
label_489608:
    // 0x489608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48960c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48960cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489610: 0x3e00008  jr          $ra
    ctx->pc = 0x489610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489610u;
        // 0x489614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489618u;
    // 0x489618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48961c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48961cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489620: 0xc152482  jal         func_549208
    ctx->pc = 0x489620u;
    SET_GPR_U32(ctx, 31, 0x489628u);
    ctx->pc = 0x549208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549208u, 0x489620u, 0x489628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489628u;
label_489628:
    // 0x489628: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489628u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48962c: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x48962Cu;
    SET_GPR_U32(ctx, 31, 0x489634u);
    ctx->pc = 0x489630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48962Cu;
    // 0x489630: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x48962Cu, 0x489634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489634u;
label_489634:
    // 0x489634: 0xc162872  jal         func_58A1C8
    ctx->pc = 0x489634u;
    SET_GPR_U32(ctx, 31, 0x48963Cu);
    ctx->pc = 0x489638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489634u;
    // 0x489638: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A1C8u, 0x489634u, 0x48963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48963Cu;
label_48963c:
    // 0x48963c: 0xc14f98a  jal         func_53E628
    ctx->pc = 0x48963Cu;
    SET_GPR_U32(ctx, 31, 0x489644u);
    ctx->pc = 0x53E628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53E628u, 0x48963Cu, 0x489644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489644u;
label_489644:
    // 0x489644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489648: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48964c: 0x3e00008  jr          $ra
    ctx->pc = 0x48964Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48964Cu;
        // 0x489650: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48964Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489654u;
    // 0x489654: 0x0  nop
    ctx->pc = 0x489654u;
    // NOP
    // 0x489658: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48965c: 0x3e00008  jr          $ra
    ctx->pc = 0x48965Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48965Cu;
        // 0x489660: 0x244297c0  addiu       $v0, $v0, -0x6840 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48965Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489664u;
    // 0x489664: 0x0  nop
    ctx->pc = 0x489664u;
    // NOP
    // 0x489668: 0x3e00008  jr          $ra
    ctx->pc = 0x489668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489668u;
        // 0x48966c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489670u;
    // 0x489670: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x489670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x489674: 0x3e00008  jr          $ra
    ctx->pc = 0x489674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489674u;
        // 0x489678: 0x2442b868  addiu       $v0, $v0, -0x4798 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948968));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48967Cu;
    // 0x48967c: 0x0  nop
    ctx->pc = 0x48967cu;
    // NOP
    // 0x489680: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489684: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489684u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489688: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x489688u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48968c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48968cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489690: 0x24a5b878  addiu       $a1, $a1, -0x4788
    ctx->pc = 0x489690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948984));
    // 0x489694: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x489694u;
    SET_GPR_U32(ctx, 31, 0x48969Cu);
    ctx->pc = 0x489698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489694u;
    // 0x489698: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x489694u, 0x48969Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48969Cu;
label_48969c:
    // 0x48969c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48969cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4896a0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4896a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4896a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4896A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4896A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4896A4u;
        // 0x4896a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4896A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4896ACu;
    // 0x4896ac: 0x0  nop
    ctx->pc = 0x4896acu;
    // NOP
    // 0x4896b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4896b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4896b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4896b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4896b8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4896b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x4896bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4896BCu;
    {
        const bool branch_taken_0x4896bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4896C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4896BCu;
        // 0x4896c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4896bc) {
            ctx->pc = 0x4896D4u;
            goto label_4896d4;
        }
    }
    ctx->pc = 0x4896C4u;
    // 0x4896c4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4896C4u;
    SET_GPR_U32(ctx, 31, 0x4896CCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4896C4u, 0x4896CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4896CCu;
label_4896cc:
    // 0x4896cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4896CCu;
    {
        const bool branch_taken_0x4896cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4896D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4896CCu;
        // 0x4896d0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4896cc) {
            ctx->pc = 0x4896DCu;
            goto label_4896dc;
        }
    }
    ctx->pc = 0x4896D4u;
label_4896d4:
    // 0x4896d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4896d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4896d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4896d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4896dc:
    // 0x4896dc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4896DCu;
    {
        const bool branch_taken_0x4896dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4896E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4896DCu;
        // 0x4896e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4896dc) {
            ctx->pc = 0x489724u;
            goto label_489724;
        }
    }
    ctx->pc = 0x4896E4u;
    // 0x4896e4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4896e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x4896e8: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x4896e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x4896ec: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4896ECu;
    {
        const bool branch_taken_0x4896ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4896F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4896ECu;
        // 0x4896f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4896ec) {
            ctx->pc = 0x489728u;
            goto label_489728;
        }
    }
    ctx->pc = 0x4896F4u;
    // 0x4896f4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4896f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4896f8: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x4896f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x4896fc: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x4896FCu;
    SET_GPR_U32(ctx, 31, 0x489704u);
    ctx->pc = 0x489700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4896FCu;
    // 0x489700: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x4896FCu, 0x489704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489704u;
label_489704:
    // 0x489704: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x489704u;
    {
        const bool branch_taken_0x489704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x489708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489704u;
        // 0x489708: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489704) {
            ctx->pc = 0x489724u;
            goto label_489724;
        }
    }
    ctx->pc = 0x48970Cu;
    // 0x48970c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48970cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489710: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489710u;
    SET_GPR_U32(ctx, 31, 0x489718u);
    ctx->pc = 0x489714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489710u;
    // 0x489714: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489710u, 0x489718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489718u;
label_489718:
    // 0x489718: 0xc152732  jal         func_549CC8
    ctx->pc = 0x489718u;
    SET_GPR_U32(ctx, 31, 0x489720u);
    ctx->pc = 0x48971Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489718u;
    // 0x48971c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549CC8u, 0x489718u, 0x489720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489720u;
label_489720:
    // 0x489720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_489724:
    // 0x489724: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_489728:
    // 0x489728: 0x3e00008  jr          $ra
    ctx->pc = 0x489728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489728u;
        // 0x48972c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489730u;
    // 0x489730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489734: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48973c: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x48973Cu;
    SET_GPR_U32(ctx, 31, 0x489744u);
    ctx->pc = 0x489740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48973Cu;
    // 0x489740: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x48973Cu, 0x489744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489744u;
label_489744:
    // 0x489744: 0xc15275e  jal         func_549D78
    ctx->pc = 0x489744u;
    SET_GPR_U32(ctx, 31, 0x48974Cu);
    ctx->pc = 0x489748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489744u;
    // 0x489748: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549D78u, 0x489744u, 0x48974Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48974Cu;
label_48974c:
    // 0x48974c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48974cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489754: 0x3e00008  jr          $ra
    ctx->pc = 0x489754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489754u;
        // 0x489758: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48975Cu;
    // 0x48975c: 0x0  nop
    ctx->pc = 0x48975cu;
    // NOP
    // 0x489760: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x489764: 0x3e00008  jr          $ra
    ctx->pc = 0x489764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489764u;
        // 0x489768: 0x244297f0  addiu       $v0, $v0, -0x6810 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48976Cu;
    // 0x48976c: 0x0  nop
    ctx->pc = 0x48976cu;
    // NOP
    // 0x489770: 0x3e00008  jr          $ra
    ctx->pc = 0x489770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489770u;
        // 0x489774: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489778u;
    // 0x489778: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x489778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48977c: 0x3e00008  jr          $ra
    ctx->pc = 0x48977Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48977Cu;
        // 0x489780: 0x24425f78  addiu       $v0, $v0, 0x5F78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24440));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48977Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489784u;
    // 0x489784: 0x0  nop
    ctx->pc = 0x489784u;
    // NOP
    // 0x489788: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48978c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48978cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489790: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x489790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x489794: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489798: 0x24a55f80  addiu       $a1, $a1, 0x5F80
    ctx->pc = 0x489798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24448));
    // 0x48979c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48979Cu;
    SET_GPR_U32(ctx, 31, 0x4897A4u);
    ctx->pc = 0x4897A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48979Cu;
    // 0x4897a0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48979Cu, 0x4897A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4897A4u;
label_4897a4:
    // 0x4897a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4897a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4897a8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4897a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4897ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4897ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4897B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4897ACu;
        // 0x4897b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4897ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4897B4u;
    // 0x4897b4: 0x0  nop
    ctx->pc = 0x4897b4u;
    // NOP
    // 0x4897b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4897b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4897bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4897bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4897c0: 0xc124448  jal         func_491120
    ctx->pc = 0x4897C0u;
    SET_GPR_U32(ctx, 31, 0x4897C8u);
    ctx->pc = 0x491120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491120u, 0x4897C0u, 0x4897C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4897C8u;
label_4897c8:
    // 0x4897c8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4897c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4897cc: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x4897CCu;
    SET_GPR_U32(ctx, 31, 0x4897D4u);
    ctx->pc = 0x4897D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4897CCu;
    // 0x4897d0: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x4897CCu, 0x4897D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4897D4u;
label_4897d4:
    // 0x4897d4: 0xc1242da  jal         func_490B68
    ctx->pc = 0x4897D4u;
    SET_GPR_U32(ctx, 31, 0x4897DCu);
    ctx->pc = 0x4897D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4897D4u;
    // 0x4897d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490B68u, 0x4897D4u, 0x4897DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4897DCu;
label_4897dc:
    // 0x4897dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4897dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4897e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4897e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4897e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4897E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4897E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4897E4u;
        // 0x4897e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4897E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4897ECu;
    // 0x4897ec: 0x0  nop
    ctx->pc = 0x4897ecu;
    // NOP
    // 0x4897f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4897f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4897f4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4897f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4897f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4897f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4897fc: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x4897FCu;
    SET_GPR_U32(ctx, 31, 0x489804u);
    ctx->pc = 0x489800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4897FCu;
    // 0x489800: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x4897FCu, 0x489804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489804u;
label_489804:
    // 0x489804: 0xc124342  jal         func_490D08
    ctx->pc = 0x489804u;
    SET_GPR_U32(ctx, 31, 0x48980Cu);
    ctx->pc = 0x489808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489804u;
    // 0x489808: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490D08u, 0x489804u, 0x48980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48980Cu;
label_48980c:
    // 0x48980c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48980cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489810: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489814: 0x3e00008  jr          $ra
    ctx->pc = 0x489814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489814u;
        // 0x489818: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48981Cu;
    // 0x48981c: 0x0  nop
    ctx->pc = 0x48981cu;
    // NOP
    // 0x489820: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x489824: 0x3e00008  jr          $ra
    ctx->pc = 0x489824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489824u;
        // 0x489828: 0x24429808  addiu       $v0, $v0, -0x67F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940680));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48982Cu;
    // 0x48982c: 0x0  nop
    ctx->pc = 0x48982cu;
    // NOP
    // 0x489830: 0x3e00008  jr          $ra
    ctx->pc = 0x489830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489830u;
        // 0x489834: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489838u;
    // 0x489838: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x489838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48983c: 0x3e00008  jr          $ra
    ctx->pc = 0x48983Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48983Cu;
        // 0x489840: 0x24425f88  addiu       $v0, $v0, 0x5F88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24456));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48983Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489844u;
    // 0x489844: 0x0  nop
    ctx->pc = 0x489844u;
    // NOP
    // 0x489848: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48984c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48984cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489850: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x489850u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x489854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489858: 0x24a5b888  addiu       $a1, $a1, -0x4778
    ctx->pc = 0x489858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949000));
    // 0x48985c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48985Cu;
    SET_GPR_U32(ctx, 31, 0x489864u);
    ctx->pc = 0x489860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48985Cu;
    // 0x489860: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48985Cu, 0x489864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489864u;
label_489864:
    // 0x489864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489868: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x489868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48986c: 0x3e00008  jr          $ra
    ctx->pc = 0x48986Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48986Cu;
        // 0x489870: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48986Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489874u;
    // 0x489874: 0x0  nop
    ctx->pc = 0x489874u;
    // NOP
    // 0x489878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48987c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48987cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489884: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489884u;
    SET_GPR_U32(ctx, 31, 0x48988Cu);
    ctx->pc = 0x489888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489884u;
    // 0x489888: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489884u, 0x48988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48988Cu;
label_48988c:
    // 0x48988c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x48988cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489890: 0xc162d88  jal         func_58B620
    ctx->pc = 0x489890u;
    SET_GPR_U32(ctx, 31, 0x489898u);
    ctx->pc = 0x489894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489890u;
    // 0x489894: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B620u, 0x489890u, 0x489898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489898u;
label_489898:
    // 0x489898: 0xc15311e  jal         func_54C478
    ctx->pc = 0x489898u;
    SET_GPR_U32(ctx, 31, 0x4898A0u);
    ctx->pc = 0x48989Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489898u;
    // 0x48989c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54C478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C478u, 0x489898u, 0x4898A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4898A0u;
label_4898a0:
    // 0x4898a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4898a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4898a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4898a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4898a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4898A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4898ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4898A8u;
        // 0x4898ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4898A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4898B0u;
    // 0x4898b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4898b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4898b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4898b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4898b8: 0xc153152  jal         func_54C548
    ctx->pc = 0x4898B8u;
    SET_GPR_U32(ctx, 31, 0x4898C0u);
    ctx->pc = 0x54C548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C548u, 0x4898B8u, 0x4898C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4898C0u;
label_4898c0:
    // 0x4898c0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4898c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4898c4: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x4898C4u;
    SET_GPR_U32(ctx, 31, 0x4898CCu);
    ctx->pc = 0x4898C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4898C4u;
    // 0x4898c8: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x4898C4u, 0x4898CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4898CCu;
label_4898cc:
    // 0x4898cc: 0xc162dea  jal         func_58B7A8
    ctx->pc = 0x4898CCu;
    SET_GPR_U32(ctx, 31, 0x4898D4u);
    ctx->pc = 0x4898D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4898CCu;
    // 0x4898d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B7A8u, 0x4898CCu, 0x4898D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4898D4u;
label_4898d4:
    // 0x4898d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4898d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4898d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4898d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4898dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4898DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4898E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4898DCu;
        // 0x4898e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4898DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4898E4u;
    // 0x4898e4: 0x0  nop
    ctx->pc = 0x4898e4u;
    // NOP
    // 0x4898e8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4898e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4898ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4898ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4898F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4898ECu;
        // 0x4898f0: 0x24429830  addiu       $v0, $v0, -0x67D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4898ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4898F4u;
    // 0x4898f4: 0x0  nop
    ctx->pc = 0x4898f4u;
    // NOP
    // 0x4898f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4898F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4898FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4898F8u;
        // 0x4898fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4898F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489900u;
    // 0x489900: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x489900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x489904: 0x3e00008  jr          $ra
    ctx->pc = 0x489904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489904u;
        // 0x489908: 0x2442b898  addiu       $v0, $v0, -0x4768 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949016));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48990Cu;
    // 0x48990c: 0x0  nop
    ctx->pc = 0x48990cu;
    // NOP
    // 0x489910: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489914: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489914u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489918: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x489918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48991c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48991cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489920: 0x24a5b8a8  addiu       $a1, $a1, -0x4758
    ctx->pc = 0x489920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949032));
    // 0x489924: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x489924u;
    SET_GPR_U32(ctx, 31, 0x48992Cu);
    ctx->pc = 0x489928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489924u;
    // 0x489928: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x489924u, 0x48992Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48992Cu;
label_48992c:
    // 0x48992c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48992cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489930: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x489930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x489934: 0x3e00008  jr          $ra
    ctx->pc = 0x489934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489934u;
        // 0x489938: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48993Cu;
    // 0x48993c: 0x0  nop
    ctx->pc = 0x48993cu;
    // NOP
    // 0x489940: 0x3e00008  jr          $ra
    ctx->pc = 0x489940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489940u;
        // 0x489944: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489948u;
    // 0x489948: 0x3e00008  jr          $ra
    ctx->pc = 0x489948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489948u;
        // 0x48994c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489950u;
    // 0x489950: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x489954: 0x3e00008  jr          $ra
    ctx->pc = 0x489954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489954u;
        // 0x489958: 0x24429840  addiu       $v0, $v0, -0x67C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48995Cu;
    // 0x48995c: 0x0  nop
    ctx->pc = 0x48995cu;
    // NOP
    // 0x489960: 0x3e00008  jr          $ra
    ctx->pc = 0x489960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489960u;
        // 0x489964: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489968u;
    // 0x489968: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x489968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48996c: 0x3e00008  jr          $ra
    ctx->pc = 0x48996Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48996Cu;
        // 0x489970: 0x2442b8b8  addiu       $v0, $v0, -0x4748 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949048));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48996Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489974u;
    // 0x489974: 0x0  nop
    ctx->pc = 0x489974u;
    // NOP
    // 0x489978: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48997c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48997cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489980: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x489980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x489984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489988: 0x24a5b8c8  addiu       $a1, $a1, -0x4738
    ctx->pc = 0x489988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949064));
    // 0x48998c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48998Cu;
    SET_GPR_U32(ctx, 31, 0x489994u);
    ctx->pc = 0x489990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48998Cu;
    // 0x489990: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48998Cu, 0x489994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489994u;
label_489994:
    // 0x489994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489998: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x489998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48999c: 0x3e00008  jr          $ra
    ctx->pc = 0x48999Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4899A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48999Cu;
        // 0x4899a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48999Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4899A4u;
    // 0x4899a4: 0x0  nop
    ctx->pc = 0x4899a4u;
    // NOP
    // 0x4899a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4899a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4899ac: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x4899acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x4899b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4899b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4899b4: 0x2484ce98  addiu       $a0, $a0, -0x3168
    ctx->pc = 0x4899b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954648));
    // 0x4899b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4899b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4899bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4899bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4899c0: 0xc15e2a6  jal         func_578A98
    ctx->pc = 0x4899C0u;
    SET_GPR_U32(ctx, 31, 0x4899C8u);
    ctx->pc = 0x4899C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4899C0u;
    // 0x4899c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x578A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578A98u, 0x4899C0u, 0x4899C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4899C8u;
label_4899c8:
    // 0x4899c8: 0x28430006  slti        $v1, $v0, 0x6
    ctx->pc = 0x4899c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x4899cc: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4899ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x4899d0: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x4899d0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x4899d4: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x4899D4u;
    SET_GPR_U32(ctx, 31, 0x4899DCu);
    ctx->pc = 0x4899D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4899D4u;
    // 0x4899d8: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x4899D4u, 0x4899DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4899DCu;
label_4899dc:
    // 0x4899dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4899dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4899e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4899e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4899e4: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x4899E4u;
    SET_GPR_U32(ctx, 31, 0x4899ECu);
    ctx->pc = 0x4899E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4899E4u;
    // 0x4899e8: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x4899E4u, 0x4899ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4899ECu;
label_4899ec:
    // 0x4899ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4899ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4899f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4899f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4899f4: 0xc165422  jal         func_595088
    ctx->pc = 0x4899F4u;
    SET_GPR_U32(ctx, 31, 0x4899FCu);
    ctx->pc = 0x4899F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4899F4u;
    // 0x4899f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595088u, 0x4899F4u, 0x4899FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4899FCu;
label_4899fc:
    // 0x4899fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4899fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x489a00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489a04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x489a04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x489a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x489A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489A0Cu;
        // 0x489a10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489A14u;
    // 0x489a14: 0x0  nop
    ctx->pc = 0x489a14u;
    // NOP
    // 0x489a18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489a1c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489a20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489a24: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489A24u;
    SET_GPR_U32(ctx, 31, 0x489A2Cu);
    ctx->pc = 0x489A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489A24u;
    // 0x489a28: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489A24u, 0x489A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489A2Cu;
label_489a2c:
    // 0x489a2c: 0xc165466  jal         func_595198
    ctx->pc = 0x489A2Cu;
    SET_GPR_U32(ctx, 31, 0x489A34u);
    ctx->pc = 0x489A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489A2Cu;
    // 0x489a30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595198u, 0x489A2Cu, 0x489A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489A34u;
label_489a34:
    // 0x489a34: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x489A34u;
    SET_GPR_U32(ctx, 31, 0x489A3Cu);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x489A34u, 0x489A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489A3Cu;
label_489a3c:
    // 0x489a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489a40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489a44: 0x3e00008  jr          $ra
    ctx->pc = 0x489A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489A44u;
        // 0x489a48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489A4Cu;
    // 0x489a4c: 0x0  nop
    ctx->pc = 0x489a4cu;
    // NOP
    // 0x489a50: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x489a54: 0x3e00008  jr          $ra
    ctx->pc = 0x489A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489A54u;
        // 0x489a58: 0x24429858  addiu       $v0, $v0, -0x67A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940760));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489A5Cu;
    // 0x489a5c: 0x0  nop
    ctx->pc = 0x489a5cu;
    // NOP
    // 0x489a60: 0x3e00008  jr          $ra
    ctx->pc = 0x489A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489A60u;
        // 0x489a64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489A68u;
    // 0x489a68: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x489a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x489a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x489A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489A6Cu;
        // 0x489a70: 0x24425f90  addiu       $v0, $v0, 0x5F90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489A74u;
    // 0x489a74: 0x0  nop
    ctx->pc = 0x489a74u;
    // NOP
    // 0x489a78: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489a7c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489a7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489a80: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x489a80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x489a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489a88: 0x24a55f90  addiu       $a1, $a1, 0x5F90
    ctx->pc = 0x489a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24464));
    // 0x489a8c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x489A8Cu;
    SET_GPR_U32(ctx, 31, 0x489A94u);
    ctx->pc = 0x489A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489A8Cu;
    // 0x489a90: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x489A8Cu, 0x489A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489A94u;
label_489a94:
    // 0x489a94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489a98: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x489a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x489a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x489A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489A9Cu;
        // 0x489aa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489AA4u;
    // 0x489aa4: 0x0  nop
    ctx->pc = 0x489aa4u;
    // NOP
    // 0x489aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x489AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489AA8u;
        // 0x489aac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489AB0u;
    // 0x489ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x489AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489AB0u;
        // 0x489ab4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489AB8u;
    // 0x489ab8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x489abc: 0x3e00008  jr          $ra
    ctx->pc = 0x489ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489ABCu;
        // 0x489ac0: 0x24429868  addiu       $v0, $v0, -0x6798 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940776));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489AC4u;
    // 0x489ac4: 0x0  nop
    ctx->pc = 0x489ac4u;
    // NOP
    // 0x489ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x489AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489AC8u;
        // 0x489acc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489AD0u;
    // 0x489ad0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x489ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x489ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x489AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489AD4u;
        // 0x489ad8: 0x2442b8d8  addiu       $v0, $v0, -0x4728 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949080));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489ADCu;
    // 0x489adc: 0x0  nop
    ctx->pc = 0x489adcu;
    // NOP
    // 0x489ae0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489ae4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489ae4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489ae8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x489ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x489aec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489af0: 0x24a5b878  addiu       $a1, $a1, -0x4788
    ctx->pc = 0x489af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948984));
    // 0x489af4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x489AF4u;
    SET_GPR_U32(ctx, 31, 0x489AFCu);
    ctx->pc = 0x489AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489AF4u;
    // 0x489af8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x489AF4u, 0x489AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489AFCu;
label_489afc:
    // 0x489afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489b00: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x489b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x489b04: 0x3e00008  jr          $ra
    ctx->pc = 0x489B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B04u;
        // 0x489b08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489B0Cu;
    // 0x489b0c: 0x0  nop
    ctx->pc = 0x489b0cu;
    // NOP
    // 0x489b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489b14: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x489b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x489b18: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x489b18u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x489b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489b20: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x489B20u;
    {
        const bool branch_taken_0x489b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x489B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B20u;
        // 0x489b24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489b20) {
            ctx->pc = 0x489B30u;
            goto label_489b30;
        }
    }
    ctx->pc = 0x489B28u;
    // 0x489b28: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x489b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x489b2c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x489b2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_489b30:
    // 0x489b30: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x489B30u;
    {
        const bool branch_taken_0x489b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x489B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B30u;
        // 0x489b34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489b30) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489B38u;
    // 0x489b38: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x489b38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x489b3c: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x489b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x489b40: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x489B40u;
    SET_GPR_U32(ctx, 31, 0x489B48u);
    ctx->pc = 0x489B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489B40u;
    // 0x489b44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x489B40u, 0x489B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489B48u;
label_489b48:
    // 0x489b48: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x489B48u;
    {
        const bool branch_taken_0x489b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x489B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B48u;
        // 0x489b4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489b48) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489B50u;
    // 0x489b50: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x489b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x489b54: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x489b54u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x489b58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x489B58u;
    {
        const bool branch_taken_0x489b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x489B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B58u;
        // 0x489b5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489b58) {
            ctx->pc = 0x489B70u;
            goto label_489b70;
        }
    }
    ctx->pc = 0x489B60u;
    // 0x489b60: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x489B60u;
    SET_GPR_U32(ctx, 31, 0x489B68u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x489B60u, 0x489B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489B68u;
label_489b68:
    // 0x489b68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x489B68u;
    {
        const bool branch_taken_0x489b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x489B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B68u;
        // 0x489b6c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x489b68) {
            ctx->pc = 0x489B74u;
            goto label_489b74;
        }
    }
    ctx->pc = 0x489B70u;
label_489b70:
    // 0x489b70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x489b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_489b74:
    // 0x489b74: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x489B74u;
    {
        const bool branch_taken_0x489b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x489B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B74u;
        // 0x489b78: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489b74) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489B7Cu;
    // 0x489b7c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x489b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x489b80: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x489b80u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x489b84: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x489B84u;
    {
        const bool branch_taken_0x489b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x489B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B84u;
        // 0x489b88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489b84) {
            ctx->pc = 0x489BF0u;
            goto label_489bf0;
        }
    }
    ctx->pc = 0x489B8Cu;
    // 0x489b8c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x489B8Cu;
    SET_GPR_U32(ctx, 31, 0x489B94u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x489B8Cu, 0x489B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489B94u;
label_489b94:
    // 0x489b94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x489b94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489b98: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x489b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x489b9c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x489b9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x489ba0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x489BA0u;
    {
        const bool branch_taken_0x489ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x489BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489BA0u;
        // 0x489ba4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489ba0) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489BA8u;
    // 0x489ba8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x489ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x489bac: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x489BACu;
    {
        const bool branch_taken_0x489bac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x489BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489BACu;
        // 0x489bb0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489bac) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489BB4u;
    // 0x489bb4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x489BB4u;
    {
        const bool branch_taken_0x489bb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x489BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489BB4u;
        // 0x489bb8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489bb4) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489BBCu;
    // 0x489bbc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x489BBCu;
    {
        const bool branch_taken_0x489bbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x489BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489BBCu;
        // 0x489bc0: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489bbc) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489BC4u;
    // 0x489bc4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x489BC4u;
    {
        const bool branch_taken_0x489bc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x489BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489BC4u;
        // 0x489bc8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489bc4) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489BCCu;
    // 0x489bcc: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x489BCCu;
    {
        const bool branch_taken_0x489bcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x489BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489BCCu;
        // 0x489bd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489bcc) {
            ctx->pc = 0x489BF0u;
            goto label_489bf0;
        }
    }
    ctx->pc = 0x489BD4u;
    // 0x489bd4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489bd8: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489BD8u;
    SET_GPR_U32(ctx, 31, 0x489BE0u);
    ctx->pc = 0x489BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489BD8u;
    // 0x489bdc: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489BD8u, 0x489BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489BE0u;
label_489be0:
    // 0x489be0: 0xc124c52  jal         func_493148
    ctx->pc = 0x489BE0u;
    SET_GPR_U32(ctx, 31, 0x489BE8u);
    ctx->pc = 0x489BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489BE0u;
    // 0x489be4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x493148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493148u, 0x489BE0u, 0x489BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489BE8u;
label_489be8:
    // 0x489be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_489bec:
    // 0x489bec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_489bf0:
    // 0x489bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x489BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489BF0u;
        // 0x489bf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489BF8u;
    // 0x489bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489bfc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489c04: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489C04u;
    SET_GPR_U32(ctx, 31, 0x489C0Cu);
    ctx->pc = 0x489C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489C04u;
    // 0x489c08: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489C04u, 0x489C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489C0Cu;
label_489c0c:
    // 0x489c0c: 0xc124c7a  jal         func_4931E8
    ctx->pc = 0x489C0Cu;
    SET_GPR_U32(ctx, 31, 0x489C14u);
    ctx->pc = 0x489C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489C0Cu;
    // 0x489c10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4931E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4931E8u, 0x489C0Cu, 0x489C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489C14u;
label_489c14:
    // 0x489c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489c18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x489C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489C1Cu;
        // 0x489c20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489C24u;
    // 0x489c24: 0x0  nop
    ctx->pc = 0x489c24u;
    // NOP
    // 0x489c28: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x489c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x489C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489C2Cu;
        // 0x489c30: 0x24429890  addiu       $v0, $v0, -0x6770 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940816));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489C34u;
    // 0x489c34: 0x0  nop
    ctx->pc = 0x489c34u;
    // NOP
    // 0x489c38: 0x3e00008  jr          $ra
    ctx->pc = 0x489C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489C38u;
        // 0x489c3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489C40u;
    // 0x489c40: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x489c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x489c44: 0x3e00008  jr          $ra
    ctx->pc = 0x489C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489C44u;
        // 0x489c48: 0x2442b8e8  addiu       $v0, $v0, -0x4718 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949096));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489C4Cu;
    // 0x489c4c: 0x0  nop
    ctx->pc = 0x489c4cu;
    // NOP
    // 0x489c50: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489c54: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489c54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489c58: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x489c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x489c5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489c60: 0x24a5b900  addiu       $a1, $a1, -0x4700
    ctx->pc = 0x489c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949120));
    // 0x489c64: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x489C64u;
    SET_GPR_U32(ctx, 31, 0x489C6Cu);
    ctx->pc = 0x489C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489C64u;
    // 0x489c68: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x489C64u, 0x489C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489C6Cu;
label_489c6c:
    // 0x489c6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489c70: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x489c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x489c74: 0x3e00008  jr          $ra
    ctx->pc = 0x489C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489C74u;
        // 0x489c78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489C7Cu;
    // 0x489c7c: 0x0  nop
    ctx->pc = 0x489c7cu;
    // NOP
    // 0x489c80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489c84: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x489c84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x489c88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489c8c: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x489C8Cu;
    SET_GPR_U32(ctx, 31, 0x489C94u);
    ctx->pc = 0x489C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489C8Cu;
    // 0x489c90: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x489C8Cu, 0x489C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489C94u;
label_489c94:
    // 0x489c94: 0xc165ada  jal         func_596B68
    ctx->pc = 0x489C94u;
    SET_GPR_U32(ctx, 31, 0x489C9Cu);
    ctx->pc = 0x489C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489C94u;
    // 0x489c98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596B68u, 0x489C94u, 0x489C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489C9Cu;
label_489c9c:
    // 0x489c9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489ca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x489CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489CA4u;
        // 0x489ca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489CACu;
    // 0x489cac: 0x0  nop
    ctx->pc = 0x489cacu;
    // NOP
    // 0x489cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489cb4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x489cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x489cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489cbc: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x489CBCu;
    SET_GPR_U32(ctx, 31, 0x489CC4u);
    ctx->pc = 0x489CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489CBCu;
    // 0x489cc0: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x489CBCu, 0x489CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489CC4u;
label_489cc4:
    // 0x489cc4: 0xc165aea  jal         func_596BA8
    ctx->pc = 0x489CC4u;
    SET_GPR_U32(ctx, 31, 0x489CCCu);
    ctx->pc = 0x489CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489CC4u;
    // 0x489cc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596BA8u, 0x489CC4u, 0x489CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489CCCu;
label_489ccc:
    // 0x489ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489cd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x489CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489CD4u;
        // 0x489cd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489CDCu;
    // 0x489cdc: 0x0  nop
    ctx->pc = 0x489cdcu;
    // NOP
    // 0x489ce0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x489ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x489CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489CE4u;
        // 0x489ce8: 0x244298a0  addiu       $v0, $v0, -0x6760 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489CECu;
    // 0x489cec: 0x0  nop
    ctx->pc = 0x489cecu;
    // NOP
    // 0x489cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x489CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489CF0u;
        // 0x489cf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489CF8u;
    // 0x489cf8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x489cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x489cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x489CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489CFCu;
        // 0x489d00: 0x2442b918  addiu       $v0, $v0, -0x46E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489D04u;
    // 0x489d04: 0x0  nop
    ctx->pc = 0x489d04u;
    // NOP
    // 0x489d08: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489d0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489d0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489d10: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x489d10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x489d14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489d18: 0x24a5b918  addiu       $a1, $a1, -0x46E8
    ctx->pc = 0x489d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949144));
    // 0x489d1c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x489D1Cu;
    SET_GPR_U32(ctx, 31, 0x489D24u);
    ctx->pc = 0x489D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489D1Cu;
    // 0x489d20: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x489D1Cu, 0x489D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489D24u;
label_489d24:
    // 0x489d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489d28: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x489d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x489d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x489D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489D2Cu;
        // 0x489d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489D34u;
    // 0x489d34: 0x0  nop
    ctx->pc = 0x489d34u;
    // NOP
    // 0x489d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489d3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489d40: 0xc1daa30  jal         func_76A8C0
    ctx->pc = 0x489D40u;
    SET_GPR_U32(ctx, 31, 0x489D48u);
    ctx->pc = 0x76A8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76A8C0u, 0x489D40u, 0x489D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489D48u;
label_489d48:
    // 0x489d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489d4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489d50: 0x3e00008  jr          $ra
    ctx->pc = 0x489D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489D50u;
        // 0x489d54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489D58u;
    // 0x489d58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489d5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489d60: 0xc1daa72  jal         func_76A9C8
    ctx->pc = 0x489D60u;
    SET_GPR_U32(ctx, 31, 0x489D68u);
    ctx->pc = 0x76A9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76A9C8u, 0x489D60u, 0x489D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489D68u;
label_489d68:
    // 0x489d68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489d6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489d70: 0x3e00008  jr          $ra
    ctx->pc = 0x489D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489D70u;
        // 0x489d74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489D78u;
    // 0x489d78: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x489d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x489D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489D7Cu;
        // 0x489d80: 0x244298b0  addiu       $v0, $v0, -0x6750 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489D84u;
    // 0x489d84: 0x0  nop
    ctx->pc = 0x489d84u;
    // NOP
    // 0x489d88: 0x3e00008  jr          $ra
    ctx->pc = 0x489D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489D88u;
        // 0x489d8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489D90u;
    // 0x489d90: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x489d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x489d94: 0x3e00008  jr          $ra
    ctx->pc = 0x489D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489D94u;
        // 0x489d98: 0x24425f98  addiu       $v0, $v0, 0x5F98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24472));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489D9Cu;
    // 0x489d9c: 0x0  nop
    ctx->pc = 0x489d9cu;
    // NOP
    // 0x489da0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489da4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489da4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489da8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x489da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x489dac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489db0: 0x24a55f98  addiu       $a1, $a1, 0x5F98
    ctx->pc = 0x489db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24472));
    // 0x489db4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x489DB4u;
    SET_GPR_U32(ctx, 31, 0x489DBCu);
    ctx->pc = 0x489DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489DB4u;
    // 0x489db8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x489DB4u, 0x489DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489DBCu;
label_489dbc:
    // 0x489dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489dc0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x489dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x489dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x489DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489DC4u;
        // 0x489dc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489DCCu;
    // 0x489dcc: 0x0  nop
    ctx->pc = 0x489dccu;
    // NOP
    // 0x489dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489dd4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489ddc: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489DDCu;
    SET_GPR_U32(ctx, 31, 0x489DE4u);
    ctx->pc = 0x489DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489DDCu;
    // 0x489de0: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489DDCu, 0x489DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489DE4u;
label_489de4:
    // 0x489de4: 0xc15f2b2  jal         func_57CAC8
    ctx->pc = 0x489DE4u;
    SET_GPR_U32(ctx, 31, 0x489DECu);
    ctx->pc = 0x489DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489DE4u;
    // 0x489de8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CAC8u, 0x489DE4u, 0x489DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489DECu;
label_489dec:
    // 0x489dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489df0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489df4: 0x3e00008  jr          $ra
    ctx->pc = 0x489DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489DF4u;
        // 0x489df8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489DFCu;
    // 0x489dfc: 0x0  nop
    ctx->pc = 0x489dfcu;
    // NOP
    // 0x489e00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489e04: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489e04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489e0c: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489E0Cu;
    SET_GPR_U32(ctx, 31, 0x489E14u);
    ctx->pc = 0x489E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489E0Cu;
    // 0x489e10: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489E0Cu, 0x489E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489E14u;
label_489e14:
    // 0x489e14: 0xc15f2ec  jal         func_57CBB0
    ctx->pc = 0x489E14u;
    SET_GPR_U32(ctx, 31, 0x489E1Cu);
    ctx->pc = 0x489E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489E14u;
    // 0x489e18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CBB0u, 0x489E14u, 0x489E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489E1Cu;
label_489e1c:
    // 0x489e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489e20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489e24: 0x3e00008  jr          $ra
    ctx->pc = 0x489E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489E24u;
        // 0x489e28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489E2Cu;
    // 0x489e2c: 0x0  nop
    ctx->pc = 0x489e2cu;
    // NOP
    // 0x489e30: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x489e34: 0x3e00008  jr          $ra
    ctx->pc = 0x489E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489E34u;
        // 0x489e38: 0x244298c8  addiu       $v0, $v0, -0x6738 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940872));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489E3Cu;
    // 0x489e3c: 0x0  nop
    ctx->pc = 0x489e3cu;
    // NOP
    // 0x489e40: 0x3e00008  jr          $ra
    ctx->pc = 0x489E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489E40u;
        // 0x489e44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489E48u;
    // 0x489e48: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x489e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x489e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x489E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489E4Cu;
        // 0x489e50: 0x24425fa0  addiu       $v0, $v0, 0x5FA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489E54u;
    // 0x489e54: 0x0  nop
    ctx->pc = 0x489e54u;
    // NOP
    // 0x489e58: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489e5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489e5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489e60: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x489e60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x489e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489e68: 0x24a55fa0  addiu       $a1, $a1, 0x5FA0
    ctx->pc = 0x489e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24480));
    // 0x489e6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x489E6Cu;
    SET_GPR_U32(ctx, 31, 0x489E74u);
    ctx->pc = 0x489E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489E6Cu;
    // 0x489e70: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x489E6Cu, 0x489E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489E74u;
label_489e74:
    // 0x489e74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489e78: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x489e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x489e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x489E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489E7Cu;
        // 0x489e80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489E84u;
    // 0x489e84: 0x0  nop
    ctx->pc = 0x489e84u;
    // NOP
    // 0x489e88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489e8c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489e94: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489E94u;
    SET_GPR_U32(ctx, 31, 0x489E9Cu);
    ctx->pc = 0x489E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489E94u;
    // 0x489e98: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489E94u, 0x489E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489E9Cu;
label_489e9c:
    // 0x489e9c: 0xc1252de  jal         func_494B78
    ctx->pc = 0x489E9Cu;
    SET_GPR_U32(ctx, 31, 0x489EA4u);
    ctx->pc = 0x489EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489E9Cu;
    // 0x489ea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x494B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494B78u, 0x489E9Cu, 0x489EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489EA4u;
label_489ea4:
    // 0x489ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489ea8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489eac: 0x3e00008  jr          $ra
    ctx->pc = 0x489EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489EACu;
        // 0x489eb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489EB4u;
    // 0x489eb4: 0x0  nop
    ctx->pc = 0x489eb4u;
    // NOP
    // 0x489eb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489ebc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489ec4: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489EC4u;
    SET_GPR_U32(ctx, 31, 0x489ECCu);
    ctx->pc = 0x489EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489EC4u;
    // 0x489ec8: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489EC4u, 0x489ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489ECCu;
label_489ecc:
    // 0x489ecc: 0xc12533e  jal         func_494CF8
    ctx->pc = 0x489ECCu;
    SET_GPR_U32(ctx, 31, 0x489ED4u);
    ctx->pc = 0x489ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489ECCu;
    // 0x489ed0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x494CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494CF8u, 0x489ECCu, 0x489ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489ED4u;
label_489ed4:
    // 0x489ed4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489ed8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489edc: 0x3e00008  jr          $ra
    ctx->pc = 0x489EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489EDCu;
        // 0x489ee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489EE4u;
    // 0x489ee4: 0x0  nop
    ctx->pc = 0x489ee4u;
    // NOP
    // 0x489ee8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x489ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x489eec: 0x3e00008  jr          $ra
    ctx->pc = 0x489EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489EECu;
        // 0x489ef0: 0x244298f8  addiu       $v0, $v0, -0x6708 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489EF4u;
    // 0x489ef4: 0x0  nop
    ctx->pc = 0x489ef4u;
    // NOP
    // 0x489ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x489EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489EF8u;
        // 0x489efc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489F00u;
    // 0x489f00: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x489f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x489f04: 0x3e00008  jr          $ra
    ctx->pc = 0x489F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489F04u;
        // 0x489f08: 0x24425fa8  addiu       $v0, $v0, 0x5FA8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24488));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489F0Cu;
    // 0x489f0c: 0x0  nop
    ctx->pc = 0x489f0cu;
    // NOP
    // 0x489f10: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x489f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489f14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489f14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489f18: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x489f18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x489f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489f20: 0x24a55fa8  addiu       $a1, $a1, 0x5FA8
    ctx->pc = 0x489f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24488));
    // 0x489f24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x489F24u;
    SET_GPR_U32(ctx, 31, 0x489F2Cu);
    ctx->pc = 0x489F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489F24u;
    // 0x489f28: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x489F24u, 0x489F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489F2Cu;
label_489f2c:
    // 0x489f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489f30: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x489f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x489f34: 0x3e00008  jr          $ra
    ctx->pc = 0x489F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489F34u;
        // 0x489f38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489F3Cu;
    // 0x489f3c: 0x0  nop
    ctx->pc = 0x489f3cu;
    // NOP
    // 0x489f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489f44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489f48: 0xc15f76e  jal         func_57DDB8
    ctx->pc = 0x489F48u;
    SET_GPR_U32(ctx, 31, 0x489F50u);
    ctx->pc = 0x57DDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DDB8u, 0x489F48u, 0x489F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489F50u;
label_489f50:
    // 0x489f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489f54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489f58: 0x3e00008  jr          $ra
    ctx->pc = 0x489F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489F58u;
        // 0x489f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489F60u;
    // 0x489f60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489f64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489f68: 0xc15f77a  jal         func_57DDE8
    ctx->pc = 0x489F68u;
    SET_GPR_U32(ctx, 31, 0x489F70u);
    ctx->pc = 0x57DDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DDE8u, 0x489F68u, 0x489F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489F70u;
label_489f70:
    // 0x489f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489f74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489f78: 0x3e00008  jr          $ra
    ctx->pc = 0x489F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489F78u;
        // 0x489f7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489F80u;
}
