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

// Function: sub_00568E68
// Address: 0x568e68 - 0x569030
void sub_00568E68_0x568e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00568E68_0x568e68");
#endif

    switch (ctx->pc) {
        case 0x568ea8u: goto label_568ea8;
        case 0x568eb8u: goto label_568eb8;
        case 0x568ec0u: goto label_568ec0;
        case 0x568ec8u: goto label_568ec8;
        case 0x568ed0u: goto label_568ed0;
        case 0x568edcu: goto label_568edc;
        case 0x568ee4u: goto label_568ee4;
        case 0x568ef8u: goto label_568ef8;
        case 0x568f08u: goto label_568f08;
        case 0x568f18u: goto label_568f18;
        case 0x568f20u: goto label_568f20;
        case 0x568f3cu: goto label_568f3c;
        case 0x568f54u: goto label_568f54;
        case 0x568f6cu: goto label_568f6c;
        case 0x568f7cu: goto label_568f7c;
        case 0x568f94u: goto label_568f94;
        case 0x568fb4u: goto label_568fb4;
        case 0x568fc8u: goto label_568fc8;
        case 0x568fecu: goto label_568fec;
        case 0x568ff4u: goto label_568ff4;
        case 0x568ffcu: goto label_568ffc;
        default: break;
    }

    ctx->pc = 0x568e68u;

    // 0x568e68: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x568e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x568e6c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x568e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x568e70: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x568e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x568e74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x568e74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568e78: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x568e78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x568e7c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x568e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x568e80: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x568e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x568e84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x568e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568e88: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x568e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x568e8c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x568e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x568e90: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x568e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x568e94: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x568e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x568e98: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x568e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x568e9c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x568e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x568ea0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x568EA0u;
    SET_GPR_U32(ctx, 31, 0x568EA8u);
    ctx->pc = 0x568EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568EA0u;
    // 0x568ea4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x568EA0u, 0x568EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568EA8u;
label_568ea8:
    // 0x568ea8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x568ea8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x568eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568eb0: 0xc16845a  jal         func_5A1168
    ctx->pc = 0x568EB0u;
    SET_GPR_U32(ctx, 31, 0x568EB8u);
    ctx->pc = 0x568EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568EB0u;
    // 0x568eb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1168u, 0x568EB0u, 0x568EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568EB8u;
label_568eb8:
    // 0x568eb8: 0xc172d4e  jal         func_5CB538
    ctx->pc = 0x568EB8u;
    SET_GPR_U32(ctx, 31, 0x568EC0u);
    ctx->pc = 0x5CB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB538u, 0x568EB8u, 0x568EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568EC0u;
label_568ec0:
    // 0x568ec0: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x568EC0u;
    SET_GPR_U32(ctx, 31, 0x568EC8u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x568EC0u, 0x568EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568EC8u;
label_568ec8:
    // 0x568ec8: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x568EC8u;
    SET_GPR_U32(ctx, 31, 0x568ED0u);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x568EC8u, 0x568ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568ED0u;
label_568ed0:
    // 0x568ed0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x568ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568ed4: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x568ED4u;
    SET_GPR_U32(ctx, 31, 0x568EDCu);
    ctx->pc = 0x568ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568ED4u;
    // 0x568ed8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x568ED4u, 0x568EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568EDCu;
label_568edc:
    // 0x568edc: 0xc154dee  jal         func_5537B8
    ctx->pc = 0x568EDCu;
    SET_GPR_U32(ctx, 31, 0x568EE4u);
    ctx->pc = 0x5537B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5537B8u, 0x568EDCu, 0x568EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568EE4u;
label_568ee4:
    // 0x568ee4: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x568ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x568ee8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x568ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x568eec: 0x27a20031  addiu       $v0, $sp, 0x31
    ctx->pc = 0x568eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 49));
    // 0x568ef0: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x568ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x568ef4: 0x32c400ff  andi        $a0, $s6, 0xFF
    ctx->pc = 0x568ef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
label_568ef8:
    // 0x568ef8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x568ef8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568efc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x568efcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568f00: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x568F00u;
    SET_GPR_U32(ctx, 31, 0x568F08u);
    ctx->pc = 0x568F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568F00u;
    // 0x568f04: 0x26de0001  addiu       $fp, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x568F00u, 0x568F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568F08u;
label_568f08:
    // 0x568f08: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x568f08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568f0c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x568f0cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568f10: 0x2e0902d  daddu       $s2, $s7, $zero
    ctx->pc = 0x568f10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568f14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x568f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_568f18:
    // 0x568f18: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x568F18u;
    SET_GPR_U32(ctx, 31, 0x568F20u);
    ctx->pc = 0x568F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568F18u;
    // 0x568f1c: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x568F18u, 0x568F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568F20u;
label_568f20:
    // 0x568f20: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x568f20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x568f24: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x568f24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x568f28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x568f28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568f2c: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x568f2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x568f30: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x568f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568f34: 0xc168190  jal         func_5A0640
    ctx->pc = 0x568F34u;
    SET_GPR_U32(ctx, 31, 0x568F3Cu);
    ctx->pc = 0x568F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568F34u;
    // 0x568f38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0640u, 0x568F34u, 0x568F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568F3Cu;
label_568f3c:
    // 0x568f3c: 0x924200a6  lbu         $v0, 0xA6($s2)
    ctx->pc = 0x568f3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 166)));
    // 0x568f40: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x568f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x568f44: 0x924300a7  lbu         $v1, 0xA7($s2)
    ctx->pc = 0x568f44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 167)));
    // 0x568f48: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x568f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x568f4c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x568F4Cu;
    SET_GPR_U32(ctx, 31, 0x568F54u);
    ctx->pc = 0x568F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568F4Cu;
    // 0x568f50: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x568F4Cu, 0x568F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568F54u;
label_568f54:
    // 0x568f54: 0x2c21026  xor         $v0, $s6, $v0
    ctx->pc = 0x568f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 2));
    // 0x568f58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x568f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568f5c: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x568f5cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x568f60: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x568f60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568f64: 0xc16b2a8  jal         func_5ACAA0
    ctx->pc = 0x568F64u;
    SET_GPR_U32(ctx, 31, 0x568F6Cu);
    ctx->pc = 0x568F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568F64u;
    // 0x568f68: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACAA0u, 0x568F64u, 0x568F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568F6Cu;
label_568f6c:
    // 0x568f6c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x568F6Cu;
    {
        const bool branch_taken_0x568f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568F6Cu;
        // 0x568f70: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568f6c) {
            ctx->pc = 0x568F9Cu;
            goto label_568f9c;
        }
    }
    ctx->pc = 0x568F74u;
    // 0x568f74: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x568F74u;
    SET_GPR_U32(ctx, 31, 0x568F7Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x568F74u, 0x568F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568F7Cu;
label_568f7c:
    // 0x568f7c: 0x2c21026  xor         $v0, $s6, $v0
    ctx->pc = 0x568f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 2));
    // 0x568f80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x568f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568f84: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x568f84u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x568f88: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x568f88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568f8c: 0xc16b300  jal         func_5ACC00
    ctx->pc = 0x568F8Cu;
    SET_GPR_U32(ctx, 31, 0x568F94u);
    ctx->pc = 0x568F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568F8Cu;
    // 0x568f90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACC00u, 0x568F8Cu, 0x568F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568F94u;
label_568f94:
    // 0x568f94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x568F94u;
    {
        const bool branch_taken_0x568f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x568F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568F94u;
        // 0x568f98: 0xa2220b30  sb          $v0, 0xB30($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2864), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568f94) {
            ctx->pc = 0x568FA0u;
            goto label_568fa0;
        }
    }
    ctx->pc = 0x568F9Cu;
label_568f9c:
    // 0x568f9c: 0xa2220b30  sb          $v0, 0xB30($s1)
    ctx->pc = 0x568f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2864), (uint8_t)GPR_U32(ctx, 2));
label_568fa0:
    // 0x568fa0: 0x26300b98  addiu       $s0, $s1, 0xB98
    ctx->pc = 0x568fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2968));
    // 0x568fa4: 0x26250bc6  addiu       $a1, $s1, 0xBC6
    ctx->pc = 0x568fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3014));
    // 0x568fa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x568fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568fac: 0xc15064e  jal         func_541938
    ctx->pc = 0x568FACu;
    SET_GPR_U32(ctx, 31, 0x568FB4u);
    ctx->pc = 0x568FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568FACu;
    // 0x568fb0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541938u, 0x568FACu, 0x568FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568FB4u;
label_568fb4:
    // 0x568fb4: 0x2652002c  addiu       $s2, $s2, 0x2C
    ctx->pc = 0x568fb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x568fb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x568fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568fbc: 0x26260b14  addiu       $a2, $s1, 0xB14
    ctx->pc = 0x568fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2836));
    // 0x568fc0: 0xc15055e  jal         func_541578
    ctx->pc = 0x568FC0u;
    SET_GPR_U32(ctx, 31, 0x568FC8u);
    ctx->pc = 0x568FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568FC0u;
    // 0x568fc4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541578u, 0x568FC0u, 0x568FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568FC8u;
label_568fc8:
    // 0x568fc8: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x568fc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x568fcc: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x568FCCu;
    {
        const bool branch_taken_0x568fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x568FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568FCCu;
        // 0x568fd0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568fcc) {
            ctx->pc = 0x568F18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_568f18;
        }
    }
    ctx->pc = 0x568FD4u;
    // 0x568fd4: 0x3c0b02d  daddu       $s6, $fp, $zero
    ctx->pc = 0x568fd4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568fd8: 0x2ac20002  slti        $v0, $s6, 0x2
    ctx->pc = 0x568fd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x568fdc: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x568FDCu;
    {
        const bool branch_taken_0x568fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x568FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568FDCu;
        // 0x568fe0: 0x32c400ff  andi        $a0, $s6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x568fdc) {
            ctx->pc = 0x568EF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_568ef8;
        }
    }
    ctx->pc = 0x568FE4u;
    // 0x568fe4: 0xc189d52  jal         func_627548
    ctx->pc = 0x568FE4u;
    SET_GPR_U32(ctx, 31, 0x568FECu);
    ctx->pc = 0x627548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627548u, 0x568FE4u, 0x568FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568FECu;
label_568fec:
    // 0x568fec: 0xc1865b0  jal         func_6196C0
    ctx->pc = 0x568FECu;
    SET_GPR_U32(ctx, 31, 0x568FF4u);
    ctx->pc = 0x6196C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6196C0u, 0x568FECu, 0x568FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568FF4u;
label_568ff4:
    // 0x568ff4: 0xc1701e8  jal         func_5C07A0
    ctx->pc = 0x568FF4u;
    SET_GPR_U32(ctx, 31, 0x568FFCu);
    ctx->pc = 0x5C07A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C07A0u, 0x568FF4u, 0x568FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568FFCu;
label_568ffc:
    // 0x568ffc: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x568ffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x569000: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x569000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x569004: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x569004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x569008: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x569008u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x56900c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x56900cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x569010: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x569010u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x569014: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x569014u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x569018: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x569018u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x56901c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x56901cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x569020: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x569020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x569024: 0x3e00008  jr          $ra
    ctx->pc = 0x569024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x569028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569024u;
        // 0x569028: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x569024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56902Cu;
    // 0x56902c: 0x0  nop
    ctx->pc = 0x56902cu;
    // NOP
}
