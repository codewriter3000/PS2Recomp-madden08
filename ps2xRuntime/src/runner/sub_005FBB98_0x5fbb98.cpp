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

// Function: sub_005FBB98
// Address: 0x5fbb98 - 0x5fc268
void sub_005FBB98_0x5fbb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FBB98_0x5fbb98");
#endif

    switch (ctx->pc) {
        case 0x5fbbccu: goto label_5fbbcc;
        case 0x5fbbd8u: goto label_5fbbd8;
        case 0x5fbbe8u: goto label_5fbbe8;
        case 0x5fbbfcu: goto label_5fbbfc;
        case 0x5fbc40u: goto label_5fbc40;
        case 0x5fbc50u: goto label_5fbc50;
        case 0x5fbc68u: goto label_5fbc68;
        case 0x5fbc88u: goto label_5fbc88;
        case 0x5fbc9cu: goto label_5fbc9c;
        case 0x5fbcacu: goto label_5fbcac;
        case 0x5fbcd8u: goto label_5fbcd8;
        case 0x5fbce8u: goto label_5fbce8;
        case 0x5fbd10u: goto label_5fbd10;
        case 0x5fbdb4u: goto label_5fbdb4;
        case 0x5fbdc8u: goto label_5fbdc8;
        case 0x5fbe00u: goto label_5fbe00;
        case 0x5fbe14u: goto label_5fbe14;
        case 0x5fbe30u: goto label_5fbe30;
        case 0x5fbebcu: goto label_5fbebc;
        case 0x5fbec4u: goto label_5fbec4;
        case 0x5fbee0u: goto label_5fbee0;
        case 0x5fbee8u: goto label_5fbee8;
        case 0x5fbf20u: goto label_5fbf20;
        case 0x5fbf2cu: goto label_5fbf2c;
        case 0x5fbf58u: goto label_5fbf58;
        case 0x5fbfe4u: goto label_5fbfe4;
        case 0x5fbfecu: goto label_5fbfec;
        case 0x5fc008u: goto label_5fc008;
        case 0x5fc010u: goto label_5fc010;
        case 0x5fc02cu: goto label_5fc02c;
        case 0x5fc034u: goto label_5fc034;
        case 0x5fc050u: goto label_5fc050;
        case 0x5fc078u: goto label_5fc078;
        case 0x5fc084u: goto label_5fc084;
        case 0x5fc0b0u: goto label_5fc0b0;
        case 0x5fc130u: goto label_5fc130;
        case 0x5fc174u: goto label_5fc174;
        case 0x5fc180u: goto label_5fc180;
        case 0x5fc198u: goto label_5fc198;
        case 0x5fc1a8u: goto label_5fc1a8;
        case 0x5fc1b8u: goto label_5fc1b8;
        case 0x5fc1d0u: goto label_5fc1d0;
        case 0x5fc1e0u: goto label_5fc1e0;
        case 0x5fc1f0u: goto label_5fc1f0;
        default: break;
    }

    ctx->pc = 0x5fbb98u;

    // 0x5fbb98: 0x27bdece0  addiu       $sp, $sp, -0x1320
    ctx->pc = 0x5fbb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294962400));
    // 0x5fbb9c: 0x7fb01300  sq          $s0, 0x1300($sp)
    ctx->pc = 0x5fbb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4864), GPR_VEC(ctx, 16));
    // 0x5fbba0: 0x7fb112f0  sq          $s1, 0x12F0($sp)
    ctx->pc = 0x5fbba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4848), GPR_VEC(ctx, 17));
    // 0x5fbba4: 0x7fb212e0  sq          $s2, 0x12E0($sp)
    ctx->pc = 0x5fbba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4832), GPR_VEC(ctx, 18));
    // 0x5fbba8: 0x7fb312d0  sq          $s3, 0x12D0($sp)
    ctx->pc = 0x5fbba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4816), GPR_VEC(ctx, 19));
    // 0x5fbbac: 0x7fb412c0  sq          $s4, 0x12C0($sp)
    ctx->pc = 0x5fbbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4800), GPR_VEC(ctx, 20));
    // 0x5fbbb0: 0x7fb512b0  sq          $s5, 0x12B0($sp)
    ctx->pc = 0x5fbbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4784), GPR_VEC(ctx, 21));
    // 0x5fbbb4: 0x7fb612a0  sq          $s6, 0x12A0($sp)
    ctx->pc = 0x5fbbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4768), GPR_VEC(ctx, 22));
    // 0x5fbbb8: 0x7fb71290  sq          $s7, 0x1290($sp)
    ctx->pc = 0x5fbbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4752), GPR_VEC(ctx, 23));
    // 0x5fbbbc: 0x7fbe1280  sq          $fp, 0x1280($sp)
    ctx->pc = 0x5fbbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4736), GPR_VEC(ctx, 30));
    // 0x5fbbc0: 0xffbf1270  sd          $ra, 0x1270($sp)
    ctx->pc = 0x5fbbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4720), GPR_U64(ctx, 31));
    // 0x5fbbc4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5FBBC4u;
    SET_GPR_U32(ctx, 31, 0x5FBBCCu);
    ctx->pc = 0x5FBBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBBC4u;
    // 0x5fbbc8: 0xe7b41310  swc1        $f20, 0x1310($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4880), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5FBBC4u, 0x5FBBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBBCCu;
label_5fbbcc:
    // 0x5fbbcc: 0xafa0125c  sw          $zero, 0x125C($sp)
    ctx->pc = 0x5fbbccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4700), GPR_U32(ctx, 0));
    // 0x5fbbd0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5FBBD0u;
    SET_GPR_U32(ctx, 31, 0x5FBBD8u);
    ctx->pc = 0x5FBBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBBD0u;
    // 0x5fbbd4: 0xafa21250  sw          $v0, 0x1250($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4688), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5FBBD0u, 0x5FBBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBBD8u;
label_5fbbd8:
    // 0x5fbbd8: 0xafa21254  sw          $v0, 0x1254($sp)
    ctx->pc = 0x5fbbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4692), GPR_U32(ctx, 2));
    // 0x5fbbdc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5fbbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5fbbe0: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x5fbbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
    // 0x5fbbe4: 0xafa21258  sw          $v0, 0x1258($sp)
    ctx->pc = 0x5fbbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4696), GPR_U32(ctx, 2));
label_5fbbe8:
    // 0x5fbbe8: 0x8fa31250  lw          $v1, 0x1250($sp)
    ctx->pc = 0x5fbbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4688)));
    // 0x5fbbec: 0x8fa2125c  lw          $v0, 0x125C($sp)
    ctx->pc = 0x5fbbecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4700)));
    // 0x5fbbf0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x5fbbf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5fbbf4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5FBBF4u;
    SET_GPR_U32(ctx, 31, 0x5FBBFCu);
    ctx->pc = 0x5FBBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBBF4u;
    // 0x5fbbf8: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5FBBF4u, 0x5FBBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBBFCu;
label_5fbbfc:
    // 0x5fbbfc: 0xafa01260  sw          $zero, 0x1260($sp)
    ctx->pc = 0x5fbbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4704), GPR_U32(ctx, 0));
    // 0x5fbc00: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5fbc00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbc04: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5fbc04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5fbc08: 0x92a30001  lbu         $v1, 0x1($s5)
    ctx->pc = 0x5fbc08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x5fbc0c: 0x92a20002  lbu         $v0, 0x2($s5)
    ctx->pc = 0x5fbc0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x5fbc10: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x5fbc10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5fbc14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5fbc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5fbc18: 0x8fa31258  lw          $v1, 0x1258($sp)
    ctx->pc = 0x5fbc18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4696)));
    // 0x5fbc1c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x5fbc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5fbc20: 0x90430b98  lbu         $v1, 0xB98($v0)
    ctx->pc = 0x5fbc20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2968)));
    // 0x5fbc24: 0x1060017d  beqz        $v1, . + 4 + (0x17D << 2)
    ctx->pc = 0x5FBC24u;
    {
        const bool branch_taken_0x5fbc24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FBC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBC24u;
        // 0x5fbc28: 0x8fa41254  lw          $a0, 0x1254($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbc24) {
            ctx->pc = 0x5FC21Cu;
            goto label_5fc21c;
        }
    }
    ctx->pc = 0x5FBC2Cu;
    // 0x5fbc2c: 0xafa01264  sw          $zero, 0x1264($sp)
    ctx->pc = 0x5fbc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4708), GPR_U32(ctx, 0));
    // 0x5fbc30: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5fbc30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5fbc34: 0xafa41268  sw          $a0, 0x1268($sp)
    ctx->pc = 0x5fbc34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4712), GPR_U32(ctx, 4));
    // 0x5fbc38: 0x8fa21264  lw          $v0, 0x1264($sp)
    ctx->pc = 0x5fbc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4708)));
    // 0x5fbc3c: 0x0  nop
    ctx->pc = 0x5fbc3cu;
    // NOP
label_5fbc40:
    // 0x5fbc40: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5fbc40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbc44: 0x8fa41268  lw          $a0, 0x1268($sp)
    ctx->pc = 0x5fbc44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4712)));
    // 0x5fbc48: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5FBC48u;
    SET_GPR_U32(ctx, 31, 0x5FBC50u);
    ctx->pc = 0x5FBC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBC48u;
    // 0x5fbc4c: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5FBC48u, 0x5FBC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBC50u;
label_5fbc50:
    // 0x5fbc50: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5fbc50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbc54: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FBC54u;
    {
        const bool branch_taken_0x5fbc54 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FBC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBC54u;
        // 0x5fbc58: 0x8fa41258  lw          $a0, 0x1258($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbc54) {
            ctx->pc = 0x5FBC78u;
            goto label_5fbc78;
        }
    }
    ctx->pc = 0x5FBC5Cu;
    // 0x5fbc5c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5fbc5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbc60: 0xc15d1cc  jal         func_574730
    ctx->pc = 0x5FBC60u;
    SET_GPR_U32(ctx, 31, 0x5FBC68u);
    ctx->pc = 0x5FBC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBC60u;
    // 0x5fbc64: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574730u, 0x5FBC60u, 0x5FBC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBC68u;
label_5fbc68:
    // 0x5fbc68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5fbc68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fbc6c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x5fbc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5fbc70: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x5fbc70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x5fbc74: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x5fbc74u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_5fbc78:
    // 0x5fbc78: 0x1200015d  beqz        $s0, . + 4 + (0x15D << 2)
    ctx->pc = 0x5FBC78u;
    {
        const bool branch_taken_0x5fbc78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FBC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBC78u;
        // 0x5fbc7c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbc78) {
            ctx->pc = 0x5FC1F0u;
            goto label_5fc1f0;
        }
    }
    ctx->pc = 0x5FBC80u;
    // 0x5fbc80: 0xc17fcdc  jal         func_5FF370
    ctx->pc = 0x5FBC80u;
    SET_GPR_U32(ctx, 31, 0x5FBC88u);
    ctx->pc = 0x5FBC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBC80u;
    // 0x5fbc84: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FF370u, 0x5FBC80u, 0x5FBC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBC88u;
label_5fbc88:
    // 0x5fbc88: 0x10400159  beqz        $v0, . + 4 + (0x159 << 2)
    ctx->pc = 0x5FBC88u;
    {
        const bool branch_taken_0x5fbc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FBC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBC88u;
        // 0x5fbc8c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbc88) {
            ctx->pc = 0x5FC1F0u;
            goto label_5fc1f0;
        }
    }
    ctx->pc = 0x5FBC90u;
    // 0x5fbc90: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5fbc90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbc94: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x5FBC94u;
    SET_GPR_U32(ctx, 31, 0x5FBC9Cu);
    ctx->pc = 0x5FBC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBC94u;
    // 0x5fbc98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x5FBC94u, 0x5FBC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBC9Cu;
label_5fbc9c:
    // 0x5fbc9c: 0x10400154  beqz        $v0, . + 4 + (0x154 << 2)
    ctx->pc = 0x5FBC9Cu;
    {
        const bool branch_taken_0x5fbc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FBCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBC9Cu;
        // 0x5fbca0: 0x26a401b0  addiu       $a0, $s5, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbc9c) {
            ctx->pc = 0x5FC1F0u;
            goto label_5fc1f0;
        }
    }
    ctx->pc = 0x5FBCA4u;
    // 0x5fbca4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5FBCA4u;
    SET_GPR_U32(ctx, 31, 0x5FBCACu);
    ctx->pc = 0x5FBCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBCA4u;
    // 0x5fbca8: 0x268501b0  addiu       $a1, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5FBCA4u, 0x5FBCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBCACu;
label_5fbcac:
    // 0x5fbcac: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5fbcacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5fbcb0: 0xc4216a40  lwc1        $f1, 0x6A40($at)
    ctx->pc = 0x5fbcb0u;
    { uint32_t bits = FAST_READ32(0x906A40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fbcb4: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x5fbcb4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x5fbcb8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5fbcb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fbcbc: 0x0  nop
    ctx->pc = 0x5fbcbcu;
    // NOP
    // 0x5fbcc0: 0x4501014e  bc1t        . + 4 + (0x14E << 2)
    ctx->pc = 0x5FBCC0u;
    {
        const bool branch_taken_0x5fbcc0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FBCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBCC0u;
        // 0x5fbcc4: 0x8fa21264  lw          $v0, 0x1264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4708)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbcc0) {
            ctx->pc = 0x5FC1FCu;
            goto label_5fc1fc;
        }
    }
    ctx->pc = 0x5FBCC8u;
    // 0x5fbcc8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x5fbcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5fbccc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5fbcccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbcd0: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FBCD0u;
    SET_GPR_U32(ctx, 31, 0x5FBCD8u);
    ctx->pc = 0x5FBCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBCD0u;
    // 0x5fbcd4: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FBCD0u, 0x5FBCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBCD8u;
label_5fbcd8:
    // 0x5fbcd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fbcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbcdc: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x5fbcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x5fbce0: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x5FBCE0u;
    SET_GPR_U32(ctx, 31, 0x5FBCE8u);
    ctx->pc = 0x5FBCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBCE0u;
    // 0x5fbce4: 0xafb40024  sw          $s4, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x5FBCE0u, 0x5FBCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBCE8u;
label_5fbce8:
    // 0x5fbce8: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5fbce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5fbcec: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5fbcecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5fbcf0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fbcf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fbcf4: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x5fbcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x5fbcf8: 0x8fa41258  lw          $a0, 0x1258($sp)
    ctx->pc = 0x5fbcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4696)));
    // 0x5fbcfc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5fbcfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbd00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5fbd00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5fbd04: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5fbd04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbd08: 0xc15d1be  jal         func_5746F8
    ctx->pc = 0x5FBD08u;
    SET_GPR_U32(ctx, 31, 0x5FBD10u);
    ctx->pc = 0x5FBD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBD08u;
    // 0x5fbd0c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5746F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5746F8u, 0x5FBD08u, 0x5FBD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBD10u;
label_5fbd10:
    // 0x5fbd10: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x5fbd10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5fbd14: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x5fbd14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5fbd18: 0x10400116  beqz        $v0, . + 4 + (0x116 << 2)
    ctx->pc = 0x5FBD18u;
    {
        const bool branch_taken_0x5fbd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FBD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBD18u;
        // 0x5fbd1c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbd18) {
            ctx->pc = 0x5FC174u;
            goto label_5fc174;
        }
    }
    ctx->pc = 0x5FBD20u;
    // 0x5fbd20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5fbd20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5fbd24: 0x2442f7c0  addiu       $v0, $v0, -0x840
    ctx->pc = 0x5fbd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965184));
    // 0x5fbd28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5fbd28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5fbd2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5fbd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5fbd30: 0x800008  jr          $a0
    ctx->pc = 0x5FBD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5FBD38u: goto label_5fbd38;
            case 0x5FBE38u: goto label_5fbe38;
            case 0x5FC0CCu: goto label_5fc0cc;
            case 0x5FC0E0u: goto label_5fc0e0;
            case 0x5FC0F4u: goto label_5fc0f4;
            case 0x5FC138u: goto label_5fc138;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FBD30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5FBD38u;
label_5fbd38:
    // 0x5fbd38: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5fbd38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5fbd3c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5fbd3cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fbd40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fbd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fbd44: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5fbd44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5fbd48: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5fbd48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5fbd4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fbd4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fbd50: 0xc68201cc  lwc1        $f2, 0x1CC($s4)
    ctx->pc = 0x5fbd50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fbd54: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5fbd54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5fbd58: 0x46001503  div.s       $f20, $f2, $f0
    ctx->pc = 0x5fbd58u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[20] = ctx->f[2] / ctx->f[0];
    // 0x5fbd5c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FBD5Cu;
    {
        const bool branch_taken_0x5fbd5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FBD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBD5Cu;
        // 0x5fbd60: 0x2402014c  addiu       $v0, $zero, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbd5c) {
            ctx->pc = 0x5FBD6Cu;
            goto label_5fbd6c;
        }
    }
    ctx->pc = 0x5FBD64u;
    // 0x5fbd64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FBD64u;
    {
        const bool branch_taken_0x5fbd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FBD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBD64u;
        // 0x5fbd68: 0x2403004f  addiu       $v1, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbd64) {
            ctx->pc = 0x5FBD70u;
            goto label_5fbd70;
        }
    }
    ctx->pc = 0x5FBD6Cu;
label_5fbd6c:
    // 0x5fbd6c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x5fbd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_5fbd70:
    // 0x5fbd70: 0x2c22018  mult        $a0, $s6, $v0
    ctx->pc = 0x5fbd70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5fbd74: 0x971021  addu        $v0, $a0, $s7
    ctx->pc = 0x5fbd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x5fbd78: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5fbd78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5fbd7c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fbd7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fbd80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fbd80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fbd84: 0x0  nop
    ctx->pc = 0x5fbd84u;
    // NOP
    // 0x5fbd88: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5fbd88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fbd8c: 0x0  nop
    ctx->pc = 0x5fbd8cu;
    // NOP
    // 0x5fbd90: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5FBD90u;
    {
        const bool branch_taken_0x5fbd90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FBD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBD90u;
        // 0x5fbd94: 0xa4430140  sh          $v1, 0x140($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 320), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbd90) {
            ctx->pc = 0x5FBDC8u;
            goto label_5fbdc8;
        }
    }
    ctx->pc = 0x5FBD98u;
    // 0x5fbd98: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5fbd98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5fbd9c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fbd9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fbda0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5fbda0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5fbda4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fbda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbda8: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x5fbda8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x5fbdac: 0xc17e772  jal         func_5F9DC8
    ctx->pc = 0x5FBDACu;
    SET_GPR_U32(ctx, 31, 0x5FBDB4u);
    ctx->pc = 0x5FBDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBDACu;
    // 0x5fbdb0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9DC8u, 0x5FBDACu, 0x5FBDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBDB4u;
label_5fbdb4:
    // 0x5fbdb4: 0x2404014c  addiu       $a0, $zero, 0x14C
    ctx->pc = 0x5fbdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
    // 0x5fbdb8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5fbdb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbdbc: 0x2c41018  mult        $v0, $s6, $a0
    ctx->pc = 0x5fbdbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5fbdc0: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FBDC0u;
    SET_GPR_U32(ctx, 31, 0x5FBDC8u);
    ctx->pc = 0x5FBDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBDC0u;
    // 0x5fbdc4: 0x572021  addu        $a0, $v0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FBDC0u, 0x5FBDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBDC8u;
label_5fbdc8:
    // 0x5fbdc8: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x5fbdc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x5fbdcc: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x5fbdccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x5fbdd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fbdd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fbdd4: 0x0  nop
    ctx->pc = 0x5fbdd4u;
    // NOP
    // 0x5fbdd8: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5fbdd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fbddc: 0x0  nop
    ctx->pc = 0x5fbddcu;
    // NOP
    // 0x5fbde0: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x5FBDE0u;
    {
        const bool branch_taken_0x5fbde0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FBDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBDE0u;
        // 0x5fbde4: 0x3c050020  lui         $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbde0) {
            ctx->pc = 0x5FBE14u;
            goto label_5fbe14;
        }
    }
    ctx->pc = 0x5FBDE8u;
    // 0x5fbde8: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5fbde8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5fbdec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fbdecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fbdf0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5fbdf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5fbdf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fbdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbdf8: 0xc17e772  jal         func_5F9DC8
    ctx->pc = 0x5FBDF8u;
    SET_GPR_U32(ctx, 31, 0x5FBE00u);
    ctx->pc = 0x5FBDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBDF8u;
    // 0x5fbdfc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9DC8u, 0x5FBDF8u, 0x5FBE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBE00u;
label_5fbe00:
    // 0x5fbe00: 0x2404014c  addiu       $a0, $zero, 0x14C
    ctx->pc = 0x5fbe00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
    // 0x5fbe04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5fbe04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbe08: 0x2c41018  mult        $v0, $s6, $a0
    ctx->pc = 0x5fbe08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5fbe0c: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FBE0Cu;
    SET_GPR_U32(ctx, 31, 0x5FBE14u);
    ctx->pc = 0x5FBE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBE0Cu;
    // 0x5fbe10: 0x572021  addu        $a0, $v0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FBE0Cu, 0x5FBE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBE14u;
label_5fbe14:
    // 0x5fbe14: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5fbe14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5fbe18: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fbe18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fbe1c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5fbe1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5fbe20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fbe20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbe24: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x5fbe24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x5fbe28: 0xc17e772  jal         func_5F9DC8
    ctx->pc = 0x5FBE28u;
    SET_GPR_U32(ctx, 31, 0x5FBE30u);
    ctx->pc = 0x5FBE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBE28u;
    // 0x5fbe2c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9DC8u, 0x5FBE28u, 0x5FBE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBE30u;
label_5fbe30:
    // 0x5fbe30: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x5FBE30u;
    {
        const bool branch_taken_0x5fbe30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FBE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBE30u;
        // 0x5fbe34: 0x2404014c  addiu       $a0, $zero, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbe30) {
            ctx->pc = 0x5FC11Cu;
            goto label_5fc11c;
        }
    }
    ctx->pc = 0x5FBE38u;
label_5fbe38:
    // 0x5fbe38: 0x8ea2031c  lw          $v0, 0x31C($s5)
    ctx->pc = 0x5fbe38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    // 0x5fbe3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5fbe3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fbe40: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5fbe40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5fbe44: 0x38630020  xori        $v1, $v1, 0x20
    ctx->pc = 0x5fbe44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)32);
    // 0x5fbe48: 0x1604004a  bne         $s0, $a0, . + 4 + (0x4A << 2)
    ctx->pc = 0x5FBE48u;
    {
        const bool branch_taken_0x5fbe48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x5FBE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBE48u;
        // 0x5fbe4c: 0x2c630001  sltiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbe48) {
            ctx->pc = 0x5FBF74u;
            goto label_5fbf74;
        }
    }
    ctx->pc = 0x5FBE50u;
    // 0x5fbe50: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x5FBE50u;
    {
        const bool branch_taken_0x5fbe50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FBE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBE50u;
        // 0x5fbe54: 0x2403014c  addiu       $v1, $zero, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbe50) {
            ctx->pc = 0x5FBF00u;
            goto label_5fbf00;
        }
    }
    ctx->pc = 0x5FBE58u;
    // 0x5fbe58: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5fbe58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5fbe5c: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5fbe5cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fbe60: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5fbe60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5fbe64: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5fbe64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5fbe68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fbe68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fbe6c: 0xc6a001cc  lwc1        $f0, 0x1CC($s5)
    ctx->pc = 0x5fbe6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fbe70: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5fbe70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5fbe74: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x5fbe74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x5fbe78: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x5fbe78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x5fbe7c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5fbe7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5fbe80: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5fbe80u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5fbe84: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x5fbe84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fbe88: 0x0  nop
    ctx->pc = 0x5fbe88u;
    // NOP
    // 0x5fbe8c: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x5FBE8Cu;
    {
        const bool branch_taken_0x5fbe8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FBE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBE8Cu;
        // 0x5fbe90: 0x2402014c  addiu       $v0, $zero, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbe8c) {
            ctx->pc = 0x5FBF00u;
            goto label_5fbf00;
        }
    }
    ctx->pc = 0x5FBE94u;
    // 0x5fbe94: 0x24030095  addiu       $v1, $zero, 0x95
    ctx->pc = 0x5fbe94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x5fbe98: 0x2c22018  mult        $a0, $s6, $v0
    ctx->pc = 0x5fbe98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5fbe9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5fbe9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbea0: 0x26f0014c  addiu       $s0, $s7, 0x14C
    ctx->pc = 0x5fbea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 332));
    // 0x5fbea4: 0x26f10298  addiu       $s1, $s7, 0x298
    ctx->pc = 0x5fbea4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 664));
    // 0x5fbea8: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x5fbea8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5fbeac: 0x971021  addu        $v0, $a0, $s7
    ctx->pc = 0x5fbeacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x5fbeb0: 0xa4430140  sh          $v1, 0x140($v0)
    ctx->pc = 0x5fbeb0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 320), (uint16_t)GPR_U32(ctx, 3));
    // 0x5fbeb4: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FBEB4u;
    SET_GPR_U32(ctx, 31, 0x5FBEBCu);
    ctx->pc = 0x5FBEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBEB4u;
    // 0x5fbeb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FBEB4u, 0x5FBEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBEBCu;
label_5fbebc:
    // 0x5fbebc: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FBEBCu;
    SET_GPR_U32(ctx, 31, 0x5FBEC4u);
    ctx->pc = 0x5FBEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBEBCu;
    // 0x5fbec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FBEBCu, 0x5FBEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBEC4u;
label_5fbec4:
    // 0x5fbec4: 0xafb40170  sw          $s4, 0x170($sp)
    ctx->pc = 0x5fbec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 20));
    // 0x5fbec8: 0x240200a8  addiu       $v0, $zero, 0xA8
    ctx->pc = 0x5fbec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x5fbecc: 0xaef5014c  sw          $s5, 0x14C($s7)
    ctx->pc = 0x5fbeccu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 332), GPR_U32(ctx, 21));
    // 0x5fbed0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5fbed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbed4: 0xa6020140  sh          $v0, 0x140($s0)
    ctx->pc = 0x5fbed4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 320), (uint16_t)GPR_U32(ctx, 2));
    // 0x5fbed8: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FBED8u;
    SET_GPR_U32(ctx, 31, 0x5FBEE0u);
    ctx->pc = 0x5FBEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBED8u;
    // 0x5fbedc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FBED8u, 0x5FBEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBEE0u;
label_5fbee0:
    // 0x5fbee0: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FBEE0u;
    SET_GPR_U32(ctx, 31, 0x5FBEE8u);
    ctx->pc = 0x5FBEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBEE0u;
    // 0x5fbee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FBEE0u, 0x5FBEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBEE8u;
label_5fbee8:
    // 0x5fbee8: 0xaef50298  sw          $s5, 0x298($s7)
    ctx->pc = 0x5fbee8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 664), GPR_U32(ctx, 21));
    // 0x5fbeec: 0x240200a9  addiu       $v0, $zero, 0xA9
    ctx->pc = 0x5fbeecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
    // 0x5fbef0: 0xafb402bc  sw          $s4, 0x2BC($sp)
    ctx->pc = 0x5fbef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 700), GPR_U32(ctx, 20));
    // 0x5fbef4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5fbef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbef8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x5FBEF8u;
    {
        const bool branch_taken_0x5fbef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FBEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBEF8u;
        // 0x5fbefc: 0xa6220140  sh          $v0, 0x140($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 320), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbef8) {
            ctx->pc = 0x5FC048u;
            goto label_5fc048;
        }
    }
    ctx->pc = 0x5FBF00u;
label_5fbf00:
    // 0x5fbf00: 0x27a40024  addiu       $a0, $sp, 0x24
    ctx->pc = 0x5fbf00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x5fbf04: 0x2c31818  mult        $v1, $s6, $v1
    ctx->pc = 0x5fbf04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5fbf08: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x5fbf08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x5fbf0c: 0x245e8670  addiu       $fp, $v0, -0x7990
    ctx->pc = 0x5fbf0cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936176));
    // 0x5fbf10: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5fbf10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbf14: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x5fbf14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5fbf18: 0x778821  addu        $s1, $v1, $s7
    ctx->pc = 0x5fbf18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x5fbf1c: 0x0  nop
    ctx->pc = 0x5fbf1cu;
    // NOP
label_5fbf20:
    // 0x5fbf20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5fbf20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbf24: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FBF24u;
    SET_GPR_U32(ctx, 31, 0x5FBF2Cu);
    ctx->pc = 0x5FBF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBF24u;
    // 0x5fbf28: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FBF24u, 0x5FBF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBF2Cu;
label_5fbf2c:
    // 0x5fbf2c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x5fbf2cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5fbf30: 0xae350000  sw          $s5, 0x0($s1)
    ctx->pc = 0x5fbf30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 21));
    // 0x5fbf34: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x5fbf34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5fbf38: 0xae540000  sw          $s4, 0x0($s2)
    ctx->pc = 0x5fbf38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 20));
    // 0x5fbf3c: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x5fbf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x5fbf40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fbf40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbf44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5fbf44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbf48: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x5fbf48u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5fbf4c: 0x2652014c  addiu       $s2, $s2, 0x14C
    ctx->pc = 0x5fbf4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 332));
    // 0x5fbf50: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FBF50u;
    SET_GPR_U32(ctx, 31, 0x5FBF58u);
    ctx->pc = 0x5FBF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBF50u;
    // 0x5fbf54: 0xa6230140  sh          $v1, 0x140($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 320), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FBF50u, 0x5FBF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBF58u;
label_5fbf58:
    // 0x5fbf58: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5fbf58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5fbf5c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5fbf5cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5fbf60: 0x2e630006  sltiu       $v1, $s3, 0x6
    ctx->pc = 0x5fbf60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5fbf64: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5FBF64u;
    {
        const bool branch_taken_0x5fbf64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FBF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBF64u;
        // 0x5fbf68: 0x2631014c  addiu       $s1, $s1, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbf64) {
            ctx->pc = 0x5FBF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fbf20;
        }
    }
    ctx->pc = 0x5FBF6Cu;
    // 0x5fbf6c: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x5FBF6Cu;
    {
        const bool branch_taken_0x5fbf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FBF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBF6Cu;
        // 0x5fbf70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbf6c) {
            ctx->pc = 0x5FC178u;
            goto label_5fc178;
        }
    }
    ctx->pc = 0x5FBF74u;
label_5fbf74:
    // 0x5fbf74: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x5FBF74u;
    {
        const bool branch_taken_0x5fbf74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FBF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBF74u;
        // 0x5fbf78: 0x2403014c  addiu       $v1, $zero, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbf74) {
            ctx->pc = 0x5FC058u;
            goto label_5fc058;
        }
    }
    ctx->pc = 0x5FBF7Cu;
    // 0x5fbf7c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5fbf7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5fbf80: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5fbf80u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fbf84: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5fbf84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5fbf88: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5fbf88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5fbf8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fbf8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fbf90: 0xc6a001cc  lwc1        $f0, 0x1CC($s5)
    ctx->pc = 0x5fbf90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fbf94: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5fbf94u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5fbf98: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x5fbf98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x5fbf9c: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x5fbf9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x5fbfa0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5fbfa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5fbfa4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5fbfa4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5fbfa8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x5fbfa8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fbfac: 0x0  nop
    ctx->pc = 0x5fbfacu;
    // NOP
    // 0x5fbfb0: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x5FBFB0u;
    {
        const bool branch_taken_0x5fbfb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FBFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FBFB0u;
        // 0x5fbfb4: 0x2402014c  addiu       $v0, $zero, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fbfb0) {
            ctx->pc = 0x5FC058u;
            goto label_5fc058;
        }
    }
    ctx->pc = 0x5FBFB8u;
    // 0x5fbfb8: 0x24030092  addiu       $v1, $zero, 0x92
    ctx->pc = 0x5fbfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x5fbfbc: 0x2c22018  mult        $a0, $s6, $v0
    ctx->pc = 0x5fbfbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5fbfc0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5fbfc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbfc4: 0x26f0014c  addiu       $s0, $s7, 0x14C
    ctx->pc = 0x5fbfc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 332));
    // 0x5fbfc8: 0x26f10298  addiu       $s1, $s7, 0x298
    ctx->pc = 0x5fbfc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 664));
    // 0x5fbfcc: 0x26f203e4  addiu       $s2, $s7, 0x3E4
    ctx->pc = 0x5fbfccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 996));
    // 0x5fbfd0: 0x24160004  addiu       $s6, $zero, 0x4
    ctx->pc = 0x5fbfd0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5fbfd4: 0x971021  addu        $v0, $a0, $s7
    ctx->pc = 0x5fbfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x5fbfd8: 0xa4430140  sh          $v1, 0x140($v0)
    ctx->pc = 0x5fbfd8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 320), (uint16_t)GPR_U32(ctx, 3));
    // 0x5fbfdc: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FBFDCu;
    SET_GPR_U32(ctx, 31, 0x5FBFE4u);
    ctx->pc = 0x5FBFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBFDCu;
    // 0x5fbfe0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FBFDCu, 0x5FBFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBFE4u;
label_5fbfe4:
    // 0x5fbfe4: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FBFE4u;
    SET_GPR_U32(ctx, 31, 0x5FBFECu);
    ctx->pc = 0x5FBFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FBFE4u;
    // 0x5fbfe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FBFE4u, 0x5FBFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FBFECu;
label_5fbfec:
    // 0x5fbfec: 0xafb40170  sw          $s4, 0x170($sp)
    ctx->pc = 0x5fbfecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 20));
    // 0x5fbff0: 0x240200ad  addiu       $v0, $zero, 0xAD
    ctx->pc = 0x5fbff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    // 0x5fbff4: 0xaef5014c  sw          $s5, 0x14C($s7)
    ctx->pc = 0x5fbff4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 332), GPR_U32(ctx, 21));
    // 0x5fbff8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5fbff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fbffc: 0xa6020140  sh          $v0, 0x140($s0)
    ctx->pc = 0x5fbffcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 320), (uint16_t)GPR_U32(ctx, 2));
    // 0x5fc000: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FC000u;
    SET_GPR_U32(ctx, 31, 0x5FC008u);
    ctx->pc = 0x5FC004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC000u;
    // 0x5fc004: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FC000u, 0x5FC008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC008u;
label_5fc008:
    // 0x5fc008: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FC008u;
    SET_GPR_U32(ctx, 31, 0x5FC010u);
    ctx->pc = 0x5FC00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC008u;
    // 0x5fc00c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FC008u, 0x5FC010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC010u;
label_5fc010:
    // 0x5fc010: 0xafb402bc  sw          $s4, 0x2BC($sp)
    ctx->pc = 0x5fc010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 700), GPR_U32(ctx, 20));
    // 0x5fc014: 0x24020093  addiu       $v0, $zero, 0x93
    ctx->pc = 0x5fc014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    // 0x5fc018: 0xaef50298  sw          $s5, 0x298($s7)
    ctx->pc = 0x5fc018u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 664), GPR_U32(ctx, 21));
    // 0x5fc01c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5fc01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc020: 0xa6220140  sh          $v0, 0x140($s1)
    ctx->pc = 0x5fc020u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 320), (uint16_t)GPR_U32(ctx, 2));
    // 0x5fc024: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FC024u;
    SET_GPR_U32(ctx, 31, 0x5FC02Cu);
    ctx->pc = 0x5FC028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC024u;
    // 0x5fc028: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FC024u, 0x5FC02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC02Cu;
label_5fc02c:
    // 0x5fc02c: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FC02Cu;
    SET_GPR_U32(ctx, 31, 0x5FC034u);
    ctx->pc = 0x5FC030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC02Cu;
    // 0x5fc030: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FC02Cu, 0x5FC034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC034u;
label_5fc034:
    // 0x5fc034: 0xaef503e4  sw          $s5, 0x3E4($s7)
    ctx->pc = 0x5fc034u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 996), GPR_U32(ctx, 21));
    // 0x5fc038: 0x240200aa  addiu       $v0, $zero, 0xAA
    ctx->pc = 0x5fc038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x5fc03c: 0xafb40408  sw          $s4, 0x408($sp)
    ctx->pc = 0x5fc03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1032), GPR_U32(ctx, 20));
    // 0x5fc040: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5fc040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc044: 0xa6420140  sh          $v0, 0x140($s2)
    ctx->pc = 0x5fc044u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 320), (uint16_t)GPR_U32(ctx, 2));
label_5fc048:
    // 0x5fc048: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FC048u;
    SET_GPR_U32(ctx, 31, 0x5FC050u);
    ctx->pc = 0x5FC04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC048u;
    // 0x5fc04c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FC048u, 0x5FC050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC050u;
label_5fc050:
    // 0x5fc050: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x5FC050u;
    {
        const bool branch_taken_0x5fc050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC050u;
        // 0x5fc054: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc050) {
            ctx->pc = 0x5FC178u;
            goto label_5fc178;
        }
    }
    ctx->pc = 0x5FC058u;
label_5fc058:
    // 0x5fc058: 0x27a40024  addiu       $a0, $sp, 0x24
    ctx->pc = 0x5fc058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x5fc05c: 0x2c31818  mult        $v1, $s6, $v1
    ctx->pc = 0x5fc05cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5fc060: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x5fc060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x5fc064: 0x245e8688  addiu       $fp, $v0, -0x7978
    ctx->pc = 0x5fc064u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936200));
    // 0x5fc068: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5fc068u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc06c: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x5fc06cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5fc070: 0x778821  addu        $s1, $v1, $s7
    ctx->pc = 0x5fc070u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x5fc074: 0x0  nop
    ctx->pc = 0x5fc074u;
    // NOP
label_5fc078:
    // 0x5fc078: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5fc078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc07c: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FC07Cu;
    SET_GPR_U32(ctx, 31, 0x5FC084u);
    ctx->pc = 0x5FC080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC07Cu;
    // 0x5fc080: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FC07Cu, 0x5FC084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC084u;
label_5fc084:
    // 0x5fc084: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x5fc084u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5fc088: 0xae350000  sw          $s5, 0x0($s1)
    ctx->pc = 0x5fc088u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 21));
    // 0x5fc08c: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x5fc08cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5fc090: 0xae540000  sw          $s4, 0x0($s2)
    ctx->pc = 0x5fc090u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 20));
    // 0x5fc094: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x5fc094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x5fc098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fc098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc09c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5fc09cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc0a0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x5fc0a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5fc0a4: 0x2652014c  addiu       $s2, $s2, 0x14C
    ctx->pc = 0x5fc0a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 332));
    // 0x5fc0a8: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FC0A8u;
    SET_GPR_U32(ctx, 31, 0x5FC0B0u);
    ctx->pc = 0x5FC0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC0A8u;
    // 0x5fc0ac: 0xa6230140  sh          $v1, 0x140($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 320), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FC0A8u, 0x5FC0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC0B0u;
label_5fc0b0:
    // 0x5fc0b0: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5fc0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5fc0b4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5fc0b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5fc0b8: 0x2e63000e  sltiu       $v1, $s3, 0xE
    ctx->pc = 0x5fc0b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x5fc0bc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5FC0BCu;
    {
        const bool branch_taken_0x5fc0bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FC0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC0BCu;
        // 0x5fc0c0: 0x2631014c  addiu       $s1, $s1, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc0bc) {
            ctx->pc = 0x5FC078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fc078;
        }
    }
    ctx->pc = 0x5FC0C4u;
    // 0x5fc0c4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x5FC0C4u;
    {
        const bool branch_taken_0x5fc0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC0C4u;
        // 0x5fc0c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc0c4) {
            ctx->pc = 0x5FC178u;
            goto label_5fc178;
        }
    }
    ctx->pc = 0x5FC0CCu;
label_5fc0cc:
    // 0x5fc0cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fc0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fc0d0: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5FC0D0u;
    {
        const bool branch_taken_0x5fc0d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FC0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC0D0u;
        // 0x5fc0d4: 0x2402014c  addiu       $v0, $zero, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc0d0) {
            ctx->pc = 0x5FC108u;
            goto label_5fc108;
        }
    }
    ctx->pc = 0x5FC0D8u;
    // 0x5fc0d8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5FC0D8u;
    {
        const bool branch_taken_0x5fc0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC0D8u;
        // 0x5fc0dc: 0x24030111  addiu       $v1, $zero, 0x111 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc0d8) {
            ctx->pc = 0x5FC10Cu;
            goto label_5fc10c;
        }
    }
    ctx->pc = 0x5FC0E0u;
label_5fc0e0:
    // 0x5fc0e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fc0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fc0e4: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FC0E4u;
    {
        const bool branch_taken_0x5fc0e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FC0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC0E4u;
        // 0x5fc0e8: 0x2402014c  addiu       $v0, $zero, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc0e4) {
            ctx->pc = 0x5FC108u;
            goto label_5fc108;
        }
    }
    ctx->pc = 0x5FC0ECu;
    // 0x5fc0ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5FC0ECu;
    {
        const bool branch_taken_0x5fc0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC0ECu;
        // 0x5fc0f0: 0x24030112  addiu       $v1, $zero, 0x112 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc0ec) {
            ctx->pc = 0x5FC10Cu;
            goto label_5fc10c;
        }
    }
    ctx->pc = 0x5FC0F4u;
label_5fc0f4:
    // 0x5fc0f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fc0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fc0f8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FC0F8u;
    {
        const bool branch_taken_0x5fc0f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FC0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC0F8u;
        // 0x5fc0fc: 0x2402014c  addiu       $v0, $zero, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc0f8) {
            ctx->pc = 0x5FC108u;
            goto label_5fc108;
        }
    }
    ctx->pc = 0x5FC100u;
    // 0x5fc100: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FC100u;
    {
        const bool branch_taken_0x5fc100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC100u;
        // 0x5fc104: 0x2403011a  addiu       $v1, $zero, 0x11A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 282));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc100) {
            ctx->pc = 0x5FC10Cu;
            goto label_5fc10c;
        }
    }
    ctx->pc = 0x5FC108u;
label_5fc108:
    // 0x5fc108: 0x24030097  addiu       $v1, $zero, 0x97
    ctx->pc = 0x5fc108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
label_5fc10c:
    // 0x5fc10c: 0x2c22018  mult        $a0, $s6, $v0
    ctx->pc = 0x5fc10cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5fc110: 0x971021  addu        $v0, $a0, $s7
    ctx->pc = 0x5fc110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x5fc114: 0xa4430140  sh          $v1, 0x140($v0)
    ctx->pc = 0x5fc114u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 320), (uint16_t)GPR_U32(ctx, 3));
    // 0x5fc118: 0x2404014c  addiu       $a0, $zero, 0x14C
    ctx->pc = 0x5fc118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
label_5fc11c:
    // 0x5fc11c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5fc11cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc120: 0x2c41018  mult        $v0, $s6, $a0
    ctx->pc = 0x5fc120u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5fc124: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5fc124u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fc128: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FC128u;
    SET_GPR_U32(ctx, 31, 0x5FC130u);
    ctx->pc = 0x5FC12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC128u;
    // 0x5fc12c: 0x572021  addu        $a0, $v0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FC128u, 0x5FC130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC130u;
label_5fc130:
    // 0x5fc130: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5FC130u;
    {
        const bool branch_taken_0x5fc130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC130u;
        // 0x5fc134: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc130) {
            ctx->pc = 0x5FC178u;
            goto label_5fc178;
        }
    }
    ctx->pc = 0x5FC138u;
label_5fc138:
    // 0x5fc138: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fc138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fc13c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FC13Cu;
    {
        const bool branch_taken_0x5fc13c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FC140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC13Cu;
        // 0x5fc140: 0x2402014c  addiu       $v0, $zero, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc13c) {
            ctx->pc = 0x5FC14Cu;
            goto label_5fc14c;
        }
    }
    ctx->pc = 0x5FC144u;
    // 0x5fc144: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FC144u;
    {
        const bool branch_taken_0x5fc144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC144u;
        // 0x5fc148: 0x2403011b  addiu       $v1, $zero, 0x11B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc144) {
            ctx->pc = 0x5FC150u;
            goto label_5fc150;
        }
    }
    ctx->pc = 0x5FC14Cu;
label_5fc14c:
    // 0x5fc14c: 0x24030097  addiu       $v1, $zero, 0x97
    ctx->pc = 0x5fc14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
label_5fc150:
    // 0x5fc150: 0x2c22018  mult        $a0, $s6, $v0
    ctx->pc = 0x5fc150u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5fc154: 0x971021  addu        $v0, $a0, $s7
    ctx->pc = 0x5fc154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x5fc158: 0xa4430140  sh          $v1, 0x140($v0)
    ctx->pc = 0x5fc158u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 320), (uint16_t)GPR_U32(ctx, 3));
    // 0x5fc15c: 0x2404014c  addiu       $a0, $zero, 0x14C
    ctx->pc = 0x5fc15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
    // 0x5fc160: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5fc160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc164: 0x2c41018  mult        $v0, $s6, $a0
    ctx->pc = 0x5fc164u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5fc168: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5fc168u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fc16c: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FC16Cu;
    SET_GPR_U32(ctx, 31, 0x5FC174u);
    ctx->pc = 0x5FC170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC16Cu;
    // 0x5fc170: 0x572021  addu        $a0, $v0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FC16Cu, 0x5FC174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC174u;
label_5fc174:
    // 0x5fc174: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5fc174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5fc178:
    // 0x5fc178: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FC178u;
    {
        const bool branch_taken_0x5fc178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC178u;
        // 0x5fc17c: 0x2411014c  addiu       $s1, $zero, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc178) {
            ctx->pc = 0x5FC184u;
            goto label_5fc184;
        }
    }
    ctx->pc = 0x5FC180u;
label_5fc180:
    // 0x5fc180: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5fc180u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5fc184:
    // 0x5fc184: 0x216102b  sltu        $v0, $s0, $s6
    ctx->pc = 0x5fc184u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x5fc188: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5FC188u;
    {
        const bool branch_taken_0x5fc188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC188u;
        // 0x5fc18c: 0x2111018  mult        $v0, $s0, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc188) {
            ctx->pc = 0x5FC1F0u;
            goto label_5fc1f0;
        }
    }
    ctx->pc = 0x5FC190u;
    // 0x5fc190: 0xc12795e  jal         func_49E578
    ctx->pc = 0x5FC190u;
    SET_GPR_U32(ctx, 31, 0x5FC198u);
    ctx->pc = 0x5FC194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC190u;
    // 0x5fc194: 0x572021  addu        $a0, $v0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E578u, 0x5FC190u, 0x5FC198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC198u;
label_5fc198:
    // 0x5fc198: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5FC198u;
    {
        const bool branch_taken_0x5fc198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC198u;
        // 0x5fc19c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc198) {
            ctx->pc = 0x5FC180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fc180;
        }
    }
    ctx->pc = 0x5FC1A0u;
    // 0x5fc1a0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5FC1A0u;
    SET_GPR_U32(ctx, 31, 0x5FC1A8u);
    ctx->pc = 0x5FC1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC1A0u;
    // 0x5fc1a4: 0x26840404  addiu       $a0, $s4, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5FC1A0u, 0x5FC1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC1A8u;
label_5fc1a8:
    // 0x5fc1a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FC1A8u;
    {
        const bool branch_taken_0x5fc1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC1A8u;
        // 0x5fc1ac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc1a8) {
            ctx->pc = 0x5FC1BCu;
            goto label_5fc1bc;
        }
    }
    ctx->pc = 0x5FC1B0u;
    // 0x5fc1b0: 0xc18165c  jal         func_605970
    ctx->pc = 0x5FC1B0u;
    SET_GPR_U32(ctx, 31, 0x5FC1B8u);
    ctx->pc = 0x5FC1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC1B0u;
    // 0x5fc1b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x5FC1B0u, 0x5FC1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC1B8u;
label_5fc1b8:
    // 0x5fc1b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5fc1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5fc1bc:
    // 0x5fc1bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5fc1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc1c0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5fc1c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc1c4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x5fc1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5fc1c8: 0xc181632  jal         func_6058C8
    ctx->pc = 0x5FC1C8u;
    SET_GPR_U32(ctx, 31, 0x5FC1D0u);
    ctx->pc = 0x5FC1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC1C8u;
    // 0x5fc1cc: 0xafa31260  sw          $v1, 0x1260($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4704), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x5FC1C8u, 0x5FC1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC1D0u;
label_5fc1d0:
    // 0x5fc1d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5fc1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc1d4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5fc1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc1d8: 0xc18168a  jal         func_605A28
    ctx->pc = 0x5FC1D8u;
    SET_GPR_U32(ctx, 31, 0x5FC1E0u);
    ctx->pc = 0x5FC1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC1D8u;
    // 0x5fc1dc: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x5FC1D8u, 0x5FC1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC1E0u;
label_5fc1e0:
    // 0x5fc1e0: 0x8fa41258  lw          $a0, 0x1258($sp)
    ctx->pc = 0x5fc1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4696)));
    // 0x5fc1e4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5fc1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc1e8: 0xc15d20a  jal         func_574828
    ctx->pc = 0x5FC1E8u;
    SET_GPR_U32(ctx, 31, 0x5FC1F0u);
    ctx->pc = 0x5FC1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC1E8u;
    // 0x5fc1ec: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574828u, 0x5FC1E8u, 0x5FC1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC1F0u;
label_5fc1f0:
    // 0x5fc1f0: 0x8fa41260  lw          $a0, 0x1260($sp)
    ctx->pc = 0x5fc1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4704)));
    // 0x5fc1f4: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x5FC1F4u;
    {
        const bool branch_taken_0x5fc1f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FC1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC1F4u;
        // 0x5fc1f8: 0x8fa21264  lw          $v0, 0x1264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4708)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc1f4) {
            ctx->pc = 0x5FC230u;
            goto label_5fc230;
        }
    }
    ctx->pc = 0x5FC1FCu;
label_5fc1fc:
    // 0x5fc1fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5fc1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5fc200: 0xafa21264  sw          $v0, 0x1264($sp)
    ctx->pc = 0x5fc200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4708), GPR_U32(ctx, 2));
    // 0x5fc204: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x5fc204u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5fc208: 0x1440fe8d  bnez        $v0, . + 4 + (-0x173 << 2)
    ctx->pc = 0x5FC208u;
    {
        const bool branch_taken_0x5fc208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FC20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC208u;
        // 0x5fc20c: 0x8fa21264  lw          $v0, 0x1264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4708)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc208) {
            ctx->pc = 0x5FBC40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fbc40;
        }
    }
    ctx->pc = 0x5FC210u;
    // 0x5fc210: 0x8fa31260  lw          $v1, 0x1260($sp)
    ctx->pc = 0x5fc210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4704)));
    // 0x5fc214: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5FC214u;
    {
        const bool branch_taken_0x5fc214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fc214) {
            ctx->pc = 0x5FC218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FC214u;
            // 0x5fc218: 0x7bb01300  lq          $s0, 0x1300($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FC234u;
            goto label_5fc234;
        }
    }
    ctx->pc = 0x5FC21Cu;
label_5fc21c:
    // 0x5fc21c: 0x8fa4125c  lw          $a0, 0x125C($sp)
    ctx->pc = 0x5fc21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4700)));
    // 0x5fc220: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5fc220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5fc224: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x5fc224u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5fc228: 0x1440fe6f  bnez        $v0, . + 4 + (-0x191 << 2)
    ctx->pc = 0x5FC228u;
    {
        const bool branch_taken_0x5fc228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FC22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC228u;
        // 0x5fc22c: 0xafa4125c  sw          $a0, 0x125C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4700), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc228) {
            ctx->pc = 0x5FBBE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fbbe8;
        }
    }
    ctx->pc = 0x5FC230u;
label_5fc230:
    // 0x5fc230: 0x7bb01300  lq          $s0, 0x1300($sp)
    ctx->pc = 0x5fc230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4864)));
label_5fc234:
    // 0x5fc234: 0x7bb112f0  lq          $s1, 0x12F0($sp)
    ctx->pc = 0x5fc234u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 4848)));
    // 0x5fc238: 0x7bb212e0  lq          $s2, 0x12E0($sp)
    ctx->pc = 0x5fc238u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 4832)));
    // 0x5fc23c: 0x7bb312d0  lq          $s3, 0x12D0($sp)
    ctx->pc = 0x5fc23cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 4816)));
    // 0x5fc240: 0x7bb412c0  lq          $s4, 0x12C0($sp)
    ctx->pc = 0x5fc240u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 4800)));
    // 0x5fc244: 0x7bb512b0  lq          $s5, 0x12B0($sp)
    ctx->pc = 0x5fc244u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 4784)));
    // 0x5fc248: 0x7bb612a0  lq          $s6, 0x12A0($sp)
    ctx->pc = 0x5fc248u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 4768)));
    // 0x5fc24c: 0x7bb71290  lq          $s7, 0x1290($sp)
    ctx->pc = 0x5fc24cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 4752)));
    // 0x5fc250: 0x7bbe1280  lq          $fp, 0x1280($sp)
    ctx->pc = 0x5fc250u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 4736)));
    // 0x5fc254: 0xdfbf1270  ld          $ra, 0x1270($sp)
    ctx->pc = 0x5fc254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4720)));
    // 0x5fc258: 0xc7b41310  lwc1        $f20, 0x1310($sp)
    ctx->pc = 0x5fc258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4880)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5fc25c: 0x3e00008  jr          $ra
    ctx->pc = 0x5FC25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FC260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC25Cu;
        // 0x5fc260: 0x27bd1320  addiu       $sp, $sp, 0x1320 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4896));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FC25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FC264u;
    // 0x5fc264: 0x0  nop
    ctx->pc = 0x5fc264u;
    // NOP
}
