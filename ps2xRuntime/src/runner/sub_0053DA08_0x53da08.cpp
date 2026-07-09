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

// Function: sub_0053DA08
// Address: 0x53da08 - 0x53dda0
void sub_0053DA08_0x53da08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053DA08_0x53da08");
#endif

    switch (ctx->pc) {
        case 0x53da48u: goto label_53da48;
        case 0x53da58u: goto label_53da58;
        case 0x53da70u: goto label_53da70;
        case 0x53da84u: goto label_53da84;
        case 0x53da9cu: goto label_53da9c;
        case 0x53daa8u: goto label_53daa8;
        case 0x53dab8u: goto label_53dab8;
        case 0x53db0cu: goto label_53db0c;
        case 0x53dba0u: goto label_53dba0;
        case 0x53dba8u: goto label_53dba8;
        case 0x53dbb0u: goto label_53dbb0;
        case 0x53dbb8u: goto label_53dbb8;
        case 0x53dbd8u: goto label_53dbd8;
        case 0x53dc38u: goto label_53dc38;
        case 0x53dc44u: goto label_53dc44;
        case 0x53dc7cu: goto label_53dc7c;
        case 0x53dc98u: goto label_53dc98;
        case 0x53dce8u: goto label_53dce8;
        case 0x53dd18u: goto label_53dd18;
        case 0x53dd34u: goto label_53dd34;
        case 0x53dd64u: goto label_53dd64;
        case 0x53dd80u: goto label_53dd80;
        default: break;
    }

    ctx->pc = 0x53da08u;

    // 0x53da08: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x53da08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x53da0c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x53da0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x53da10: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x53da10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x53da14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x53da14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53da18: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x53da18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x53da1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x53da1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53da20: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x53da20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x53da24: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x53da24u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x53da28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x53da28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x53da2c: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x53da2cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x53da30: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x53da30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x53da34: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x53da34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x53da38: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x53da38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x53da3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53da3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53da40: 0xc14df08  jal         func_537C20
    ctx->pc = 0x53DA40u;
    SET_GPR_U32(ctx, 31, 0x53DA48u);
    ctx->pc = 0x53DA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DA40u;
    // 0x53da44: 0x311400ff  andi        $s4, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C20u, 0x53DA40u, 0x53DA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DA48u;
label_53da48:
    // 0x53da48: 0x1280000b  beqz        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x53DA48u;
    {
        const bool branch_taken_0x53da48 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x53DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DA48u;
        // 0x53da4c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53da48) {
            ctx->pc = 0x53DA78u;
            goto label_53da78;
        }
    }
    ctx->pc = 0x53DA50u;
    // 0x53da50: 0xc16296c  jal         func_58A5B0
    ctx->pc = 0x53DA50u;
    SET_GPR_U32(ctx, 31, 0x53DA58u);
    ctx->pc = 0x53DA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DA50u;
    // 0x53da54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A5B0u, 0x53DA50u, 0x53DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DA58u;
label_53da58:
    // 0x53da58: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x53da58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x53da5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53da5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53da60: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x53da60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x53da64: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x53da64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53da68: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x53DA68u;
    SET_GPR_U32(ctx, 31, 0x53DA70u);
    ctx->pc = 0x53DA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DA68u;
    // 0x53da6c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x53DA68u, 0x53DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DA70u;
label_53da70:
    // 0x53da70: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x53DA70u;
    {
        const bool branch_taken_0x53da70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53DA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DA70u;
        // 0x53da74: 0x8e350004  lw          $s5, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53da70) {
            ctx->pc = 0x53DAA0u;
            goto label_53daa0;
        }
    }
    ctx->pc = 0x53DA78u;
label_53da78:
    // 0x53da78: 0x2641018  mult        $v0, $s3, $a0
    ctx->pc = 0x53da78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53da7c: 0xc162962  jal         func_58A588
    ctx->pc = 0x53DA7Cu;
    SET_GPR_U32(ctx, 31, 0x53DA84u);
    ctx->pc = 0x53DA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DA7Cu;
    // 0x53da80: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x53DA7Cu, 0x53DA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DA84u;
label_53da84:
    // 0x53da84: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x53da84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x53da88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53da88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53da8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x53da8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53da90: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x53da90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53da94: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x53DA94u;
    SET_GPR_U32(ctx, 31, 0x53DA9Cu);
    ctx->pc = 0x53DA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DA94u;
    // 0x53da98: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x53DA94u, 0x53DA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DA9Cu;
label_53da9c:
    // 0x53da9c: 0x8e350004  lw          $s5, 0x4($s1)
    ctx->pc = 0x53da9cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_53daa0:
    // 0x53daa0: 0xc16e37a  jal         func_5B8DE8
    ctx->pc = 0x53DAA0u;
    SET_GPR_U32(ctx, 31, 0x53DAA8u);
    ctx->pc = 0x53DAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DAA0u;
    // 0x53daa4: 0x26240208  addiu       $a0, $s1, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8DE8u, 0x53DAA0u, 0x53DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DAA8u;
label_53daa8:
    // 0x53daa8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x53daa8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53daac: 0x26240218  addiu       $a0, $s1, 0x218
    ctx->pc = 0x53daacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
    // 0x53dab0: 0xc16e37a  jal         func_5B8DE8
    ctx->pc = 0x53DAB0u;
    SET_GPR_U32(ctx, 31, 0x53DAB8u);
    ctx->pc = 0x53DAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DAB0u;
    // 0x53dab4: 0x2417000b  addiu       $s7, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8DE8u, 0x53DAB0u, 0x53DAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DAB8u;
label_53dab8:
    // 0x53dab8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x53dab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x53dabc: 0x26030bfc  addiu       $v1, $s0, 0xBFC
    ctx->pc = 0x53dabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
    // 0x53dac0: 0x240b0010  addiu       $t3, $zero, 0x10
    ctx->pc = 0x53dac0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x53dac4: 0x26050980  addiu       $a1, $s0, 0x980
    ctx->pc = 0x53dac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2432));
    // 0x53dac8: 0x2606049c  addiu       $a2, $s0, 0x49C
    ctx->pc = 0x53dac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1180));
    // 0x53dacc: 0x260704a8  addiu       $a3, $s0, 0x4A8
    ctx->pc = 0x53daccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1192));
    // 0x53dad0: 0x26080e28  addiu       $t0, $s0, 0xE28
    ctx->pc = 0x53dad0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 3624));
    // 0x53dad4: 0x26090c2c  addiu       $t1, $s0, 0xC2C
    ctx->pc = 0x53dad4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 3116));
    // 0x53dad8: 0x260a0c38  addiu       $t2, $s0, 0xC38
    ctx->pc = 0x53dad8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 3128));
    // 0x53dadc: 0xa2360009  sb          $s6, 0x9($s1)
    ctx->pc = 0x53dadcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 22));
    // 0x53dae0: 0xa2220008  sb          $v0, 0x8($s1)
    ctx->pc = 0x53dae0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x53dae4: 0x2624033c  addiu       $a0, $s1, 0x33C
    ctx->pc = 0x53dae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 828));
    // 0x53dae8: 0xae23031c  sw          $v1, 0x31C($s1)
    ctx->pc = 0x53dae8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 796), GPR_U32(ctx, 3));
    // 0x53daec: 0xae2b000c  sw          $t3, 0xC($s1)
    ctx->pc = 0x53daecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 11));
    // 0x53daf0: 0xae250324  sw          $a1, 0x324($s1)
    ctx->pc = 0x53daf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 804), GPR_U32(ctx, 5));
    // 0x53daf4: 0xae260328  sw          $a2, 0x328($s1)
    ctx->pc = 0x53daf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 808), GPR_U32(ctx, 6));
    // 0x53daf8: 0xae27032c  sw          $a3, 0x32C($s1)
    ctx->pc = 0x53daf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 812), GPR_U32(ctx, 7));
    // 0x53dafc: 0xae280330  sw          $t0, 0x330($s1)
    ctx->pc = 0x53dafcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 816), GPR_U32(ctx, 8));
    // 0x53db00: 0xae290334  sw          $t1, 0x334($s1)
    ctx->pc = 0x53db00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 820), GPR_U32(ctx, 9));
    // 0x53db04: 0xc123bd8  jal         func_48EF60
    ctx->pc = 0x53DB04u;
    SET_GPR_U32(ctx, 31, 0x53DB0Cu);
    ctx->pc = 0x53DB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DB04u;
    // 0x53db08: 0xae2a0338  sw          $t2, 0x338($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 824), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EF60u, 0x53DB04u, 0x53DB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DB0Cu;
label_53db0c:
    // 0x53db0c: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x53db0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x53db10: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x53db10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x53db14: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x53db14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53db18: 0x0  nop
    ctx->pc = 0x53db18u;
    // NOP
    // 0x53db1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x53db1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x53db20: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x53db20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x53db24: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x53db24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x53db28: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x53db28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x53db2c: 0x2e21023  subu        $v0, $s7, $v0
    ctx->pc = 0x53db2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x53db30: 0x26a3002c  addiu       $v1, $s5, 0x2C
    ctx->pc = 0x53db30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 44));
    // 0x53db34: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x53db34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x53db38: 0x0  nop
    ctx->pc = 0x53db38u;
    // NOP
    // 0x53db3c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x53db3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x53db40: 0xae2300f0  sw          $v1, 0xF0($s1)
    ctx->pc = 0x53db40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 3));
    // 0x53db44: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x53db44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x53db48: 0xae230038  sw          $v1, 0x38($s1)
    ctx->pc = 0x53db48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 3));
    // 0x53db4c: 0xae230094  sw          $v1, 0x94($s1)
    ctx->pc = 0x53db4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 3));
    // 0x53db50: 0xe62101b4  swc1        $f1, 0x1B4($s1)
    ctx->pc = 0x53db50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 436), bits); }
    // 0x53db54: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x53db54u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x53db58: 0xae2001b8  sw          $zero, 0x1B8($s1)
    ctx->pc = 0x53db58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 440), GPR_U32(ctx, 0));
    // 0x53db5c: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x53DB5Cu;
    {
        const bool branch_taken_0x53db5c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x53DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DB5Cu;
        // 0x53db60: 0xe62101b0  swc1        $f1, 0x1B0($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53db5c) {
            ctx->pc = 0x53DB78u;
            goto label_53db78;
        }
    }
    ctx->pc = 0x53DB64u;
    // 0x53db64: 0x3c014348  lui         $at, 0x4348
    ctx->pc = 0x53db64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17224 << 16));
    // 0x53db68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53db68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53db6c: 0x0  nop
    ctx->pc = 0x53db6cu;
    // NOP
    // 0x53db70: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x53db70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x53db74: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x53db74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
label_53db78:
    // 0x53db78: 0x3c01432a  lui         $at, 0x432A
    ctx->pc = 0x53db78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17194 << 16));
    // 0x53db7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53db7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53db80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53db80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53db84: 0xa2360214  sb          $s6, 0x214($s1)
    ctx->pc = 0x53db84u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 22));
    // 0x53db88: 0x26100498  addiu       $s0, $s0, 0x498
    ctx->pc = 0x53db88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1176));
    // 0x53db8c: 0xae200210  sw          $zero, 0x210($s1)
    ctx->pc = 0x53db8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 0));
    // 0x53db90: 0xae20020c  sw          $zero, 0x20C($s1)
    ctx->pc = 0x53db90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 0));
    // 0x53db94: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x53db94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x53db98: 0xc12668e  jal         func_499A38
    ctx->pc = 0x53DB98u;
    SET_GPR_U32(ctx, 31, 0x53DBA0u);
    ctx->pc = 0x53DB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DB98u;
    // 0x53db9c: 0xe6200204  swc1        $f0, 0x204($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 516), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x499A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499A38u, 0x53DB98u, 0x53DBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DBA0u;
label_53dba0:
    // 0x53dba0: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x53DBA0u;
    SET_GPR_U32(ctx, 31, 0x53DBA8u);
    ctx->pc = 0x53DBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DBA0u;
    // 0x53dba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x53DBA0u, 0x53DBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DBA8u;
label_53dba8:
    // 0x53dba8: 0xc1279ee  jal         func_49E7B8
    ctx->pc = 0x53DBA8u;
    SET_GPR_U32(ctx, 31, 0x53DBB0u);
    ctx->pc = 0x53DBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DBA8u;
    // 0x53dbac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7B8u, 0x53DBA8u, 0x53DBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DBB0u;
label_53dbb0:
    // 0x53dbb0: 0xc1544e0  jal         func_551380
    ctx->pc = 0x53DBB0u;
    SET_GPR_U32(ctx, 31, 0x53DBB8u);
    ctx->pc = 0x53DBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DBB0u;
    // 0x53dbb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551380u, 0x53DBB0u, 0x53DBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DBB8u;
label_53dbb8:
    // 0x53dbb8: 0x16800008  bnez        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x53DBB8u;
    {
        const bool branch_taken_0x53dbb8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x53DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DBB8u;
        // 0x53dbbc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53dbb8) {
            ctx->pc = 0x53DBDCu;
            goto label_53dbdc;
        }
    }
    ctx->pc = 0x53DBC0u;
    // 0x53dbc0: 0x2771018  mult        $v0, $s3, $s7
    ctx->pc = 0x53dbc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53dbc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x53dbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dbc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x53dbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53dbcc: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x53dbccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x53dbd0: 0xc124980  jal         func_492600
    ctx->pc = 0x53DBD0u;
    SET_GPR_U32(ctx, 31, 0x53DBD8u);
    ctx->pc = 0x53DBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DBD0u;
    // 0x53dbd4: 0x523021  addu        $a2, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492600u, 0x53DBD0u, 0x53DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DBD8u;
label_53dbd8:
    // 0x53dbd8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x53dbd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_53dbdc:
    // 0x53dbdc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x53dbdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53dbe0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x53dbe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53dbe4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x53dbe4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53dbe8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x53dbe8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53dbec: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x53dbecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53dbf0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x53dbf0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53dbf4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x53dbf4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53dbf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53dbf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53dbfc: 0x3e00008  jr          $ra
    ctx->pc = 0x53DBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DBFCu;
        // 0x53dc00: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53DBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53DC04u;
    // 0x53dc04: 0x0  nop
    ctx->pc = 0x53dc04u;
    // NOP
    // 0x53dc08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x53dc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x53dc0c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x53dc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x53dc10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x53dc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x53dc14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x53dc14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc18: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x53dc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x53dc1c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x53dc1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc20: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x53dc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x53dc24: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x53dc24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc28: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x53dc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x53dc2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53dc2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53dc30: 0xc14df20  jal         func_537C80
    ctx->pc = 0x53DC30u;
    SET_GPR_U32(ctx, 31, 0x53DC38u);
    ctx->pc = 0x53DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DC30u;
    // 0x53dc34: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x53DC30u, 0x53DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DC38u;
label_53dc38:
    // 0x53dc38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53dc38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc3c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x53DC3Cu;
    SET_GPR_U32(ctx, 31, 0x53DC44u);
    ctx->pc = 0x53DC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DC3Cu;
    // 0x53dc40: 0x26640028  addiu       $a0, $s3, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x53DC3Cu, 0x53DC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DC44u;
label_53dc44:
    // 0x53dc44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x53dc44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc48: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x53dc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53dc4c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x53dc4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x53dc50: 0x5440004c  bnel        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x53DC50u;
    {
        const bool branch_taken_0x53dc50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53dc50) {
            ctx->pc = 0x53DC54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53DC50u;
            // 0x53dc54: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53DD84u;
            goto label_53dd84;
        }
    }
    ctx->pc = 0x53DC58u;
    // 0x53dc58: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x53dc58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x53dc5c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x53dc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x53dc60: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x53DC60u;
    {
        const bool branch_taken_0x53dc60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53dc60) {
            ctx->pc = 0x53DC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53DC60u;
            // 0x53dc64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53DD84u;
            goto label_53dd84;
        }
    }
    ctx->pc = 0x53DC68u;
    // 0x53dc68: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x53DC68u;
    {
        const bool branch_taken_0x53dc68 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x53DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DC68u;
        // 0x53dc6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53dc68) {
            ctx->pc = 0x53DC84u;
            goto label_53dc84;
        }
    }
    ctx->pc = 0x53DC70u;
    // 0x53dc70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53dc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc74: 0xc154342  jal         func_550D08
    ctx->pc = 0x53DC74u;
    SET_GPR_U32(ctx, 31, 0x53DC7Cu);
    ctx->pc = 0x53DC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DC74u;
    // 0x53dc78: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550D08u, 0x53DC74u, 0x53DC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DC7Cu;
label_53dc7c:
    // 0x53dc7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x53DC7Cu;
    {
        const bool branch_taken_0x53dc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DC7Cu;
        // 0x53dc80: 0xc6000254  lwc1        $f0, 0x254($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53dc7c) {
            ctx->pc = 0x53DC9Cu;
            goto label_53dc9c;
        }
    }
    ctx->pc = 0x53DC84u;
label_53dc84:
    // 0x53dc84: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x53dc84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc88: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x53dc88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53dc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc90: 0xc15437c  jal         func_550DF0
    ctx->pc = 0x53DC90u;
    SET_GPR_U32(ctx, 31, 0x53DC98u);
    ctx->pc = 0x53DC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DC90u;
    // 0x53dc94: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550DF0u, 0x53DC90u, 0x53DC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DC98u;
label_53dc98:
    // 0x53dc98: 0xc6000254  lwc1        $f0, 0x254($s0)
    ctx->pc = 0x53dc98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_53dc9c:
    // 0x53dc9c: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x53dc9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x53dca0: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x53dca0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x53dca4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x53dca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x53dca8: 0x0  nop
    ctx->pc = 0x53dca8u;
    // NOP
    // 0x53dcac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x53dcacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53dcb0: 0x0  nop
    ctx->pc = 0x53dcb0u;
    // NOP
    // 0x53dcb4: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x53DCB4u;
    {
        const bool branch_taken_0x53dcb4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x53DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DCB4u;
        // 0x53dcb8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53dcb4) {
            ctx->pc = 0x53DCD0u;
            goto label_53dcd0;
        }
    }
    ctx->pc = 0x53DCBCu;
    // 0x53dcbc: 0xc6200254  lwc1        $f0, 0x254($s1)
    ctx->pc = 0x53dcbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53dcc0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x53dcc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53dcc4: 0x0  nop
    ctx->pc = 0x53dcc4u;
    // NOP
    // 0x53dcc8: 0x4502002e  bc1fl       . + 4 + (0x2E << 2)
    ctx->pc = 0x53DCC8u;
    {
        const bool branch_taken_0x53dcc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x53dcc8) {
            ctx->pc = 0x53DCCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53DCC8u;
            // 0x53dccc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53DD84u;
            goto label_53dd84;
        }
    }
    ctx->pc = 0x53DCD0u;
label_53dcd0:
    // 0x53dcd0: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x53dcd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x53dcd4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53dcd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dcd8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x53dcd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dcdc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x53dcdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dce0: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x53DCE0u;
    SET_GPR_U32(ctx, 31, 0x53DCE8u);
    ctx->pc = 0x53DCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DCE0u;
    // 0x53dce4: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x53DCE0u, 0x53DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DCE8u;
label_53dce8:
    // 0x53dce8: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x53dce8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x53dcec: 0x50520012  beql        $v0, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x53DCECu;
    {
        const bool branch_taken_0x53dcec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x53dcec) {
            ctx->pc = 0x53DCF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53DCECu;
            // 0x53dcf0: 0x92220008  lbu         $v0, 0x8($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53DD38u;
            goto label_53dd38;
        }
    }
    ctx->pc = 0x53DCF4u;
    // 0x53dcf4: 0x3c013e38  lui         $at, 0x3E38
    ctx->pc = 0x53dcf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x53dcf8: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x53dcf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x53dcfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53dcfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53dd00: 0xc60c0254  lwc1        $f12, 0x254($s0)
    ctx->pc = 0x53dd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x53dd04: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x53dd04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x53dd08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x53dd08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x53dd0c: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x53dd0cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x53dd10: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x53DD10u;
    SET_GPR_U32(ctx, 31, 0x53DD18u);
    ctx->pc = 0x53DD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DD10u;
    // 0x53dd14: 0x46016300  add.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x53DD10u, 0x53DD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DD18u;
label_53dd18:
    // 0x53dd18: 0x2c430100  sltiu       $v1, $v0, 0x100
    ctx->pc = 0x53dd18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x53dd1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53dd1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dd20: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x53dd20u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x53dd24: 0x92040008  lbu         $a0, 0x8($s0)
    ctx->pc = 0x53dd24u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x53dd28: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x53dd28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x53dd2c: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x53DD2Cu;
    SET_GPR_U32(ctx, 31, 0x53DD34u);
    ctx->pc = 0x53DD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DD2Cu;
    // 0x53dd30: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x53DD2Cu, 0x53DD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DD34u;
label_53dd34:
    // 0x53dd34: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x53dd34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
label_53dd38:
    // 0x53dd38: 0x10520012  beq         $v0, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x53DD38u;
    {
        const bool branch_taken_0x53dd38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x53DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DD38u;
        // 0x53dd3c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53dd38) {
            ctx->pc = 0x53DD84u;
            goto label_53dd84;
        }
    }
    ctx->pc = 0x53DD40u;
    // 0x53dd40: 0x3c013e38  lui         $at, 0x3E38
    ctx->pc = 0x53dd40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x53dd44: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x53dd44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x53dd48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53dd48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53dd4c: 0xc62c0254  lwc1        $f12, 0x254($s1)
    ctx->pc = 0x53dd4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x53dd50: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x53dd50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x53dd54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x53dd54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x53dd58: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x53dd58u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x53dd5c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x53DD5Cu;
    SET_GPR_U32(ctx, 31, 0x53DD64u);
    ctx->pc = 0x53DD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DD5Cu;
    // 0x53dd60: 0x46016300  add.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x53DD5Cu, 0x53DD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DD64u;
label_53dd64:
    // 0x53dd64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53dd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dd68: 0x2c430100  sltiu       $v1, $v0, 0x100
    ctx->pc = 0x53dd68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x53dd6c: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x53dd6cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x53dd70: 0x92240008  lbu         $a0, 0x8($s1)
    ctx->pc = 0x53dd70u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x53dd74: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x53dd74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x53dd78: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x53DD78u;
    SET_GPR_U32(ctx, 31, 0x53DD80u);
    ctx->pc = 0x53DD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DD78u;
    // 0x53dd7c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x53DD78u, 0x53DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DD80u;
label_53dd80:
    // 0x53dd80: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x53dd80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_53dd84:
    // 0x53dd84: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x53dd84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53dd88: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x53dd88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53dd8c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x53dd8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53dd90: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x53dd90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53dd94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53dd94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53dd98: 0x3e00008  jr          $ra
    ctx->pc = 0x53DD98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53DD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DD98u;
        // 0x53dd9c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53DD98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53DDA0u;
}
