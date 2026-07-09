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

// Function: sub_00712D58
// Address: 0x712d58 - 0x7137b0
void sub_00712D58_0x712d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00712D58_0x712d58");
#endif

    switch (ctx->pc) {
        case 0x712d90u: goto label_712d90;
        case 0x712e1cu: goto label_712e1c;
        case 0x712e58u: goto label_712e58;
        case 0x712ef8u: goto label_712ef8;
        case 0x712f04u: goto label_712f04;
        case 0x713010u: goto label_713010;
        case 0x713060u: goto label_713060;
        case 0x713074u: goto label_713074;
        case 0x713084u: goto label_713084;
        case 0x7130e0u: goto label_7130e0;
        case 0x7130e8u: goto label_7130e8;
        case 0x713164u: goto label_713164;
        case 0x713178u: goto label_713178;
        case 0x7131acu: goto label_7131ac;
        case 0x7131d0u: goto label_7131d0;
        case 0x7131d8u: goto label_7131d8;
        case 0x7131e8u: goto label_7131e8;
        case 0x71320cu: goto label_71320c;
        case 0x713294u: goto label_713294;
        case 0x7132a0u: goto label_7132a0;
        case 0x7132dcu: goto label_7132dc;
        case 0x713308u: goto label_713308;
        case 0x713314u: goto label_713314;
        case 0x7133b0u: goto label_7133b0;
        case 0x7133bcu: goto label_7133bc;
        case 0x713424u: goto label_713424;
        case 0x71342cu: goto label_71342c;
        case 0x71343cu: goto label_71343c;
        case 0x713444u: goto label_713444;
        case 0x713464u: goto label_713464;
        case 0x713474u: goto label_713474;
        case 0x71349cu: goto label_71349c;
        case 0x7134b8u: goto label_7134b8;
        case 0x7134d0u: goto label_7134d0;
        case 0x7135b4u: goto label_7135b4;
        case 0x7135d0u: goto label_7135d0;
        case 0x713620u: goto label_713620;
        case 0x713630u: goto label_713630;
        case 0x713674u: goto label_713674;
        case 0x7136ccu: goto label_7136cc;
        case 0x713784u: goto label_713784;
        default: break;
    }

    ctx->pc = 0x712d58u;

    // 0x712d58: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x712d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x712d5c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x712d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x712d60: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x712d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x712d64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x712d64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712d68: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x712d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x712d6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x712d6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712d70: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x712d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x712d74: 0x30b600ff  andi        $s6, $a1, 0xFF
    ctx->pc = 0x712d74u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x712d78: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x712d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x712d7c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x712d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x712d80: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x712d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x712d84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x712d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x712d88: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x712D88u;
    SET_GPR_U32(ctx, 31, 0x712D90u);
    ctx->pc = 0x712D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712D88u;
    // 0x712d8c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x712D88u, 0x712D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712D90u;
label_712d90:
    // 0x712d90: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x712d90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712d94: 0xa620001a  sh          $zero, 0x1A($s1)
    ctx->pc = 0x712d94u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 26), (uint16_t)GPR_U32(ctx, 0));
    // 0x712d98: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x712d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x712d9c: 0xa620001c  sh          $zero, 0x1C($s1)
    ctx->pc = 0x712d9cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x712da0: 0xa622000e  sh          $v0, 0xE($s1)
    ctx->pc = 0x712da0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x712da4: 0xa6200024  sh          $zero, 0x24($s1)
    ctx->pc = 0x712da4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x712da8: 0xa620002c  sh          $zero, 0x2C($s1)
    ctx->pc = 0x712da8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x712dac: 0xa6360012  sh          $s6, 0x12($s1)
    ctx->pc = 0x712dacu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 22));
    // 0x712db0: 0xa6200000  sh          $zero, 0x0($s1)
    ctx->pc = 0x712db0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x712db4: 0x96420020  lhu         $v0, 0x20($s2)
    ctx->pc = 0x712db4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x712db8: 0x2444fffb  addiu       $a0, $v0, -0x5
    ctx->pc = 0x712db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x712dbc: 0x2c8300ab  sltiu       $v1, $a0, 0xAB
    ctx->pc = 0x712dbcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)171) ? 1 : 0);
    // 0x712dc0: 0x10600193  beqz        $v1, . + 4 + (0x193 << 2)
    ctx->pc = 0x712DC0u;
    {
        const bool branch_taken_0x712dc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x712DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712DC0u;
        // 0x712dc4: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712dc0) {
            ctx->pc = 0x713410u;
            goto label_713410;
        }
    }
    ctx->pc = 0x712DC8u;
    // 0x712dc8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x712dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x712dcc: 0x24425990  addiu       $v0, $v0, 0x5990
    ctx->pc = 0x712dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22928));
    // 0x712dd0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x712dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x712dd4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x712dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x712dd8: 0x800008  jr          $a0
    ctx->pc = 0x712DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x712DE0u: goto label_712de0;
            case 0x712DE8u: goto label_712de8;
            case 0x712DFCu: goto label_712dfc;
            case 0x712E08u: goto label_712e08;
            case 0x712E24u: goto label_712e24;
            case 0x712E30u: goto label_712e30;
            case 0x712E3Cu: goto label_712e3c;
            case 0x712E94u: goto label_712e94;
            case 0x712EA0u: goto label_712ea0;
            case 0x712EACu: goto label_712eac;
            case 0x712EB8u: goto label_712eb8;
            case 0x712EC4u: goto label_712ec4;
            case 0x712ED0u: goto label_712ed0;
            case 0x712EDCu: goto label_712edc;
            case 0x712EE8u: goto label_712ee8;
            case 0x712F90u: goto label_712f90;
            case 0x712FE0u: goto label_712fe0;
            case 0x712FE8u: goto label_712fe8;
            case 0x712FFCu: goto label_712ffc;
            case 0x713008u: goto label_713008;
            case 0x713034u: goto label_713034;
            case 0x71304Cu: goto label_71304c;
            case 0x713058u: goto label_713058;
            case 0x71308Cu: goto label_71308c;
            case 0x713098u: goto label_713098;
            case 0x7130CCu: goto label_7130cc;
            case 0x7130D8u: goto label_7130d8;
            case 0x713108u: goto label_713108;
            case 0x713228u: goto label_713228;
            case 0x713234u: goto label_713234;
            case 0x713240u: goto label_713240;
            case 0x71324Cu: goto label_71324c;
            case 0x713258u: goto label_713258;
            case 0x713264u: goto label_713264;
            case 0x713270u: goto label_713270;
            case 0x71327Cu: goto label_71327c;
            case 0x713288u: goto label_713288;
            case 0x7132BCu: goto label_7132bc;
            case 0x7132C8u: goto label_7132c8;
            case 0x713300u: goto label_713300;
            case 0x7133F8u: goto label_7133f8;
            case 0x713404u: goto label_713404;
            case 0x713410u: goto label_713410;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712DD8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x712DE0u;
label_712de0:
    // 0x712de0: 0x1000018c  b           . + 4 + (0x18C << 2)
    ctx->pc = 0x712DE0u;
    {
        const bool branch_taken_0x712de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712DE0u;
        // 0x712de4: 0xa6200000  sh          $zero, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712de0) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712DE8u;
label_712de8:
    // 0x712de8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x712de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x712dec: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x712decu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x712df0: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x712df0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x712df4: 0x10000187  b           . + 4 + (0x187 << 2)
    ctx->pc = 0x712DF4u;
    {
        const bool branch_taken_0x712df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712DF4u;
        // 0x712df8: 0xa6230024  sh          $v1, 0x24($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 36), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712df4) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712DFCu;
label_712dfc:
    // 0x712dfc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x712dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x712e00: 0x10000184  b           . + 4 + (0x184 << 2)
    ctx->pc = 0x712E00u;
    {
        const bool branch_taken_0x712e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712E00u;
        // 0x712e04: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712e00) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712E08u;
label_712e08:
    // 0x712e08: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x712e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x712e0c: 0x24041388  addiu       $a0, $zero, 0x1388
    ctx->pc = 0x712e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    // 0x712e10: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x712e10u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x712e14: 0xc1c613e  jal         func_7184F8
    ctx->pc = 0x712E14u;
    SET_GPR_U32(ctx, 31, 0x712E1Cu);
    ctx->pc = 0x712E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712E14u;
    // 0x712e18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7184F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7184F8u, 0x712E14u, 0x712E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712E1Cu;
label_712e1c:
    // 0x712e1c: 0x1000017d  b           . + 4 + (0x17D << 2)
    ctx->pc = 0x712E1Cu;
    {
        const bool branch_taken_0x712e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x712e1c) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712E24u;
label_712e24:
    // 0x712e24: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x712e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x712e28: 0x1000017a  b           . + 4 + (0x17A << 2)
    ctx->pc = 0x712E28u;
    {
        const bool branch_taken_0x712e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712E28u;
        // 0x712e2c: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712e28) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712E30u;
label_712e30:
    // 0x712e30: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x712e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x712e34: 0x10000177  b           . + 4 + (0x177 << 2)
    ctx->pc = 0x712E34u;
    {
        const bool branch_taken_0x712e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712E34u;
        // 0x712e38: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712e34) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712E3Cu;
label_712e3c:
    // 0x712e3c: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x712e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x712e40: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x712e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x712e44: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x712e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x712e48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x712e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712e4c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x712e4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x712e50: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x712E50u;
    SET_GPR_U32(ctx, 31, 0x712E58u);
    ctx->pc = 0x712E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712E50u;
    // 0x712e54: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x712E50u, 0x712E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712E58u;
label_712e58:
    // 0x712e58: 0x104000a9  beqz        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x712E58u;
    {
        const bool branch_taken_0x712e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x712E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712E58u;
        // 0x712e5c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712e58) {
            ctx->pc = 0x713100u;
            goto label_713100;
        }
    }
    ctx->pc = 0x712E60u;
    // 0x712e60: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x712e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x712e64: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x712e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x712e68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x712e68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x712e6c: 0x0  nop
    ctx->pc = 0x712e6cu;
    // NOP
    // 0x712e70: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x712e70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x712e74: 0x0  nop
    ctx->pc = 0x712e74u;
    // NOP
    // 0x712e78: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x712E78u;
    {
        const bool branch_taken_0x712e78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x712E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712E78u;
        // 0x712e7c: 0x2402001d  addiu       $v0, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712e78) {
            ctx->pc = 0x712E88u;
            goto label_712e88;
        }
    }
    ctx->pc = 0x712E80u;
    // 0x712e80: 0x10000164  b           . + 4 + (0x164 << 2)
    ctx->pc = 0x712E80u;
    {
        const bool branch_taken_0x712e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712E80u;
        // 0x712e84: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712e80) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712E88u;
label_712e88:
    // 0x712e88: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x712e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x712e8c: 0x10000161  b           . + 4 + (0x161 << 2)
    ctx->pc = 0x712E8Cu;
    {
        const bool branch_taken_0x712e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712E8Cu;
        // 0x712e90: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712e8c) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712E94u;
label_712e94:
    // 0x712e94: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x712e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x712e98: 0x1000015e  b           . + 4 + (0x15E << 2)
    ctx->pc = 0x712E98u;
    {
        const bool branch_taken_0x712e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712E98u;
        // 0x712e9c: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712e98) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712EA0u;
label_712ea0:
    // 0x712ea0: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x712ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x712ea4: 0x1000015b  b           . + 4 + (0x15B << 2)
    ctx->pc = 0x712EA4u;
    {
        const bool branch_taken_0x712ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712EA4u;
        // 0x712ea8: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712ea4) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712EACu;
label_712eac:
    // 0x712eac: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x712eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x712eb0: 0x10000158  b           . + 4 + (0x158 << 2)
    ctx->pc = 0x712EB0u;
    {
        const bool branch_taken_0x712eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712EB0u;
        // 0x712eb4: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712eb0) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712EB8u;
label_712eb8:
    // 0x712eb8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x712eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x712ebc: 0x10000155  b           . + 4 + (0x155 << 2)
    ctx->pc = 0x712EBCu;
    {
        const bool branch_taken_0x712ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712EBCu;
        // 0x712ec0: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712ebc) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712EC4u;
label_712ec4:
    // 0x712ec4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x712ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x712ec8: 0x10000152  b           . + 4 + (0x152 << 2)
    ctx->pc = 0x712EC8u;
    {
        const bool branch_taken_0x712ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712EC8u;
        // 0x712ecc: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712ec8) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712ED0u;
label_712ed0:
    // 0x712ed0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x712ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x712ed4: 0x1000014f  b           . + 4 + (0x14F << 2)
    ctx->pc = 0x712ED4u;
    {
        const bool branch_taken_0x712ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712ED4u;
        // 0x712ed8: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712ed4) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712EDCu;
label_712edc:
    // 0x712edc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x712edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x712ee0: 0x1000014c  b           . + 4 + (0x14C << 2)
    ctx->pc = 0x712EE0u;
    {
        const bool branch_taken_0x712ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712EE0u;
        // 0x712ee4: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712ee0) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712EE8u;
label_712ee8:
    // 0x712ee8: 0x56c0014a  bnel        $s6, $zero, . + 4 + (0x14A << 2)
    ctx->pc = 0x712EE8u;
    {
        const bool branch_taken_0x712ee8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x712ee8) {
            ctx->pc = 0x712EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x712EE8u;
            // 0x712eec: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712EF0u;
    // 0x712ef0: 0xc176c20  jal         func_5DB080
    ctx->pc = 0x712EF0u;
    SET_GPR_U32(ctx, 31, 0x712EF8u);
    ctx->pc = 0x712EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712EF0u;
    // 0x712ef4: 0x92440010  lbu         $a0, 0x10($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x712EF0u, 0x712EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712EF8u;
label_712ef8:
    // 0x712ef8: 0x92440010  lbu         $a0, 0x10($s2)
    ctx->pc = 0x712ef8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x712efc: 0xc176c28  jal         func_5DB0A0
    ctx->pc = 0x712EFCu;
    SET_GPR_U32(ctx, 31, 0x712F04u);
    ctx->pc = 0x712F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712EFCu;
    // 0x712f00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0A0u, 0x712EFCu, 0x712F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712F04u;
label_712f04:
    // 0x712f04: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x712f04u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x712f08: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x712f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x712f0c: 0x24478778  addiu       $a3, $v0, -0x7888
    ctx->pc = 0x712f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936440));
    // 0x712f10: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x712f10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712f14: 0xa4e5002a  sh          $a1, 0x2A($a3)
    ctx->pc = 0x712f14u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x9387A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9387A2u, _value); } while (0);
    // 0x712f18: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x712f18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x712f1c: 0x24e20020  addiu       $v0, $a3, 0x20
    ctx->pc = 0x712f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x712f20: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x712f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x712f24: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x712f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x712f28: 0x14700007  bne         $v1, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x712F28u;
    {
        const bool branch_taken_0x712f28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x712F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712F28u;
        // 0x712f2c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712f28) {
            ctx->pc = 0x712F48u;
            goto label_712f48;
        }
    }
    ctx->pc = 0x712F30u;
    // 0x712f30: 0x24e30028  addiu       $v1, $a3, 0x28
    ctx->pc = 0x712f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 40));
    // 0x712f34: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x712f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x712f38: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x712f38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x712f3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x712f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x712f40: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x712F40u;
    {
        const bool branch_taken_0x712f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712F40u;
        // 0x712f44: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712f40) {
            ctx->pc = 0x712F58u;
            goto label_712f58;
        }
    }
    ctx->pc = 0x712F48u;
label_712f48:
    // 0x712f48: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x712f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x712f4c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x712f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x712f50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x712f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x712f54: 0xa0830028  sb          $v1, 0x28($a0)
    ctx->pc = 0x712f54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 40), (uint8_t)GPR_U32(ctx, 3));
label_712f58:
    // 0x712f58: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x712f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x712f5c: 0x26a48778  addiu       $a0, $s5, -0x7888
    ctx->pc = 0x712f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294936440));
    // 0x712f60: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x712f60u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x712f64: 0x9483002a  lhu         $v1, 0x2A($a0)
    ctx->pc = 0x712f64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 42)));
    // 0x712f68: 0xa623001c  sh          $v1, 0x1C($s1)
    ctx->pc = 0x712f68u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x712f6c: 0x8482002a  lh          $v0, 0x2A($a0)
    ctx->pc = 0x712f6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 42)));
    // 0x712f70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x712f70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x712f74: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x712f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x712f78: 0x94830020  lhu         $v1, 0x20($a0)
    ctx->pc = 0x712f78u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x712f7c: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x712f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x712f80: 0xa623001a  sh          $v1, 0x1A($s1)
    ctx->pc = 0x712f80u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x712f84: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x712f84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x712f88: 0x10000122  b           . + 4 + (0x122 << 2)
    ctx->pc = 0x712F88u;
    {
        const bool branch_taken_0x712f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712F88u;
        // 0x712f8c: 0x2a00a  movz        $s4, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712f88) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712F90u;
label_712f90:
    // 0x712f90: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x712f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x712f94: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x712F94u;
    {
        const bool branch_taken_0x712f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x712F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712F94u;
        // 0x712f98: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712f94) {
            ctx->pc = 0x712FA4u;
            goto label_712fa4;
        }
    }
    ctx->pc = 0x712F9Cu;
    // 0x712f9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x712F9Cu;
    {
        const bool branch_taken_0x712f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712F9Cu;
        // 0x712fa0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712f9c) {
            ctx->pc = 0x712FA8u;
            goto label_712fa8;
        }
    }
    ctx->pc = 0x712FA4u;
label_712fa4:
    // 0x712fa4: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x712fa4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
label_712fa8:
    // 0x712fa8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x712fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x712fac: 0x24658778  addiu       $a1, $v1, -0x7888
    ctx->pc = 0x712facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936440));
    // 0x712fb0: 0x84a2002a  lh          $v0, 0x2A($a1)
    ctx->pc = 0x712fb0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x9387A2u));
    // 0x712fb4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x712fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x712fb8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x712fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x712fbc: 0x94430020  lhu         $v1, 0x20($v0)
    ctx->pc = 0x712fbcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x712fc0: 0x32400  sll         $a0, $v1, 16
    ctx->pc = 0x712fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x712fc4: 0x18800112  blez        $a0, . + 4 + (0x112 << 2)
    ctx->pc = 0x712FC4u;
    {
        const bool branch_taken_0x712fc4 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x712FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712FC4u;
        // 0x712fc8: 0xa623001a  sh          $v1, 0x1A($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 26), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712fc4) {
            ctx->pc = 0x713410u;
            goto label_713410;
        }
    }
    ctx->pc = 0x712FCCu;
    // 0x712fcc: 0x94a2002a  lhu         $v0, 0x2A($a1)
    ctx->pc = 0x712fccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 42)));
    // 0x712fd0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x712fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x712fd4: 0xa622001c  sh          $v0, 0x1C($s1)
    ctx->pc = 0x712fd4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x712fd8: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x712FD8u;
    {
        const bool branch_taken_0x712fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712FD8u;
        // 0x712fdc: 0xa4a3002a  sh          $v1, 0x2A($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 42), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712fd8) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712FE0u;
label_712fe0:
    // 0x712fe0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x712FE0u;
    {
        const bool branch_taken_0x712fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712FE0u;
        // 0x712fe4: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712fe0) {
            ctx->pc = 0x712FECu;
            goto label_712fec;
        }
    }
    ctx->pc = 0x712FE8u;
label_712fe8:
    // 0x712fe8: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x712fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_712fec:
    // 0x712fec: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x712fecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x712ff0: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x712ff0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x712ff4: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x712FF4u;
    {
        const bool branch_taken_0x712ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712FF4u;
        // 0x712ff8: 0xa623002c  sh          $v1, 0x2C($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 44), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712ff4) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x712FFCu;
label_712ffc:
    // 0x712ffc: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x712ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x713000: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x713000u;
    {
        const bool branch_taken_0x713000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713000u;
        // 0x713004: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713000) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x713008u;
label_713008:
    // 0x713008: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x713008u;
    SET_GPR_U32(ctx, 31, 0x713010u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x713008u, 0x713010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713010u;
label_713010:
    // 0x713010: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x713010u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x713014: 0x544300ff  bnel        $v0, $v1, . + 4 + (0xFF << 2)
    ctx->pc = 0x713014u;
    {
        const bool branch_taken_0x713014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x713014) {
            ctx->pc = 0x713018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x713014u;
            // 0x713018: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x71301Cu;
    // 0x71301c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x71301cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x713020: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x713020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x713024: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x713024u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x713028: 0x24428778  addiu       $v0, $v0, -0x7888
    ctx->pc = 0x713028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936440));
    // 0x71302c: 0x100000ee  b           . + 4 + (0xEE << 2)
    ctx->pc = 0x71302Cu;
    {
        const bool branch_taken_0x71302c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71302Cu;
        // 0x713030: 0xc6400004  lwc1        $f0, 0x4($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x71302c) {
            ctx->pc = 0x7133E8u;
            goto label_7133e8;
        }
    }
    ctx->pc = 0x713034u;
label_713034:
    // 0x713034: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x713034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x713038: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x713038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71303c: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x71303cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x713040: 0x24428778  addiu       $v0, $v0, -0x7888
    ctx->pc = 0x713040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936440));
    // 0x713044: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x713044u;
    {
        const bool branch_taken_0x713044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713044u;
        // 0x713048: 0xc6400004  lwc1        $f0, 0x4($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x713044) {
            ctx->pc = 0x7133E8u;
            goto label_7133e8;
        }
    }
    ctx->pc = 0x71304Cu;
label_71304c:
    // 0x71304c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x71304cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x713050: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x713050u;
    {
        const bool branch_taken_0x713050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713050u;
        // 0x713054: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713050) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x713058u;
label_713058:
    // 0x713058: 0xc156228  jal         func_5588A0
    ctx->pc = 0x713058u;
    SET_GPR_U32(ctx, 31, 0x713060u);
    ctx->pc = 0x5588A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5588A0u, 0x713058u, 0x713060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713060u;
label_713060:
    // 0x713060: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x713060u;
    {
        const bool branch_taken_0x713060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x713064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713060u;
        // 0x713064: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713060) {
            ctx->pc = 0x71306Cu;
            goto label_71306c;
        }
    }
    ctx->pc = 0x713068u;
    // 0x713068: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x713068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_71306c:
    // 0x71306c: 0xc1562e0  jal         func_558B80
    ctx->pc = 0x71306Cu;
    SET_GPR_U32(ctx, 31, 0x713074u);
    ctx->pc = 0x713070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71306Cu;
    // 0x713070: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558B80u, 0x71306Cu, 0x713074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713074u;
label_713074:
    // 0x713074: 0x544000e7  bnel        $v0, $zero, . + 4 + (0xE7 << 2)
    ctx->pc = 0x713074u;
    {
        const bool branch_taken_0x713074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x713074) {
            ctx->pc = 0x713078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x713074u;
            // 0x713078: 0xa6200026  sh          $zero, 0x26($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 38), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x71307Cu;
    // 0x71307c: 0xc156224  jal         func_558890
    ctx->pc = 0x71307Cu;
    SET_GPR_U32(ctx, 31, 0x713084u);
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x71307Cu, 0x713084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713084u;
label_713084:
    // 0x713084: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x713084u;
    {
        const bool branch_taken_0x713084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713084u;
        // 0x713088: 0xa6220026  sh          $v0, 0x26($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 38), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713084) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x71308Cu;
label_71308c:
    // 0x71308c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x71308cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x713090: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x713090u;
    {
        const bool branch_taken_0x713090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713090u;
        // 0x713094: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713090) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x713098u;
label_713098:
    // 0x713098: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x713098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x71309c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x71309cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x7130a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7130a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7130a4: 0x0  nop
    ctx->pc = 0x7130a4u;
    // NOP
    // 0x7130a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7130a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7130ac: 0x0  nop
    ctx->pc = 0x7130acu;
    // NOP
    // 0x7130b0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7130B0u;
    {
        const bool branch_taken_0x7130b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7130B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7130B0u;
        // 0x7130b4: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7130b0) {
            ctx->pc = 0x7130C0u;
            goto label_7130c0;
        }
    }
    ctx->pc = 0x7130B8u;
    // 0x7130b8: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x7130B8u;
    {
        const bool branch_taken_0x7130b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7130BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7130B8u;
        // 0x7130bc: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7130b8) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x7130C0u;
label_7130c0:
    // 0x7130c0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x7130c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7130c4: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x7130C4u;
    {
        const bool branch_taken_0x7130c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7130C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7130C4u;
        // 0x7130c8: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7130c4) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x7130CCu;
label_7130cc:
    // 0x7130cc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x7130ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7130d0: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x7130D0u;
    {
        const bool branch_taken_0x7130d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7130D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7130D0u;
        // 0x7130d4: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7130d0) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x7130D8u;
label_7130d8:
    // 0x7130d8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x7130D8u;
    SET_GPR_U32(ctx, 31, 0x7130E0u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x7130D8u, 0x7130E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7130E0u;
label_7130e0:
    // 0x7130e0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x7130E0u;
    SET_GPR_U32(ctx, 31, 0x7130E8u);
    ctx->pc = 0x7130E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7130E0u;
    // 0x7130e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x7130E0u, 0x7130E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7130E8u;
label_7130e8:
    // 0x7130e8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7130E8u;
    {
        const bool branch_taken_0x7130e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7130e8) {
            ctx->pc = 0x7130ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7130E8u;
            // 0x7130ec: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x713100u;
            goto label_713100;
        }
    }
    ctx->pc = 0x7130F0u;
    // 0x7130f0: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x7130f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x7130f4: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x7130f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x7130f8: 0x106200c5  beq         $v1, $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x7130F8u;
    {
        const bool branch_taken_0x7130f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7130FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7130F8u;
        // 0x7130fc: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7130f8) {
            ctx->pc = 0x713410u;
            goto label_713410;
        }
    }
    ctx->pc = 0x713100u;
label_713100:
    // 0x713100: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x713100u;
    {
        const bool branch_taken_0x713100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713100u;
        // 0x713104: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713100) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x713108u;
label_713108:
    // 0x713108: 0x9263009f  lbu         $v1, 0x9F($s3)
    ctx->pc = 0x713108u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 159)));
    // 0x71310c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x71310cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x713110: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x713110u;
    {
        const bool branch_taken_0x713110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x713114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713110u;
        // 0x713114: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713110) {
            ctx->pc = 0x71315Cu;
            goto label_71315c;
        }
    }
    ctx->pc = 0x713118u;
    // 0x713118: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x713118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x71311c: 0xc6610088  lwc1        $f1, 0x88($s3)
    ctx->pc = 0x71311cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x713120: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x713120u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x713124: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x713124u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x713128: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x713128u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x71312c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x71312cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x713130: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x713130u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x713134: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x713134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x713138: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x713138u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x71313c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x71313cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x713140: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x713140u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x713144: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x713144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x713148: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x713148u;
    {
        const bool branch_taken_0x713148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713148u;
        // 0x71314c: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713148) {
            ctx->pc = 0x713158u;
            goto label_713158;
        }
    }
    ctx->pc = 0x713150u;
    // 0x713150: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x713150u;
    {
        const bool branch_taken_0x713150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713150u;
        // 0x713154: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713150) {
            ctx->pc = 0x7133DCu;
            goto label_7133dc;
        }
    }
    ctx->pc = 0x713158u;
label_713158:
    // 0x713158: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x713158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71315c:
    // 0x71315c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x71315Cu;
    SET_GPR_U32(ctx, 31, 0x713164u);
    ctx->pc = 0x713160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71315Cu;
    // 0x713160: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x71315Cu, 0x713164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713164u;
label_713164:
    // 0x713164: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x713164u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x713168: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x713168u;
    {
        const bool branch_taken_0x713168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x713168) {
            ctx->pc = 0x7131B0u;
            goto label_7131b0;
        }
    }
    ctx->pc = 0x713170u;
    // 0x713170: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x713170u;
    SET_GPR_U32(ctx, 31, 0x713178u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x713170u, 0x713178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713178u;
label_713178:
    // 0x713178: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x713178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x71317c: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x71317cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x713180: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x713180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x713184: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x713184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x713188: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x713188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x71318c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x71318cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x713190: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x713190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x713194: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x713194u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x713198: 0x0  nop
    ctx->pc = 0x713198u;
    // NOP
    // 0x71319c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x71319Cu;
    {
        const bool branch_taken_0x71319c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x71319c) {
            ctx->pc = 0x7131B0u;
            goto label_7131b0;
        }
    }
    ctx->pc = 0x7131A4u;
    // 0x7131a4: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x7131A4u;
    SET_GPR_U32(ctx, 31, 0x7131ACu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x7131A4u, 0x7131ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7131ACu;
label_7131ac:
    // 0x7131ac: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x7131acu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7131b0:
    // 0x7131b0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7131B0u;
    {
        const bool branch_taken_0x7131b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7131B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7131B0u;
        // 0x7131b4: 0x24020029  addiu       $v0, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7131b0) {
            ctx->pc = 0x7131C0u;
            goto label_7131c0;
        }
    }
    ctx->pc = 0x7131B8u;
    // 0x7131b8: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x7131B8u;
    {
        const bool branch_taken_0x7131b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7131BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7131B8u;
        // 0x7131bc: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7131b8) {
            ctx->pc = 0x7133DCu;
            goto label_7133dc;
        }
    }
    ctx->pc = 0x7131C0u;
label_7131c0:
    // 0x7131c0: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x7131c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x7131c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7131c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7131c8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x7131C8u;
    SET_GPR_U32(ctx, 31, 0x7131D0u);
    ctx->pc = 0x7131CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7131C8u;
    // 0x7131cc: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7131C8u, 0x7131D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7131D0u;
label_7131d0:
    // 0x7131d0: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x7131D0u;
    SET_GPR_U32(ctx, 31, 0x7131D8u);
    ctx->pc = 0x7131D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7131D0u;
    // 0x7131d4: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x7131D0u, 0x7131D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7131D8u;
label_7131d8:
    // 0x7131d8: 0x56020081  bnel        $s0, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x7131D8u;
    {
        const bool branch_taken_0x7131d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7131d8) {
            ctx->pc = 0x7131DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7131D8u;
            // 0x7131dc: 0xc6400004  lwc1        $f0, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7133E0u;
            goto label_7133e0;
        }
    }
    ctx->pc = 0x7131E0u;
    // 0x7131e0: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x7131E0u;
    SET_GPR_U32(ctx, 31, 0x7131E8u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x7131E0u, 0x7131E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7131E8u;
label_7131e8:
    // 0x7131e8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x7131e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x7131ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7131ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7131f0: 0x0  nop
    ctx->pc = 0x7131f0u;
    // NOP
    // 0x7131f4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x7131f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7131f8: 0x0  nop
    ctx->pc = 0x7131f8u;
    // NOP
    // 0x7131fc: 0x45030078  bc1tl       . + 4 + (0x78 << 2)
    ctx->pc = 0x7131FCu;
    {
        const bool branch_taken_0x7131fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7131fc) {
            ctx->pc = 0x713200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7131FCu;
            // 0x713200: 0xc6400004  lwc1        $f0, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7133E0u;
            goto label_7133e0;
        }
    }
    ctx->pc = 0x713204u;
    // 0x713204: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x713204u;
    SET_GPR_U32(ctx, 31, 0x71320Cu);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x713204u, 0x71320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71320Cu;
label_71320c:
    // 0x71320c: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x71320cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x713210: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x713210u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x713214: 0x0  nop
    ctx->pc = 0x713214u;
    // NOP
    // 0x713218: 0x45030070  bc1tl       . + 4 + (0x70 << 2)
    ctx->pc = 0x713218u;
    {
        const bool branch_taken_0x713218 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x713218) {
            ctx->pc = 0x71321Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x713218u;
            // 0x71321c: 0xa620000e  sh          $zero, 0xE($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7133DCu;
            goto label_7133dc;
        }
    }
    ctx->pc = 0x713220u;
    // 0x713220: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x713220u;
    {
        const bool branch_taken_0x713220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713220u;
        // 0x713224: 0xc6400004  lwc1        $f0, 0x4($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x713220) {
            ctx->pc = 0x7133E0u;
            goto label_7133e0;
        }
    }
    ctx->pc = 0x713228u;
label_713228:
    // 0x713228: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x713228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x71322c: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x71322Cu;
    {
        const bool branch_taken_0x71322c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71322Cu;
        // 0x713230: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71322c) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x713234u;
label_713234:
    // 0x713234: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x713234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x713238: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x713238u;
    {
        const bool branch_taken_0x713238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713238u;
        // 0x71323c: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713238) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x713240u;
label_713240:
    // 0x713240: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x713240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x713244: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x713244u;
    {
        const bool branch_taken_0x713244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713244u;
        // 0x713248: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713244) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x71324Cu;
label_71324c:
    // 0x71324c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x71324cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x713250: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x713250u;
    {
        const bool branch_taken_0x713250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713250u;
        // 0x713254: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713250) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x713258u;
label_713258:
    // 0x713258: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x713258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x71325c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x71325Cu;
    {
        const bool branch_taken_0x71325c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71325Cu;
        // 0x713260: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71325c) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x713264u;
label_713264:
    // 0x713264: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x713264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x713268: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x713268u;
    {
        const bool branch_taken_0x713268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713268u;
        // 0x71326c: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713268) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x713270u;
label_713270:
    // 0x713270: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x713270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x713274: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x713274u;
    {
        const bool branch_taken_0x713274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713274u;
        // 0x713278: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713274) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x71327Cu;
label_71327c:
    // 0x71327c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x71327cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x713280: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x713280u;
    {
        const bool branch_taken_0x713280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713280u;
        // 0x713284: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713280) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x713288u;
label_713288:
    // 0x713288: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x713288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x71328c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x71328Cu;
    SET_GPR_U32(ctx, 31, 0x713294u);
    ctx->pc = 0x713290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71328Cu;
    // 0x713290: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x71328Cu, 0x713294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713294u;
label_713294:
    // 0x713294: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x713294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713298: 0xc14750a  jal         func_51D428
    ctx->pc = 0x713298u;
    SET_GPR_U32(ctx, 31, 0x7132A0u);
    ctx->pc = 0x71329Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x713298u;
    // 0x71329c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x713298u, 0x7132A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7132A0u;
label_7132a0:
    // 0x7132a0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x7132a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7132a4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7132a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7132a8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x7132a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7132ac: 0x24428778  addiu       $v0, $v0, -0x7888
    ctx->pc = 0x7132acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936440));
    // 0x7132b0: 0xe4400038  swc1        $f0, 0x38($v0)
    ctx->pc = 0x7132b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9387B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9387B0u, _value); } while (0); }
    // 0x7132b4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x7132B4u;
    {
        const bool branch_taken_0x7132b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7132B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7132B4u;
        // 0x7132b8: 0xe441003c  swc1        $f1, 0x3C($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7132b4) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x7132BCu;
label_7132bc:
    // 0x7132bc: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x7132bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x7132c0: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x7132C0u;
    {
        const bool branch_taken_0x7132c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7132C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7132C0u;
        // 0x7132c4: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7132c0) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x7132C8u;
label_7132c8:
    // 0x7132c8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7132c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7132cc: 0x50400051  beql        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x7132CCu;
    {
        const bool branch_taken_0x7132cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7132cc) {
            ctx->pc = 0x7132D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7132CCu;
            // 0x7132d0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x7132D4u;
    // 0x7132d4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x7132D4u;
    SET_GPR_U32(ctx, 31, 0x7132DCu);
    ctx->pc = 0x7132D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7132D4u;
    // 0x7132d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7132D4u, 0x7132DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7132DCu;
label_7132dc:
    // 0x7132dc: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x7132DCu;
    {
        const bool branch_taken_0x7132dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7132E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7132DCu;
        // 0x7132e0: 0x24040042  addiu       $a0, $zero, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7132dc) {
            ctx->pc = 0x713410u;
            goto label_713410;
        }
    }
    ctx->pc = 0x7132E4u;
    // 0x7132e4: 0x8c42031c  lw          $v0, 0x31C($v0)
    ctx->pc = 0x7132e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x7132e8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7132e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7132ec: 0x54640049  bnel        $v1, $a0, . + 4 + (0x49 << 2)
    ctx->pc = 0x7132ECu;
    {
        const bool branch_taken_0x7132ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x7132ec) {
            ctx->pc = 0x7132F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7132ECu;
            // 0x7132f0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x7132F4u;
    // 0x7132f4: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7132f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7132f8: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x7132F8u;
    {
        const bool branch_taken_0x7132f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7132FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7132F8u;
        // 0x7132fc: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7132f8) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x713300u;
label_713300:
    // 0x713300: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x713300u;
    SET_GPR_U32(ctx, 31, 0x713308u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x713300u, 0x713308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713308u;
label_713308:
    // 0x713308: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x713308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71330c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x71330Cu;
    SET_GPR_U32(ctx, 31, 0x713314u);
    ctx->pc = 0x713310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71330Cu;
    // 0x713310: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x71330Cu, 0x713314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713314u;
label_713314:
    // 0x713314: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x713314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x713318: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x713318u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x71331c: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x71331Cu;
    {
        const bool branch_taken_0x71331c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71331Cu;
        // 0x713320: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71331c) {
            ctx->pc = 0x7133D0u;
            goto label_7133d0;
        }
    }
    ctx->pc = 0x713324u;
    // 0x713324: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x713324u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x713328: 0x24425c40  addiu       $v0, $v0, 0x5C40
    ctx->pc = 0x713328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23616));
    // 0x71332c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71332cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x713330: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x713330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x713334: 0x800008  jr          $a0
    ctx->pc = 0x713334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71333Cu: goto label_71333c;
            case 0x713390u: goto label_713390;
            case 0x71339Cu: goto label_71339c;
            case 0x7133A4u: goto label_7133a4;
            case 0x7133D0u: goto label_7133d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x713334u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71333Cu;
label_71333c:
    // 0x71333c: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x71333cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x713340: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x713340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x713344: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x713344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x713348: 0x0  nop
    ctx->pc = 0x713348u;
    // NOP
    // 0x71334c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x71334cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x713350: 0x0  nop
    ctx->pc = 0x713350u;
    // NOP
    // 0x713354: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x713354u;
    {
        const bool branch_taken_0x713354 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x713358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713354u;
        // 0x713358: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713354) {
            ctx->pc = 0x713364u;
            goto label_713364;
        }
    }
    ctx->pc = 0x71335Cu;
    // 0x71335c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x71335Cu;
    {
        const bool branch_taken_0x71335c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71335Cu;
        // 0x713360: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71335c) {
            ctx->pc = 0x7133D4u;
            goto label_7133d4;
        }
    }
    ctx->pc = 0x713364u;
label_713364:
    // 0x713364: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x713364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x713368: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x713368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x71336c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x71336cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x713370: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x713370u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x713374: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x713374u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x713378: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x713378u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x71337c: 0x0  nop
    ctx->pc = 0x71337cu;
    // NOP
    // 0x713380: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x713380u;
    {
        const bool branch_taken_0x713380 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x713384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713380u;
        // 0x713384: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713380) {
            ctx->pc = 0x7133D0u;
            goto label_7133d0;
        }
    }
    ctx->pc = 0x713388u;
    // 0x713388: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x713388u;
    {
        const bool branch_taken_0x713388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713388u;
        // 0x71338c: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713388) {
            ctx->pc = 0x7133D4u;
            goto label_7133d4;
        }
    }
    ctx->pc = 0x713390u;
label_713390:
    // 0x713390: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x713390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x713394: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x713394u;
    {
        const bool branch_taken_0x713394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713394u;
        // 0x713398: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713394) {
            ctx->pc = 0x7133D4u;
            goto label_7133d4;
        }
    }
    ctx->pc = 0x71339Cu;
label_71339c:
    // 0x71339c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x71339Cu;
    {
        const bool branch_taken_0x71339c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7133A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71339Cu;
        // 0x7133a0: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71339c) {
            ctx->pc = 0x7133A8u;
            goto label_7133a8;
        }
    }
    ctx->pc = 0x7133A4u;
label_7133a4:
    // 0x7133a4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x7133a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7133a8:
    // 0x7133a8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x7133A8u;
    SET_GPR_U32(ctx, 31, 0x7133B0u);
    ctx->pc = 0x7133ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7133A8u;
    // 0x7133ac: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x7133A8u, 0x7133B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7133B0u;
label_7133b0:
    // 0x7133b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7133b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7133b4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x7133B4u;
    SET_GPR_U32(ctx, 31, 0x7133BCu);
    ctx->pc = 0x7133B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7133B4u;
    // 0x7133b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x7133B4u, 0x7133BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7133BCu;
label_7133bc:
    // 0x7133bc: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x7133bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7133c0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x7133c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7133c4: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x7133c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x7133c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7133C8u;
    {
        const bool branch_taken_0x7133c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7133CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7133C8u;
        // 0x7133cc: 0xe6410008  swc1        $f1, 0x8($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7133c8) {
            ctx->pc = 0x7133D4u;
            goto label_7133d4;
        }
    }
    ctx->pc = 0x7133D0u;
label_7133d0:
    // 0x7133d0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7133d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7133d4:
    // 0x7133d4: 0x128000a9  beqz        $s4, . + 4 + (0xA9 << 2)
    ctx->pc = 0x7133D4u;
    {
        const bool branch_taken_0x7133d4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7133D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7133D4u;
        // 0x7133d8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7133d4) {
            ctx->pc = 0x71367Cu;
            goto label_71367c;
        }
    }
    ctx->pc = 0x7133DCu;
label_7133dc:
    // 0x7133dc: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x7133dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7133e0:
    // 0x7133e0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7133e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7133e4: 0x24428778  addiu       $v0, $v0, -0x7888
    ctx->pc = 0x7133e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936440));
label_7133e8:
    // 0x7133e8: 0xe4400038  swc1        $f0, 0x38($v0)
    ctx->pc = 0x7133e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x7133ec: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x7133ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7133f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7133F0u;
    {
        const bool branch_taken_0x7133f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7133F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7133F0u;
        // 0x7133f4: 0xe441003c  swc1        $f1, 0x3C($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7133f0) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x7133F8u;
label_7133f8:
    // 0x7133f8: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x7133f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x7133fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7133FCu;
    {
        const bool branch_taken_0x7133fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7133FCu;
        // 0x713400: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7133fc) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x713404u;
label_713404:
    // 0x713404: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x713404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x713408: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x713408u;
    {
        const bool branch_taken_0x713408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713408u;
        // 0x71340c: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713408) {
            ctx->pc = 0x713414u;
            goto label_713414;
        }
    }
    ctx->pc = 0x713410u;
label_713410:
    // 0x713410: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x713410u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_713414:
    // 0x713414: 0x12800099  beqz        $s4, . + 4 + (0x99 << 2)
    ctx->pc = 0x713414u;
    {
        const bool branch_taken_0x713414 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x713418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713414u;
        // 0x713418: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713414) {
            ctx->pc = 0x71367Cu;
            goto label_71367c;
        }
    }
    ctx->pc = 0x71341Cu;
    // 0x71341c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x71341Cu;
    SET_GPR_U32(ctx, 31, 0x713424u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71341Cu, 0x713424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713424u;
label_713424:
    // 0x713424: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x713424u;
    SET_GPR_U32(ctx, 31, 0x71342Cu);
    ctx->pc = 0x713428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x713424u;
    // 0x713428: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x713424u, 0x71342Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71342Cu;
label_71342c:
    // 0x71342c: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71342Cu;
    {
        const bool branch_taken_0x71342c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x71342c) {
            ctx->pc = 0x713430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71342Cu;
            // 0x713430: 0x9262009f  lbu         $v0, 0x9F($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 159)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71343Cu;
            goto label_71343c;
        }
    }
    ctx->pc = 0x713434u;
    // 0x713434: 0xc1c4b2c  jal         func_712CB0
    ctx->pc = 0x713434u;
    SET_GPR_U32(ctx, 31, 0x71343Cu);
    ctx->pc = 0x712CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712CB0u, 0x713434u, 0x71343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71343Cu;
label_71343c:
    // 0x71343c: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x71343Cu;
    SET_GPR_U32(ctx, 31, 0x713444u);
    ctx->pc = 0x713440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71343Cu;
    // 0x713440: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x71343Cu, 0x713444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713444u;
label_713444:
    // 0x713444: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x713444u;
    {
        const bool branch_taken_0x713444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713444u;
        // 0x713448: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713444) {
            ctx->pc = 0x713450u;
            goto label_713450;
        }
    }
    ctx->pc = 0x71344Cu;
    // 0x71344c: 0xa6220002  sh          $v0, 0x2($s1)
    ctx->pc = 0x71344cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
label_713450:
    // 0x713450: 0x926200a9  lbu         $v0, 0xA9($s3)
    ctx->pc = 0x713450u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 169)));
    // 0x713454: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x713454u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x713458: 0x8e1059dc  lw          $s0, 0x59DC($s0)
    ctx->pc = 0x713458u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x9059DCu));
    // 0x71345c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x71345Cu;
    SET_GPR_U32(ctx, 31, 0x713464u);
    ctx->pc = 0x713460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71345Cu;
    // 0x713460: 0xa6220004  sh          $v0, 0x4($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x71345Cu, 0x713464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713464u;
label_713464:
    // 0x713464: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x713464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713468: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x713468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71346c: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x71346Cu;
    SET_GPR_U32(ctx, 31, 0x713474u);
    ctx->pc = 0x713470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71346Cu;
    // 0x713470: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x71346Cu, 0x713474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713474u;
label_713474:
    // 0x713474: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x713474u;
    {
        const bool branch_taken_0x713474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713474u;
        // 0x713478: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713474) {
            ctx->pc = 0x713490u;
            goto label_713490;
        }
    }
    ctx->pc = 0x71347Cu;
    // 0x71347c: 0x86230004  lh          $v1, 0x4($s1)
    ctx->pc = 0x71347cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x713480: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x713480u;
    {
        const bool branch_taken_0x713480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x713480) {
            ctx->pc = 0x713484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x713480u;
            // 0x713484: 0x926400a1  lbu         $a0, 0xA1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 161)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x713494u;
            goto label_713494;
        }
    }
    ctx->pc = 0x713488u;
    // 0x713488: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x713488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x71348c: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x71348cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
label_713490:
    // 0x713490: 0x926400a1  lbu         $a0, 0xA1($s3)
    ctx->pc = 0x713490u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 161)));
label_713494:
    // 0x713494: 0xc1c4a48  jal         func_712920
    ctx->pc = 0x713494u;
    SET_GPR_U32(ctx, 31, 0x71349Cu);
    ctx->pc = 0x713498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x713494u;
    // 0x713498: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712920u, 0x713494u, 0x71349Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71349Cu;
label_71349c:
    // 0x71349c: 0xa6220008  sh          $v0, 0x8($s1)
    ctx->pc = 0x71349cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x7134a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7134a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7134a4: 0x926200a8  lbu         $v0, 0xA8($s3)
    ctx->pc = 0x7134a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x7134a8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7134a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7134ac: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7134acu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7134b0: 0xc1c4a1a  jal         func_712868
    ctx->pc = 0x7134B0u;
    SET_GPR_U32(ctx, 31, 0x7134B8u);
    ctx->pc = 0x7134B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7134B0u;
    // 0x7134b4: 0xa622000a  sh          $v0, 0xA($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712868u, 0x7134B0u, 0x7134B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7134B8u;
label_7134b8:
    // 0x7134b8: 0xa622000c  sh          $v0, 0xC($s1)
    ctx->pc = 0x7134b8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x7134bc: 0x8662003c  lh          $v0, 0x3C($s3)
    ctx->pc = 0x7134bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x7134c0: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7134C0u;
    {
        const bool branch_taken_0x7134c0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7134c0) {
            ctx->pc = 0x7134C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7134C0u;
            // 0x7134c4: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7134C8u;
            goto label_7134c8;
        }
    }
    ctx->pc = 0x7134C8u;
label_7134c8:
    // 0x7134c8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x7134C8u;
    SET_GPR_U32(ctx, 31, 0x7134D0u);
    ctx->pc = 0x7134CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7134C8u;
    // 0x7134cc: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x7134C8u, 0x7134D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7134D0u;
label_7134d0:
    // 0x7134d0: 0xa6220014  sh          $v0, 0x14($s1)
    ctx->pc = 0x7134d0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x7134d4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7134d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7134d8: 0x8623000e  lh          $v1, 0xE($s1)
    ctx->pc = 0x7134d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x7134dc: 0x926200aa  lbu         $v0, 0xAA($s3)
    ctx->pc = 0x7134dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 170)));
    // 0x7134e0: 0x14640012  bne         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7134E0u;
    {
        const bool branch_taken_0x7134e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x7134E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7134E0u;
        // 0x7134e4: 0xa6220006  sh          $v0, 0x6($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7134e0) {
            ctx->pc = 0x71352Cu;
            goto label_71352c;
        }
    }
    ctx->pc = 0x7134E8u;
    // 0x7134e8: 0x8623000c  lh          $v1, 0xC($s1)
    ctx->pc = 0x7134e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7134ec: 0x8624000a  lh          $a0, 0xA($s1)
    ctx->pc = 0x7134ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x7134f0: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x7134f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7134f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7134F4u;
    {
        const bool branch_taken_0x7134f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7134F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7134F4u;
        // 0x7134f8: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7134f4) {
            ctx->pc = 0x713504u;
            goto label_713504;
        }
    }
    ctx->pc = 0x7134FCu;
    // 0x7134fc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7134FCu;
    {
        const bool branch_taken_0x7134fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7134FCu;
        // 0x713500: 0xa620000e  sh          $zero, 0xE($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7134fc) {
            ctx->pc = 0x71352Cu;
            goto label_71352c;
        }
    }
    ctx->pc = 0x713504u;
label_713504:
    // 0x713504: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x713504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x713508: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x713508u;
    {
        const bool branch_taken_0x713508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713508u;
        // 0x71350c: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713508) {
            ctx->pc = 0x713518u;
            goto label_713518;
        }
    }
    ctx->pc = 0x713510u;
    // 0x713510: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x713510u;
    {
        const bool branch_taken_0x713510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713510u;
        // 0x713514: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713510) {
            ctx->pc = 0x713528u;
            goto label_713528;
        }
    }
    ctx->pc = 0x713518u;
label_713518:
    // 0x713518: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x713518u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x71351c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x71351Cu;
    {
        const bool branch_taken_0x71351c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x713520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71351Cu;
        // 0x713520: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71351c) {
            ctx->pc = 0x713528u;
            goto label_713528;
        }
    }
    ctx->pc = 0x713524u;
    // 0x713524: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x713524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_713528:
    // 0x713528: 0xa622000e  sh          $v0, 0xE($s1)
    ctx->pc = 0x713528u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 2));
label_71352c:
    // 0x71352c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71352cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x713530: 0x24448778  addiu       $a0, $v0, -0x7888
    ctx->pc = 0x713530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936440));
    // 0x713534: 0x9083001f  lbu         $v1, 0x1F($a0)
    ctx->pc = 0x713534u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x938797u));
    // 0x713538: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x713538u;
    {
        const bool branch_taken_0x713538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713538u;
        // 0x71353c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713538) {
            ctx->pc = 0x713564u;
            goto label_713564;
        }
    }
    ctx->pc = 0x713540u;
    // 0x713540: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x713540u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x713544: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x713544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x713548: 0xa6230018  sh          $v1, 0x18($s1)
    ctx->pc = 0x713548u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x71354c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x71354cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x713550: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x713550u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x713554: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x713554u;
    {
        const bool branch_taken_0x713554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713554u;
        // 0x713558: 0xa6200014  sh          $zero, 0x14($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713554) {
            ctx->pc = 0x713568u;
            goto label_713568;
        }
    }
    ctx->pc = 0x71355Cu;
    // 0x71355c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x71355Cu;
    {
        const bool branch_taken_0x71355c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71355Cu;
        // 0x713560: 0xa6230014  sh          $v1, 0x14($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71355c) {
            ctx->pc = 0x713568u;
            goto label_713568;
        }
    }
    ctx->pc = 0x713564u;
label_713564:
    // 0x713564: 0xa6200018  sh          $zero, 0x18($s1)
    ctx->pc = 0x713564u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 0));
label_713568:
    // 0x713568: 0x96630036  lhu         $v1, 0x36($s3)
    ctx->pc = 0x713568u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 54)));
    // 0x71356c: 0x96620034  lhu         $v0, 0x34($s3)
    ctx->pc = 0x71356cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x713570: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x713570u;
    {
        const bool branch_taken_0x713570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x713574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713570u;
        // 0x713574: 0x62102b  sltu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x713570) {
            ctx->pc = 0x713580u;
            goto label_713580;
        }
    }
    ctx->pc = 0x713578u;
    // 0x713578: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x713578u;
    {
        const bool branch_taken_0x713578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713578u;
        // 0x71357c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713578) {
            ctx->pc = 0x7135A8u;
            goto label_7135a8;
        }
    }
    ctx->pc = 0x713580u;
label_713580:
    // 0x713580: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x713580u;
    {
        const bool branch_taken_0x713580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713580u;
        // 0x713584: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713580) {
            ctx->pc = 0x713590u;
            goto label_713590;
        }
    }
    ctx->pc = 0x713588u;
    // 0x713588: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x713588u;
    {
        const bool branch_taken_0x713588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713588u;
        // 0x71358c: 0xa6200016  sh          $zero, 0x16($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713588) {
            ctx->pc = 0x713594u;
            goto label_713594;
        }
    }
    ctx->pc = 0x713590u;
label_713590:
    // 0x713590: 0xa6220016  sh          $v0, 0x16($s1)
    ctx->pc = 0x713590u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 2));
label_713594:
    // 0x713594: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x713594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x713598: 0x16c20004  bne         $s6, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x713598u;
    {
        const bool branch_taken_0x713598 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x713598) {
            ctx->pc = 0x7135ACu;
            goto label_7135ac;
        }
    }
    ctx->pc = 0x7135A0u;
    // 0x7135a0: 0x96220016  lhu         $v0, 0x16($s1)
    ctx->pc = 0x7135a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x7135a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7135a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_7135a8:
    // 0x7135a8: 0xa6220016  sh          $v0, 0x16($s1)
    ctx->pc = 0x7135a8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 2));
label_7135ac:
    // 0x7135ac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x7135ACu;
    SET_GPR_U32(ctx, 31, 0x7135B4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7135ACu, 0x7135B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7135B4u;
label_7135b4:
    // 0x7135b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7135B4u;
    {
        const bool branch_taken_0x7135b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7135B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7135B4u;
        // 0x7135b8: 0x26a28778  addiu       $v0, $s5, -0x7888 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294936440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7135b4) {
            ctx->pc = 0x7135C4u;
            goto label_7135c4;
        }
    }
    ctx->pc = 0x7135BCu;
    // 0x7135bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7135BCu;
    {
        const bool branch_taken_0x7135bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7135C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7135BCu;
        // 0x7135c0: 0x9442000e  lhu         $v0, 0xE($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7135bc) {
            ctx->pc = 0x7135C8u;
            goto label_7135c8;
        }
    }
    ctx->pc = 0x7135C4u;
label_7135c4:
    // 0x7135c4: 0x94420010  lhu         $v0, 0x10($v0)
    ctx->pc = 0x7135c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_7135c8:
    // 0x7135c8: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x7135C8u;
    SET_GPR_U32(ctx, 31, 0x7135D0u);
    ctx->pc = 0x7135CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7135C8u;
    // 0x7135cc: 0xa622001e  sh          $v0, 0x1E($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x7135C8u, 0x7135D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7135D0u;
label_7135d0:
    // 0x7135d0: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x7135d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7135d4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x7135d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7135d8: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7135D8u;
    {
        const bool branch_taken_0x7135d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x7135DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7135D8u;
        // 0x7135dc: 0xa6220020  sh          $v0, 0x20($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7135d8) {
            ctx->pc = 0x7135F4u;
            goto label_7135f4;
        }
    }
    ctx->pc = 0x7135E0u;
    // 0x7135e0: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x7135e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7135e4: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7135E4u;
    {
        const bool branch_taken_0x7135e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7135E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7135E4u;
        // 0x7135e8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7135e4) {
            ctx->pc = 0x7135F4u;
            goto label_7135f4;
        }
    }
    ctx->pc = 0x7135ECu;
    // 0x7135ec: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7135ECu;
    {
        const bool branch_taken_0x7135ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7135F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7135ECu;
        // 0x7135f0: 0x26a28778  addiu       $v0, $s5, -0x7888 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294936440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7135ec) {
            ctx->pc = 0x713608u;
            goto label_713608;
        }
    }
    ctx->pc = 0x7135F4u;
label_7135f4:
    // 0x7135f4: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x7135f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7135f8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7135f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7135fc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7135fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x713600: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x713600u;
    {
        const bool branch_taken_0x713600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713600u;
        // 0x713604: 0xa6220022  sh          $v0, 0x22($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713600) {
            ctx->pc = 0x713618u;
            goto label_713618;
        }
    }
    ctx->pc = 0x713608u;
label_713608:
    // 0x713608: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x713608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x71360c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x71360cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x713610: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x713610u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x713614: 0xa6230022  sh          $v1, 0x22($s1)
    ctx->pc = 0x713614u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 3));
label_713618:
    // 0x713618: 0xc187750  jal         func_61DD40
    ctx->pc = 0x713618u;
    SET_GPR_U32(ctx, 31, 0x713620u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x713618u, 0x713620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713620u;
label_713620:
    // 0x713620: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x713620u;
    {
        const bool branch_taken_0x713620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x713620) {
            ctx->pc = 0x713624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x713620u;
            // 0x713624: 0xa6200028  sh          $zero, 0x28($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 40), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71366Cu;
            goto label_71366c;
        }
    }
    ctx->pc = 0x713628u;
    // 0x713628: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x713628u;
    SET_GPR_U32(ctx, 31, 0x713630u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x713628u, 0x713630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713630u;
label_713630:
    // 0x713630: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x713630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x713634: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x713634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x713638: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x713638u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x71363c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x71363cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x713640: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x713640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x713644: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x713644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x713648: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x713648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x71364c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x71364cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x713650: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x713650u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x713654: 0x0  nop
    ctx->pc = 0x713654u;
    // NOP
    // 0x713658: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x713658u;
    {
        const bool branch_taken_0x713658 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x71365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713658u;
        // 0x71365c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713658) {
            ctx->pc = 0x713668u;
            goto label_713668;
        }
    }
    ctx->pc = 0x713660u;
    // 0x713660: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x713660u;
    {
        const bool branch_taken_0x713660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713660u;
        // 0x713664: 0xa6220028  sh          $v0, 0x28($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 40), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713660) {
            ctx->pc = 0x71366Cu;
            goto label_71366c;
        }
    }
    ctx->pc = 0x713668u;
label_713668:
    // 0x713668: 0xa6200028  sh          $zero, 0x28($s1)
    ctx->pc = 0x713668u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 40), (uint16_t)GPR_U32(ctx, 0));
label_71366c:
    // 0x71366c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x71366Cu;
    SET_GPR_U32(ctx, 31, 0x713674u);
    ctx->pc = 0x713670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71366Cu;
    // 0x713670: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x71366Cu, 0x713674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713674u;
label_713674:
    // 0x713674: 0xa622002a  sh          $v0, 0x2A($s1)
    ctx->pc = 0x713674u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x713678: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x713678u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71367c:
    // 0x71367c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x71367cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x713680: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x713680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x713684: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x713684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x713688: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x713688u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x71368c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x71368cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x713690: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x713690u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x713694: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x713694u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x713698: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x713698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71369c: 0x3e00008  jr          $ra
    ctx->pc = 0x71369Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7136A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71369Cu;
        // 0x7136a0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71369Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7136A4u;
    // 0x7136a4: 0x0  nop
    ctx->pc = 0x7136a4u;
    // NOP
    // 0x7136a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7136a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7136ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7136acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7136b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7136b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7136b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7136b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7136b8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7136b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x7136bc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x7136bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x7136c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7136c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7136c4: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x7136C4u;
    SET_GPR_U32(ctx, 31, 0x7136CCu);
    ctx->pc = 0x7136C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7136C4u;
    // 0x7136c8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x7136C4u, 0x7136CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7136CCu;
label_7136cc:
    // 0x7136cc: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x7136CCu;
    {
        const bool branch_taken_0x7136cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7136cc) {
            ctx->pc = 0x7136D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7136CCu;
            // 0x7136d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71379Cu;
            goto label_71379c;
        }
    }
    ctx->pc = 0x7136D4u;
    // 0x7136d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7136d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7136d8: 0x12030017  beq         $s0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x7136D8u;
    {
        const bool branch_taken_0x7136d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x7136DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7136D8u;
        // 0x7136dc: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7136d8) {
            ctx->pc = 0x713738u;
            goto label_713738;
        }
    }
    ctx->pc = 0x7136E0u;
    // 0x7136e0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7136E0u;
    {
        const bool branch_taken_0x7136e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7136e0) {
            ctx->pc = 0x7136E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7136E0u;
            // 0x7136e4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7136F8u;
            goto label_7136f8;
        }
    }
    ctx->pc = 0x7136E8u;
    // 0x7136e8: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7136E8u;
    {
        const bool branch_taken_0x7136e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7136ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7136E8u;
        // 0x7136ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7136e8) {
            ctx->pc = 0x713710u;
            goto label_713710;
        }
    }
    ctx->pc = 0x7136F0u;
    // 0x7136f0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7136F0u;
    {
        const bool branch_taken_0x7136f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7136F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7136F0u;
        // 0x7136f4: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7136f0) {
            ctx->pc = 0x7137A0u;
            goto label_7137a0;
        }
    }
    ctx->pc = 0x7136F8u;
label_7136f8:
    // 0x7136f8: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7136F8u;
    {
        const bool branch_taken_0x7136f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7136FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7136F8u;
        // 0x7136fc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7136f8) {
            ctx->pc = 0x713744u;
            goto label_713744;
        }
    }
    ctx->pc = 0x713700u;
    // 0x713700: 0x12020022  beq         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x713700u;
    {
        const bool branch_taken_0x713700 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x713704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713700u;
        // 0x713704: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713700) {
            ctx->pc = 0x71378Cu;
            goto label_71378c;
        }
    }
    ctx->pc = 0x713708u;
    // 0x713708: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x713708u;
    {
        const bool branch_taken_0x713708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713708u;
        // 0x71370c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713708) {
            ctx->pc = 0x7137A0u;
            goto label_7137a0;
        }
    }
    ctx->pc = 0x713710u;
label_713710:
    // 0x713710: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x713710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x713714: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x713714u;
    {
        const bool branch_taken_0x713714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x713718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713714u;
        // 0x713718: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713714) {
            ctx->pc = 0x7137A0u;
            goto label_7137a0;
        }
    }
    ctx->pc = 0x71371Cu;
    // 0x71371c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x71371cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x713720: 0x8c632bf4  lw          $v1, 0x2BF4($v1)
    ctx->pc = 0x713720u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912BF4u));
    // 0x713724: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x713724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x713728: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x713728u;
    {
        const bool branch_taken_0x713728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x713728) {
            ctx->pc = 0x71372Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x713728u;
            // 0x71372c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x713730u;
            goto label_713730;
        }
    }
    ctx->pc = 0x713730u;
label_713730:
    // 0x713730: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x713730u;
    {
        const bool branch_taken_0x713730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713730u;
        // 0x713734: 0x2404008c  addiu       $a0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713730) {
            ctx->pc = 0x713768u;
            goto label_713768;
        }
    }
    ctx->pc = 0x713738u;
label_713738:
    // 0x713738: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x713738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x71373c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x71373Cu;
    {
        const bool branch_taken_0x71373c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71373Cu;
        // 0x713740: 0xaf825484  sw          $v0, 0x5484($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21636), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71373c) {
            ctx->pc = 0x713798u;
            goto label_713798;
        }
    }
    ctx->pc = 0x713744u;
label_713744:
    // 0x713744: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x713744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x713748: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x713748u;
    {
        const bool branch_taken_0x713748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x71374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713748u;
        // 0x71374c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713748) {
            ctx->pc = 0x71379Cu;
            goto label_71379c;
        }
    }
    ctx->pc = 0x713750u;
    // 0x713750: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x713750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x713754: 0x8c632bf8  lw          $v1, 0x2BF8($v1)
    ctx->pc = 0x713754u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912BF8u));
    // 0x713758: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x713758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x71375c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x71375Cu;
    {
        const bool branch_taken_0x71375c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71375c) {
            ctx->pc = 0x713760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71375Cu;
            // 0x713760: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x713764u;
            goto label_713764;
        }
    }
    ctx->pc = 0x713764u;
label_713764:
    // 0x713764: 0x2404008b  addiu       $a0, $zero, 0x8B
    ctx->pc = 0x713764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
label_713768:
    // 0x713768: 0x331c0  sll         $a2, $v1, 7
    ctx->pc = 0x713768u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x71376c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71376cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713770: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x713770u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x713774: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x713774u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x713778: 0x3012  mflo        $a2
    ctx->pc = 0x713778u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x71377c: 0xc1c46b4  jal         func_711AD0
    ctx->pc = 0x71377Cu;
    SET_GPR_U32(ctx, 31, 0x713784u);
    ctx->pc = 0x713780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71377Cu;
    // 0x713780: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x711AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711AD0u, 0x71377Cu, 0x713784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713784u;
label_713784:
    // 0x713784: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x713784u;
    {
        const bool branch_taken_0x713784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713784u;
        // 0x713788: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713784) {
            ctx->pc = 0x71379Cu;
            goto label_71379c;
        }
    }
    ctx->pc = 0x71378Cu;
label_71378c:
    // 0x71378c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x71378cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x713790: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x713790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x713794: 0xac222bf8  sw          $v0, 0x2BF8($at)
    ctx->pc = 0x713794u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912BF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912BF8u, _value); } while (0);
label_713798:
    // 0x713798: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x713798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_71379c:
    // 0x71379c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x71379cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7137a0:
    // 0x7137a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7137a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7137a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7137A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7137A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7137A4u;
        // 0x7137a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7137A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7137ACu;
    // 0x7137ac: 0x0  nop
    ctx->pc = 0x7137acu;
    // NOP
}
