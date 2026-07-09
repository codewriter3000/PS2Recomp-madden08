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

// Function: sub_0027BD00
// Address: 0x27bd00 - 0x27bfa8
void sub_0027BD00_0x27bd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027BD00_0x27bd00");
#endif

    switch (ctx->pc) {
        case 0x27bd78u: goto label_27bd78;
        case 0x27bd8cu: goto label_27bd8c;
        case 0x27bda4u: goto label_27bda4;
        case 0x27bdb8u: goto label_27bdb8;
        case 0x27bdc8u: goto label_27bdc8;
        case 0x27be44u: goto label_27be44;
        case 0x27be6cu: goto label_27be6c;
        case 0x27beb8u: goto label_27beb8;
        case 0x27bed8u: goto label_27bed8;
        case 0x27bf24u: goto label_27bf24;
        case 0x27bf44u: goto label_27bf44;
        case 0x27bf70u: goto label_27bf70;
        default: break;
    }

    ctx->pc = 0x27bd00u;

    // 0x27bd00: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x27bd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x27bd04: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27bd04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27bd08: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x27bd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x27bd0c: 0x24631368  addiu       $v1, $v1, 0x1368
    ctx->pc = 0x27bd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4968));
    // 0x27bd10: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x27bd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x27bd14: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x27bd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x27bd18: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x27bd18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bd1c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x27bd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x27bd20: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x27bd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x27bd24: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x27bd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x27bd28: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x27bd28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bd2c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x27bd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x27bd30: 0x142080  sll         $a0, $s4, 2
    ctx->pc = 0x27bd30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x27bd34: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x27bd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x27bd38: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x27bd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x27bd3c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x27bd3cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27bd40: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27bd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27bd44: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x27bd44u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bd48: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x27bd48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x27bd4c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x27bd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27bd50: 0x24a5c900  addiu       $a1, $a1, -0x3700
    ctx->pc = 0x27bd50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953216));
    // 0x27bd54: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x27bd54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x27bd58: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x27bd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x27bd5c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x27bd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27bd60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27bd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bd64: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x27bd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x27bd68: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x27bd68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x27bd6c: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x27bd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x27bd70: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x27BD70u;
    SET_GPR_U32(ctx, 31, 0x27BD78u);
    ctx->pc = 0x27BD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BD70u;
    // 0x27bd74: 0xafa90008  sw          $t1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x27BD70u, 0x27BD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BD78u;
label_27bd78:
    // 0x27bd78: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27bd78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27bd7c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x27bd7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bd80: 0x24a50dc0  addiu       $a1, $a1, 0xDC0
    ctx->pc = 0x27bd80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3520));
    // 0x27bd84: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x27BD84u;
    SET_GPR_U32(ctx, 31, 0x27BD8Cu);
    ctx->pc = 0x27BD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BD84u;
    // 0x27bd88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x27BD84u, 0x27BD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BD8Cu;
label_27bd8c:
    // 0x27bd8c: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x27bd8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x27bd90: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x27bd90u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bd94: 0x26100dd0  addiu       $s0, $s0, 0xDD0
    ctx->pc = 0x27bd94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3536));
    // 0x27bd98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27bd98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bd9c: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x27BD9Cu;
    SET_GPR_U32(ctx, 31, 0x27BDA4u);
    ctx->pc = 0x27BDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BD9Cu;
    // 0x27bda0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x27BD9Cu, 0x27BDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BDA4u;
label_27bda4:
    // 0x27bda4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x27bda4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x27bda8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x27bda8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bdac: 0x24a5c908  addiu       $a1, $a1, -0x36F8
    ctx->pc = 0x27bdacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953224));
    // 0x27bdb0: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x27BDB0u;
    SET_GPR_U32(ctx, 31, 0x27BDB8u);
    ctx->pc = 0x27BDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BDB0u;
    // 0x27bdb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x27BDB0u, 0x27BDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BDB8u;
label_27bdb8:
    // 0x27bdb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27bdb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bdbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27bdbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bdc0: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x27BDC0u;
    SET_GPR_U32(ctx, 31, 0x27BDC8u);
    ctx->pc = 0x27BDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BDC0u;
    // 0x27bdc4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x27BDC0u, 0x27BDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BDC8u;
label_27bdc8:
    // 0x27bdc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x27bdc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bdcc: 0x26a30009  addiu       $v1, $s5, 0x9
    ctx->pc = 0x27bdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 9));
    // 0x27bdd0: 0x26420006  addiu       $v0, $s2, 0x6
    ctx->pc = 0x27bdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
    // 0x27bdd4: 0x26c4000a  addiu       $a0, $s6, 0xA
    ctx->pc = 0x27bdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 10));
    // 0x27bdd8: 0x12100a  movz        $v0, $zero, $s2
    ctx->pc = 0x27bdd8u;
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x27bddc: 0x15180a  movz        $v1, $zero, $s5
    ctx->pc = 0x27bddcu;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x27bde0: 0x16200a  movz        $a0, $zero, $s6
    ctx->pc = 0x27bde0u;
    if (GPR_U64(ctx, 22) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x27bde4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x27bde4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bde8: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x27bde8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bdec: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x27BDECu;
    {
        const bool branch_taken_0x27bdec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BDECu;
        // 0x27bdf0: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bdec) {
            ctx->pc = 0x27BDF8u;
            goto label_27bdf8;
        }
    }
    ctx->pc = 0x27BDF4u;
    // 0x27bdf4: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x27bdf4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_27bdf8:
    // 0x27bdf8: 0x54a00001  bnel        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x27BDF8u;
    {
        const bool branch_taken_0x27bdf8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x27bdf8) {
            ctx->pc = 0x27BDFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27BDF8u;
            // 0x27bdfc: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27BE00u;
            goto label_27be00;
        }
    }
    ctx->pc = 0x27BE00u;
label_27be00:
    // 0x27be00: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x27BE00u;
    {
        const bool branch_taken_0x27be00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BE00u;
        // 0x27be04: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27be00) {
            ctx->pc = 0x27BE6Cu;
            goto label_27be6c;
        }
    }
    ctx->pc = 0x27BE08u;
    // 0x27be08: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x27be08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x27be0c: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x27be0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x27be10: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x27be10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27be14: 0xb41021  addu        $v0, $a1, $s4
    ctx->pc = 0x27be14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x27be18: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x27be18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27be1c: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x27be1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x27be20: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x27be20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x27be24: 0x438018  mult        $s0, $v0, $v1
    ctx->pc = 0x27be24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x27be28: 0x24a51368  addiu       $a1, $a1, 0x1368
    ctx->pc = 0x27be28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4968));
    // 0x27be2c: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x27be2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x27be30: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x27be30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27be34: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x27be34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x27be38: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x27be38u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x27be3c: 0xc19789c  jal         func_65E270
    ctx->pc = 0x27BE3Cu;
    SET_GPR_U32(ctx, 31, 0x27BE44u);
    ctx->pc = 0x27BE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BE3Cu;
    // 0x27be40: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x27BE3Cu, 0x27BE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BE44u;
label_27be44:
    // 0x27be44: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x27BE44u;
    {
        const bool branch_taken_0x27be44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BE44u;
        // 0x27be48: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27be44) {
            ctx->pc = 0x27BE6Cu;
            goto label_27be6c;
        }
    }
    ctx->pc = 0x27BE4Cu;
    // 0x27be4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x27be4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x27be50: 0x24421368  addiu       $v0, $v0, 0x1368
    ctx->pc = 0x27be50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4968));
    // 0x27be54: 0x24a5c910  addiu       $a1, $a1, -0x36F0
    ctx->pc = 0x27be54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953232));
    // 0x27be58: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x27be58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27be5c: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x27be5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x27be60: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x27be60u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27be64: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27BE64u;
    SET_GPR_U32(ctx, 31, 0x27BE6Cu);
    ctx->pc = 0x27BE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BE64u;
    // 0x27be68: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27BE64u, 0x27BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BE6Cu;
label_27be6c:
    // 0x27be6c: 0x12e00041  beqz        $s7, . + 4 + (0x41 << 2)
    ctx->pc = 0x27BE6Cu;
    {
        const bool branch_taken_0x27be6c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BE6Cu;
        // 0x27be70: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27be6c) {
            ctx->pc = 0x27BF74u;
            goto label_27bf74;
        }
    }
    ctx->pc = 0x27BE74u;
    // 0x27be74: 0x12a00018  beqz        $s5, . + 4 + (0x18 << 2)
    ctx->pc = 0x27BE74u;
    {
        const bool branch_taken_0x27be74 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BE74u;
        // 0x27be78: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27be74) {
            ctx->pc = 0x27BED8u;
            goto label_27bed8;
        }
    }
    ctx->pc = 0x27BE7Cu;
    // 0x27be7c: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x27be7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x27be80: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x27be80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x27be84: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x27be84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x27be88: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x27be88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x27be8c: 0x24911368  addiu       $s1, $a0, 0x1368
    ctx->pc = 0x27be8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4968));
    // 0x27be90: 0x438018  mult        $s0, $v0, $v1
    ctx->pc = 0x27be90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x27be94: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x27be94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x27be98: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x27be98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x27be9c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x27be9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bea0: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x27bea0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27bea4: 0x240500c0  addiu       $a1, $zero, 0xC0
    ctx->pc = 0x27bea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x27bea8: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x27bea8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27beac: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x27beacu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x27beb0: 0xc19789c  jal         func_65E270
    ctx->pc = 0x27BEB0u;
    SET_GPR_U32(ctx, 31, 0x27BEB8u);
    ctx->pc = 0x27BEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BEB0u;
    // 0x27beb4: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x27BEB0u, 0x27BEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BEB8u;
label_27beb8:
    // 0x27beb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27BEB8u;
    {
        const bool branch_taken_0x27beb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BEB8u;
        // 0x27bebc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27beb8) {
            ctx->pc = 0x27BED8u;
            goto label_27bed8;
        }
    }
    ctx->pc = 0x27BEC0u;
    // 0x27bec0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x27bec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x27bec4: 0x24a5c910  addiu       $a1, $a1, -0x36F0
    ctx->pc = 0x27bec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953232));
    // 0x27bec8: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x27bec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x27becc: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x27beccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x27bed0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27BED0u;
    SET_GPR_U32(ctx, 31, 0x27BED8u);
    ctx->pc = 0x27BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BED0u;
    // 0x27bed4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27BED0u, 0x27BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BED8u;
label_27bed8:
    // 0x27bed8: 0x12e00026  beqz        $s7, . + 4 + (0x26 << 2)
    ctx->pc = 0x27BED8u;
    {
        const bool branch_taken_0x27bed8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BED8u;
        // 0x27bedc: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bed8) {
            ctx->pc = 0x27BF74u;
            goto label_27bf74;
        }
    }
    ctx->pc = 0x27BEE0u;
    // 0x27bee0: 0x12c00018  beqz        $s6, . + 4 + (0x18 << 2)
    ctx->pc = 0x27BEE0u;
    {
        const bool branch_taken_0x27bee0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BEE0u;
        // 0x27bee4: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bee0) {
            ctx->pc = 0x27BF44u;
            goto label_27bf44;
        }
    }
    ctx->pc = 0x27BEE8u;
    // 0x27bee8: 0x24030600  addiu       $v1, $zero, 0x600
    ctx->pc = 0x27bee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x27beec: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x27beecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x27bef0: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x27bef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x27bef4: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x27bef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x27bef8: 0x24b11368  addiu       $s1, $a1, 0x1368
    ctx->pc = 0x27bef8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4968));
    // 0x27befc: 0x438018  mult        $s0, $v0, $v1
    ctx->pc = 0x27befcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x27bf00: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x27bf00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x27bf04: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x27bf04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x27bf08: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x27bf08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bf0c: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x27bf0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27bf10: 0x24050600  addiu       $a1, $zero, 0x600
    ctx->pc = 0x27bf10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x27bf14: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x27bf14u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27bf18: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x27bf18u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x27bf1c: 0xc19789c  jal         func_65E270
    ctx->pc = 0x27BF1Cu;
    SET_GPR_U32(ctx, 31, 0x27BF24u);
    ctx->pc = 0x27BF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BF1Cu;
    // 0x27bf20: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x27BF1Cu, 0x27BF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BF24u;
label_27bf24:
    // 0x27bf24: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27BF24u;
    {
        const bool branch_taken_0x27bf24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BF24u;
        // 0x27bf28: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bf24) {
            ctx->pc = 0x27BF44u;
            goto label_27bf44;
        }
    }
    ctx->pc = 0x27BF2Cu;
    // 0x27bf2c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x27bf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x27bf30: 0x24a5c910  addiu       $a1, $a1, -0x36F0
    ctx->pc = 0x27bf30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953232));
    // 0x27bf34: 0x24060600  addiu       $a2, $zero, 0x600
    ctx->pc = 0x27bf34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x27bf38: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x27bf38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x27bf3c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27BF3Cu;
    SET_GPR_U32(ctx, 31, 0x27BF44u);
    ctx->pc = 0x27BF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BF3Cu;
    // 0x27bf40: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27BF3Cu, 0x27BF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BF44u;
label_27bf44:
    // 0x27bf44: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
    ctx->pc = 0x27BF44u;
    {
        const bool branch_taken_0x27bf44 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BF44u;
        // 0x27bf48: 0x24050600  addiu       $a1, $zero, 0x600 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bf44) {
            ctx->pc = 0x27BF70u;
            goto label_27bf70;
        }
    }
    ctx->pc = 0x27BF4Cu;
    // 0x27bf4c: 0x142080  sll         $a0, $s4, 2
    ctx->pc = 0x27bf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x27bf50: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x27bf50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x27bf54: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27bf54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27bf58: 0x9e2021  addu        $a0, $a0, $fp
    ctx->pc = 0x27bf58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x27bf5c: 0x24621368  addiu       $v0, $v1, 0x1368
    ctx->pc = 0x27bf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4968));
    // 0x27bf60: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x27bf60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27bf64: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x27bf64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x27bf68: 0xc09efea  jal         func_27BFA8
    ctx->pc = 0x27BF68u;
    SET_GPR_U32(ctx, 31, 0x27BF70u);
    ctx->pc = 0x27BF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BF68u;
    // 0x27bf6c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BFA8u, 0x27BF68u, 0x27BF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BF70u;
label_27bf70:
    // 0x27bf70: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x27bf70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_27bf74:
    // 0x27bf74: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x27bf74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x27bf78: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x27bf78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x27bf7c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x27bf7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x27bf80: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x27bf80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27bf84: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x27bf84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27bf88: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x27bf88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27bf8c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x27bf8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27bf90: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x27bf90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27bf94: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x27bf94u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27bf98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27bf98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27bf9c: 0x3e00008  jr          $ra
    ctx->pc = 0x27BF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27BFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BF9Cu;
        // 0x27bfa0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27BF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27BFA4u;
    // 0x27bfa4: 0x0  nop
    ctx->pc = 0x27bfa4u;
    // NOP
}
