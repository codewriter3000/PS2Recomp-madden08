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

// Function: FUN_004ff9a8
// Address: 0x4ff9a8 - 0x4ffb70
void FUN_004ff9a8_0x4ff9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ff9a8_0x4ff9a8");
#endif

    switch (ctx->pc) {
        case 0x4ff9ecu: goto label_4ff9ec;
        case 0x4ffa00u: goto label_4ffa00;
        case 0x4ffa14u: goto label_4ffa14;
        case 0x4ffa24u: goto label_4ffa24;
        case 0x4ffa38u: goto label_4ffa38;
        case 0x4ffa4cu: goto label_4ffa4c;
        case 0x4ffa58u: goto label_4ffa58;
        case 0x4ffa68u: goto label_4ffa68;
        case 0x4ffa78u: goto label_4ffa78;
        case 0x4ffaa4u: goto label_4ffaa4;
        case 0x4ffac0u: goto label_4ffac0;
        case 0x4ffaccu: goto label_4ffacc;
        case 0x4ffae4u: goto label_4ffae4;
        case 0x4ffb18u: goto label_4ffb18;
        case 0x4ffb20u: goto label_4ffb20;
        default: break;
    }

    ctx->pc = 0x4ff9a8u;

    // 0x4ff9a8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x4ff9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x4ff9ac: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x4ff9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x4ff9b0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x4ff9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x4ff9b4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x4ff9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x4ff9b8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x4ff9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x4ff9bc: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x4ff9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x4ff9c0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x4ff9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x4ff9c4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4ff9c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff9c8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x4ff9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x4ff9cc: 0x269301b0  addiu       $s3, $s4, 0x1B0
    ctx->pc = 0x4ff9ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4ff9d0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x4ff9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x4ff9d4: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4ff9d4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ff9d8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4ff9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x4ff9dc: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x4ff9dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x4ff9e0: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x4ff9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4ff9e4: 0xc14745a  jal         func_51D168
    ctx->pc = 0x4FF9E4u;
    SET_GPR_U32(ctx, 31, 0x4FF9ECu);
    ctx->pc = 0x4FF9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF9E4u;
    // 0x4ff9e8: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x4FF9E4u, 0x4FF9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF9ECu;
label_4ff9ec:
    // 0x4ff9ec: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x4ff9ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4ff9f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ff9f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff9f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ff9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff9f8: 0xc13fe4e  jal         func_4FF938
    ctx->pc = 0x4FF9F8u;
    SET_GPR_U32(ctx, 31, 0x4FFA00u);
    ctx->pc = 0x4FF9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF9F8u;
    // 0x4ff9fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FF938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF938u, 0x4FF9F8u, 0x4FFA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFA00u;
label_4ffa00:
    // 0x4ffa00: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x4ffa00u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffa04: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x4ffa04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4ffa08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ffa08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffa0c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4FFA0Cu;
    SET_GPR_U32(ctx, 31, 0x4FFA14u);
    ctx->pc = 0x4FFA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFA0Cu;
    // 0x4ffa10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4FFA0Cu, 0x4FFA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFA14u;
label_4ffa14:
    // 0x4ffa14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ffa14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffa18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4ffa18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffa1c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FFA1Cu;
    SET_GPR_U32(ctx, 31, 0x4FFA24u);
    ctx->pc = 0x4FFA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFA1Cu;
    // 0x4ffa20: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FFA1Cu, 0x4FFA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFA24u;
label_4ffa24:
    // 0x4ffa24: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x4ffa24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ffa28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4ffa28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffa2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ffa2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffa30: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FFA30u;
    SET_GPR_U32(ctx, 31, 0x4FFA38u);
    ctx->pc = 0x4FFA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFA30u;
    // 0x4ffa34: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FFA30u, 0x4FFA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFA38u;
label_4ffa38:
    // 0x4ffa38: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x4ffa38u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4ffa3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4ffa3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffa40: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4ffa40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffa44: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FFA44u;
    SET_GPR_U32(ctx, 31, 0x4FFA4Cu);
    ctx->pc = 0x4FFA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFA44u;
    // 0x4ffa48: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FFA44u, 0x4FFA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFA4Cu;
label_4ffa4c:
    // 0x4ffa4c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4ffa4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ffa50: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FFA50u;
    SET_GPR_U32(ctx, 31, 0x4FFA58u);
    ctx->pc = 0x4FFA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFA50u;
    // 0x4ffa54: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FFA50u, 0x4FFA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFA58u;
label_4ffa58:
    // 0x4ffa58: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4ffa58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ffa5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ffa5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffa60: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FFA60u;
    SET_GPR_U32(ctx, 31, 0x4FFA68u);
    ctx->pc = 0x4FFA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFA60u;
    // 0x4ffa64: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FFA60u, 0x4FFA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFA68u;
label_4ffa68:
    // 0x4ffa68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ffa68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffa6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ffa6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffa70: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FFA70u;
    SET_GPR_U32(ctx, 31, 0x4FFA78u);
    ctx->pc = 0x4FFA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFA70u;
    // 0x4ffa74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FFA70u, 0x4FFA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFA78u;
label_4ffa78:
    // 0x4ffa78: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4ffa78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4ffa7c: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4ffa7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4ffa80: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ffa80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ffa84: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x4FFA84u;
    {
        const bool branch_taken_0x4ffa84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FFA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFA84u;
        // 0x4ffa88: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ffa84) {
            ctx->pc = 0x4FFB00u;
            goto label_4ffb00;
        }
    }
    ctx->pc = 0x4FFA8Cu;
    // 0x4ffa8c: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4ffa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4ffa90: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4ffa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4ffa94: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4ffa94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4ffa98: 0x8e8401c8  lw          $a0, 0x1C8($s4)
    ctx->pc = 0x4ffa98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x4ffa9c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FFA9Cu;
    SET_GPR_U32(ctx, 31, 0x4FFAA4u);
    ctx->pc = 0x4FFAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFA9Cu;
    // 0x4ffaa0: 0x452824  and         $a1, $v0, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FFA9Cu, 0x4FFAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFAA4u;
label_4ffaa4:
    // 0x4ffaa4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4ffaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4ffaa8: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4ffaa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4ffaac: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ffaacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ffab0: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4FFAB0u;
    {
        const bool branch_taken_0x4ffab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ffab0) {
            ctx->pc = 0x4FFB00u;
            goto label_4ffb00;
        }
    }
    ctx->pc = 0x4FFAB8u;
    // 0x4ffab8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4FFAB8u;
    SET_GPR_U32(ctx, 31, 0x4FFAC0u);
    ctx->pc = 0x4FFABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFAB8u;
    // 0x4ffabc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4FFAB8u, 0x4FFAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFAC0u;
label_4ffac0:
    // 0x4ffac0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4ffac0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4ffac4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4FFAC4u;
    SET_GPR_U32(ctx, 31, 0x4FFACCu);
    ctx->pc = 0x4FFAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFAC4u;
    // 0x4ffac8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4FFAC4u, 0x4FFACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFACCu;
label_4ffacc:
    // 0x4ffacc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4ffaccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ffad0: 0x0  nop
    ctx->pc = 0x4ffad0u;
    // NOP
    // 0x4ffad4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4FFAD4u;
    {
        const bool branch_taken_0x4ffad4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ffad4) {
            ctx->pc = 0x4FFB00u;
            goto label_4ffb00;
        }
    }
    ctx->pc = 0x4FFADCu;
    // 0x4ffadc: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4FFADCu;
    SET_GPR_U32(ctx, 31, 0x4FFAE4u);
    ctx->pc = 0x4FFAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFADCu;
    // 0x4ffae0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4FFADCu, 0x4FFAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFAE4u;
label_4ffae4:
    // 0x4ffae4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4ffae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4ffae8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ffae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ffaec: 0x0  nop
    ctx->pc = 0x4ffaecu;
    // NOP
    // 0x4ffaf0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ffaf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ffaf4: 0x0  nop
    ctx->pc = 0x4ffaf4u;
    // NOP
    // 0x4ffaf8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4FFAF8u;
    {
        const bool branch_taken_0x4ffaf8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ffaf8) {
            ctx->pc = 0x4FFAFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FFAF8u;
            // 0x4ffafc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FFB00u;
            goto label_4ffb00;
        }
    }
    ctx->pc = 0x4FFB00u;
label_4ffb00:
    // 0x4ffb00: 0x12c0000e  beqz        $s6, . + 4 + (0xE << 2)
    ctx->pc = 0x4FFB00u;
    {
        const bool branch_taken_0x4ffb00 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FFB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFB00u;
        // 0x4ffb04: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ffb00) {
            ctx->pc = 0x4FFB3Cu;
            goto label_4ffb3c;
        }
    }
    ctx->pc = 0x4FFB08u;
    // 0x4ffb08: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4ffb08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffb0c: 0x268601b0  addiu       $a2, $s4, 0x1B0
    ctx->pc = 0x4ffb0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4ffb10: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4FFB10u;
    SET_GPR_U32(ctx, 31, 0x4FFB18u);
    ctx->pc = 0x4FFB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFB10u;
    // 0x4ffb14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4FFB10u, 0x4FFB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFB18u;
label_4ffb18:
    // 0x4ffb18: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4FFB18u;
    SET_GPR_U32(ctx, 31, 0x4FFB20u);
    ctx->pc = 0x4FFB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFB18u;
    // 0x4ffb1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4FFB18u, 0x4FFB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFB20u;
label_4ffb20:
    // 0x4ffb20: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4ffb20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4ffb24: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ffb24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ffb28: 0x0  nop
    ctx->pc = 0x4ffb28u;
    // NOP
    // 0x4ffb2c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ffb2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ffb30: 0x0  nop
    ctx->pc = 0x4ffb30u;
    // NOP
    // 0x4ffb34: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4FFB34u;
    {
        const bool branch_taken_0x4ffb34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ffb34) {
            ctx->pc = 0x4FFB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FFB34u;
            // 0x4ffb38: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FFB3Cu;
            goto label_4ffb3c;
        }
    }
    ctx->pc = 0x4FFB3Cu;
label_4ffb3c:
    // 0x4ffb3c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4ffb3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffb40: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x4ffb40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4ffb44: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x4ffb44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4ffb48: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x4ffb48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4ffb4c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x4ffb4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4ffb50: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x4ffb50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4ffb54: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x4ffb54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ffb58: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x4ffb58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ffb5c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x4ffb5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ffb60: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4ffb60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ffb64: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x4ffb64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ffb68: 0x3e00008  jr          $ra
    ctx->pc = 0x4FFB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FFB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFB68u;
        // 0x4ffb6c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FFB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FFB70u;
}
