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

// Function: sub_0070BD20
// Address: 0x70bd20 - 0x70c1e8
void sub_0070BD20_0x70bd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070BD20_0x70bd20");
#endif

    switch (ctx->pc) {
        case 0x70bd58u: goto label_70bd58;
        case 0x70bd68u: goto label_70bd68;
        case 0x70bd90u: goto label_70bd90;
        case 0x70bde0u: goto label_70bde0;
        case 0x70bdf8u: goto label_70bdf8;
        case 0x70be08u: goto label_70be08;
        case 0x70be34u: goto label_70be34;
        case 0x70be7cu: goto label_70be7c;
        case 0x70bee8u: goto label_70bee8;
        case 0x70c040u: goto label_70c040;
        case 0x70c0a0u: goto label_70c0a0;
        case 0x70c118u: goto label_70c118;
        default: break;
    }

    ctx->pc = 0x70bd20u;

    // 0x70bd20: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x70bd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x70bd24: 0xafa4009c  sw          $a0, 0x9C($sp)
    ctx->pc = 0x70bd24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 4));
    // 0x70bd28: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x70bd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x70bd2c: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x70bd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x70bd30: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x70bd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x70bd34: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x70bd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x70bd38: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x70bd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x70bd3c: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x70bd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x70bd40: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x70bd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x70bd44: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x70bd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x70bd48: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x70bd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x70bd4c: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x70bd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x70bd50: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x70BD50u;
    SET_GPR_U32(ctx, 31, 0x70BD58u);
    ctx->pc = 0x70BD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70BD50u;
    // 0x70bd54: 0x240400b5  addiu       $a0, $zero, 0xB5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x70BD50u, 0x70BD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BD58u;
label_70bd58:
    // 0x70bd58: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x70BD58u;
    {
        const bool branch_taken_0x70bd58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70BD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BD58u;
        // 0x70bd5c: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70bd58) {
            ctx->pc = 0x70BD70u;
            goto label_70bd70;
        }
    }
    ctx->pc = 0x70BD60u;
    // 0x70bd60: 0xc194906  jal         func_652418
    ctx->pc = 0x70BD60u;
    SET_GPR_U32(ctx, 31, 0x70BD68u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x70BD60u, 0x70BD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BD68u;
label_70bd68:
    // 0x70bd68: 0x104000fe  beqz        $v0, . + 4 + (0xFE << 2)
    ctx->pc = 0x70BD68u;
    {
        const bool branch_taken_0x70bd68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BD68u;
        // 0x70bd6c: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70bd68) {
            ctx->pc = 0x70C164u;
            goto label_70c164;
        }
    }
    ctx->pc = 0x70BD70u;
label_70bd70:
    // 0x70bd70: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x70bd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x70bd74: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x70bd74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x70bd78: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x70bd78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bd7c: 0x27a20048  addiu       $v0, $sp, 0x48
    ctx->pc = 0x70bd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x70bd80: 0xafa300bc  sw          $v1, 0xBC($sp)
    ctx->pc = 0x70bd80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 3));
    // 0x70bd84: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x70bd84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x70bd88: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x70bd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x70bd8c: 0x0  nop
    ctx->pc = 0x70bd8cu;
    // NOP
label_70bd90:
    // 0x70bd90: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x70bd90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x70bd94: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x70bd94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x70bd98: 0x240400c7  addiu       $a0, $zero, 0xC7
    ctx->pc = 0x70bd98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
    // 0x70bd9c: 0x400013  mtlo        $v0
    ctx->pc = 0x70bd9cu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x70bda0: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x70bda0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x70bda4: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x70bda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x70bda8: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x70bda8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
    // 0x70bdac: 0x72022800  madd        $a1, $s0, $v0
    ctx->pc = 0x70bdacu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x70bdb0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x70bdb0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bdb4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x70bdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x70bdb8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x70bdb8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70bdbc: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x70bdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x70bdc0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x70bdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x70bdc4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x70bdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x70bdc8: 0x284300c8  slti        $v1, $v0, 0xC8
    ctx->pc = 0x70bdc8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x70bdcc: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x70bdccu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x70bdd0: 0x188000e0  blez        $a0, . + 4 + (0xE0 << 2)
    ctx->pc = 0x70BDD0u;
    {
        const bool branch_taken_0x70bdd0 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x70BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BDD0u;
        // 0x70bdd4: 0xaca40004  sw          $a0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70bdd0) {
            ctx->pc = 0x70C154u;
            goto label_70c154;
        }
    }
    ctx->pc = 0x70BDD8u;
    // 0x70bdd8: 0xc12687e  jal         func_49A1F8
    ctx->pc = 0x70BDD8u;
    SET_GPR_U32(ctx, 31, 0x70BDE0u);
    ctx->pc = 0x49A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A1F8u, 0x70BDD8u, 0x70BDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BDE0u;
label_70bde0:
    // 0x70bde0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x70BDE0u;
    {
        const bool branch_taken_0x70bde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BDE0u;
        // 0x70bde4: 0x3c024754  lui         $v0, 0x4754 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18260 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70bde0) {
            ctx->pc = 0x70BE10u;
            goto label_70be10;
        }
    }
    ctx->pc = 0x70BDE8u;
    // 0x70bde8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x70BDE8u;
    {
        const bool branch_taken_0x70bde8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x70bde8) {
            ctx->pc = 0x70BE00u;
            goto label_70be00;
        }
    }
    ctx->pc = 0x70BDF0u;
    // 0x70bdf0: 0xc126888  jal         func_49A220
    ctx->pc = 0x70BDF0u;
    SET_GPR_U32(ctx, 31, 0x70BDF8u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x70BDF0u, 0x70BDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BDF8u;
label_70bdf8:
    // 0x70bdf8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x70BDF8u;
    {
        const bool branch_taken_0x70bdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70BDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BDF8u;
        // 0x70bdfc: 0xafa20090  sw          $v0, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70bdf8) {
            ctx->pc = 0x70BE34u;
            goto label_70be34;
        }
    }
    ctx->pc = 0x70BE00u;
label_70be00:
    // 0x70be00: 0xc12688a  jal         func_49A228
    ctx->pc = 0x70BE00u;
    SET_GPR_U32(ctx, 31, 0x70BE08u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x70BE00u, 0x70BE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BE08u;
label_70be08:
    // 0x70be08: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x70BE08u;
    {
        const bool branch_taken_0x70be08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BE08u;
        // 0x70be0c: 0xafa20090  sw          $v0, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70be08) {
            ctx->pc = 0x70BE34u;
            goto label_70be34;
        }
    }
    ctx->pc = 0x70BE10u;
label_70be10:
    // 0x70be10: 0x3c064754  lui         $a2, 0x4754
    ctx->pc = 0x70be10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18260 << 16));
    // 0x70be14: 0x34424147  ori         $v0, $v0, 0x4147
    ctx->pc = 0x70be14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16711);
    // 0x70be18: 0x34c64847  ori         $a2, $a2, 0x4847
    ctx->pc = 0x70be18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18503);
    // 0x70be1c: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x70be1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x70be20: 0x50300b  movn        $a2, $v0, $s0
    ctx->pc = 0x70be20u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x70be24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70be24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70be28: 0x24654fb0  addiu       $a1, $v1, 0x4FB0
    ctx->pc = 0x70be28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 20400));
    // 0x70be2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70BE2Cu;
    SET_GPR_U32(ctx, 31, 0x70BE34u);
    ctx->pc = 0x70BE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70BE2Cu;
    // 0x70be30: 0x27a70090  addiu       $a3, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70BE2Cu, 0x70BE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BE34u;
label_70be34:
    // 0x70be34: 0x24054b94  addiu       $a1, $zero, 0x4B94
    ctx->pc = 0x70be34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x70be38: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x70be38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x70be3c: 0x2058818  mult        $s1, $s0, $a1
    ctx->pc = 0x70be3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x70be40: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x70be40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    // 0x70be44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x70be44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x70be48: 0x3c020071  lui         $v0, 0x71
    ctx->pc = 0x70be48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)113 << 16));
    // 0x70be4c: 0xafb000c0  sw          $s0, 0xC0($sp)
    ctx->pc = 0x70be4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 16));
    // 0x70be50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70be50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70be54: 0x2448c198  addiu       $t0, $v0, -0x3E68
    ctx->pc = 0x70be54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951320));
    // 0x70be58: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x70be58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x70be5c: 0x718021  addu        $s0, $v1, $s1
    ctx->pc = 0x70be5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x70be60: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x70be60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70be64: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x70be64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x70be68: 0x26053be0  addiu       $a1, $s0, 0x3BE0
    ctx->pc = 0x70be68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 15328));
    // 0x70be6c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x70be6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70be70: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x70be70u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70be74: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x70BE74u;
    SET_GPR_U32(ctx, 31, 0x70BE7Cu);
    ctx->pc = 0x70BE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70BE74u;
    // 0x70be78: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x70BE74u, 0x70BE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BE7Cu;
label_70be7c:
    // 0x70be7c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x70be7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x70be80: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x70be80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x70be84: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x70be84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x70be88: 0x8e133bf0  lw          $s3, 0x3BF0($s0)
    ctx->pc = 0x70be88u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 15344)));
    // 0x70be8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x70be8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x70be90: 0x8e123be4  lw          $s2, 0x3BE4($s0)
    ctx->pc = 0x70be90u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 15332)));
    // 0x70be94: 0x622818  mult        $a1, $v1, $v0
    ctx->pc = 0x70be94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x70be98: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x70be98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x70be9c: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x70be9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x70bea0: 0xac643bf0  sw          $a0, 0x3BF0($v1)
    ctx->pc = 0x70bea0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 15344), GPR_U32(ctx, 4));
    // 0x70bea4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x70bea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x70bea8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x70bea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x70beac: 0x44000a9  bltz        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x70BEACu;
    {
        const bool branch_taken_0x70beac = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x70BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BEACu;
        // 0x70beb0: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70beac) {
            ctx->pc = 0x70C154u;
            goto label_70c154;
        }
    }
    ctx->pc = 0x70BEB4u;
    // 0x70beb4: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x70beb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x70beb8: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x70beb8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
    // 0x70bebc: 0xafb000a8  sw          $s0, 0xA8($sp)
    ctx->pc = 0x70bebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 16));
    // 0x70bec0: 0x24623bcc  addiu       $v0, $v1, 0x3BCC
    ctx->pc = 0x70bec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15308));
    // 0x70bec4: 0xafa500ac  sw          $a1, 0xAC($sp)
    ctx->pc = 0x70bec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 5));
    // 0x70bec8: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x70bec8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x70becc: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x70beccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x70bed0: 0x27a20038  addiu       $v0, $sp, 0x38
    ctx->pc = 0x70bed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x70bed4: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x70bed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    // 0x70bed8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x70bed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x70bedc: 0x36b50003  ori         $s5, $s5, 0x3
    ctx->pc = 0x70bedcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)3);
    // 0x70bee0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x70bee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x70bee4: 0x2417000a  addiu       $s7, $zero, 0xA
    ctx->pc = 0x70bee4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_70bee8:
    // 0x70bee8: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x70bee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x70beec: 0x1453000c  bne         $v0, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x70BEECu;
    {
        const bool branch_taken_0x70beec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x70BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BEECu;
        // 0x70bef0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70beec) {
            ctx->pc = 0x70BF20u;
            goto label_70bf20;
        }
    }
    ctx->pc = 0x70BEF4u;
    // 0x70bef4: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x70bef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x70bef8: 0x14520009  bne         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x70BEF8u;
    {
        const bool branch_taken_0x70bef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x70BEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BEF8u;
        // 0x70befc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70bef8) {
            ctx->pc = 0x70BF20u;
            goto label_70bf20;
        }
    }
    ctx->pc = 0x70BF00u;
    // 0x70bf00: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x70bf00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x70bf04: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x70bf04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x70bf08: 0x14450005  bne         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x70BF08u;
    {
        const bool branch_taken_0x70bf08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x70BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BF08u;
        // 0x70bf0c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70bf08) {
            ctx->pc = 0x70BF20u;
            goto label_70bf20;
        }
    }
    ctx->pc = 0x70BF10u;
    // 0x70bf10: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x70bf10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x70bf14: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x70bf14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x70bf18: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x70BF18u;
    {
        const bool branch_taken_0x70bf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BF18u;
        // 0x70bf1c: 0x2c2b021  addu        $s6, $s6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70bf18) {
            ctx->pc = 0x70C130u;
            goto label_70c130;
        }
    }
    ctx->pc = 0x70BF20u;
label_70bf20:
    // 0x70bf20: 0x12420011  beq         $s2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x70BF20u;
    {
        const bool branch_taken_0x70bf20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x70BF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BF20u;
        // 0x70bf24: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70bf20) {
            ctx->pc = 0x70BF68u;
            goto label_70bf68;
        }
    }
    ctx->pc = 0x70BF28u;
    // 0x70bf28: 0xafb50030  sw          $s5, 0x30($sp)
    ctx->pc = 0x70bf28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 21));
    // 0x70bf2c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x70bf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x70bf30: 0x3403a698  ori         $v1, $zero, 0xA698
    ctx->pc = 0x70bf30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42648);
    // 0x70bf34: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x70bf34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x70bf38: 0x3463a0a8  ori         $v1, $v1, 0xA0A8
    ctx->pc = 0x70bf38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41128);
    // 0x70bf3c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x70bf3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x70bf40: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x70bf40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x70bf44: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x70bf44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x70bf48: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x70bf48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x70bf4c: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x70bf4cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x70bf50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x70bf50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70bf54: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x70bf54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x70bf58: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x70bf58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bf5c: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x70bf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x70bf60: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x70BF60u;
    {
        const bool branch_taken_0x70bf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BF60u;
        // 0x70bf64: 0xac520008  sw          $s2, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70bf60) {
            ctx->pc = 0x70C018u;
            goto label_70c018;
        }
    }
    ctx->pc = 0x70BF68u;
label_70bf68:
    // 0x70bf68: 0x8fa500b0  lw          $a1, 0xB0($sp)
    ctx->pc = 0x70bf68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x70bf6c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x70bf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x70bf70: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x70bf70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x70bf74: 0x3402a698  ori         $v0, $zero, 0xA698
    ctx->pc = 0x70bf74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42648);
    // 0x70bf78: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x70bf78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x70bf7c: 0x3442a0a8  ori         $v0, $v0, 0xA0A8
    ctx->pc = 0x70bf7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41128);
    // 0x70bf80: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x70bf80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x70bf84: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x70bf84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x70bf88: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x70bf88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x70bf8c: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x70bf8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x70bf90: 0xafb50058  sw          $s5, 0x58($sp)
    ctx->pc = 0x70bf90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 21));
    // 0x70bf94: 0x3404a698  ori         $a0, $zero, 0xA698
    ctx->pc = 0x70bf94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42648);
    // 0x70bf98: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x70bf98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x70bf9c: 0x3484a0a8  ori         $a0, $a0, 0xA0A8
    ctx->pc = 0x70bf9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)41128);
    // 0x70bfa0: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x70bfa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x70bfa4: 0x34849282  ori         $a0, $a0, 0x9282
    ctx->pc = 0x70bfa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)37506);
    // 0x70bfa8: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x70bfa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x70bfac: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x70bfacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x70bfb0: 0xfca20008  sd          $v0, 0x8($a1)
    ctx->pc = 0x70bfb0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 2));
    // 0x70bfb4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x70bfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x70bfb8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x70bfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70bfbc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x70bfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x70bfc0: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x70bfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
    // 0x70bfc4: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x70bfc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x70bfc8: 0x8fa500b4  lw          $a1, 0xB4($sp)
    ctx->pc = 0x70bfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x70bfcc: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x70bfccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70bfd0: 0xacb20008  sw          $s2, 0x8($a1)
    ctx->pc = 0x70bfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 18));
    // 0x70bfd4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x70bfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x70bfd8: 0xafb50080  sw          $s5, 0x80($sp)
    ctx->pc = 0x70bfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 21));
    // 0x70bfdc: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x70bfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x70bfe0: 0x8fa500b8  lw          $a1, 0xB8($sp)
    ctx->pc = 0x70bfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x70bfe4: 0xfca40008  sd          $a0, 0x8($a1)
    ctx->pc = 0x70bfe4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 4));
    // 0x70bfe8: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x70bfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x70bfec: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x70bfecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x70bff0: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x70bff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x70bff4: 0xac730008  sw          $s3, 0x8($v1)
    ctx->pc = 0x70bff4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 19));
    // 0x70bff8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x70bff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x70bffc: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x70bffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x70c000: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x70c000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x70c004: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x70c004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x70c008: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x70c008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x70c00c: 0x8fa500b8  lw          $a1, 0xB8($sp)
    ctx->pc = 0x70c00cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x70c010: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x70c010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x70c014: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x70c014u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
label_70c018:
    // 0x70c018: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x70c018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x70c01c: 0x8e290000  lw          $t1, 0x0($s1)
    ctx->pc = 0x70c01cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x70c020: 0x8faa0090  lw          $t2, 0x90($sp)
    ctx->pc = 0x70c020u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x70c024: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70c024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c028: 0x8fab00a0  lw          $t3, 0xA0($sp)
    ctx->pc = 0x70c028u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x70c02c: 0x24454fd0  addiu       $a1, $v0, 0x4FD0
    ctx->pc = 0x70c02cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20432));
    // 0x70c030: 0x27a60094  addiu       $a2, $sp, 0x94
    ctx->pc = 0x70c030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x70c034: 0x27a70098  addiu       $a3, $sp, 0x98
    ctx->pc = 0x70c034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x70c038: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70C038u;
    SET_GPR_U32(ctx, 31, 0x70C040u);
    ctx->pc = 0x70C03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C038u;
    // 0x70c03c: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70C038u, 0x70C040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C040u;
label_70c040:
    // 0x70c040: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x70c040u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c044: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x70C044u;
    {
        const bool branch_taken_0x70c044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x70C048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C044u;
        // 0x70c048: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c044) {
            ctx->pc = 0x70C0A8u;
            goto label_70c0a8;
        }
    }
    ctx->pc = 0x70C04Cu;
    // 0x70c04c: 0x52e00001  beql        $s7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x70C04Cu;
    {
        const bool branch_taken_0x70c04c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x70c04c) {
            ctx->pc = 0x70C050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70C04Cu;
            // 0x70c050: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x70C054u;
            goto label_70c054;
        }
    }
    ctx->pc = 0x70C054u;
label_70c054:
    // 0x70c054: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x70c054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x70c058: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x70c058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x70c05c: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x70c05cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c060: 0x283a021  addu        $s4, $s4, $v1
    ctx->pc = 0x70c060u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x70c064: 0x8fab00a0  lw          $t3, 0xA0($sp)
    ctx->pc = 0x70c064u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x70c068: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x70c068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x70c06c: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x70c06cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x70c070: 0x8e290000  lw          $t1, 0x0($s1)
    ctx->pc = 0x70c070u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x70c074: 0x8faa0090  lw          $t2, 0x90($sp)
    ctx->pc = 0x70c074u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x70c078: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x70c078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c07c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70c07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c080: 0x57001a  div         $zero, $v0, $s7
    ctx->pc = 0x70c080u;
    { int32_t divisor = GPR_S32(ctx, 23);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x70c084: 0x1012  mflo        $v0
    ctx->pc = 0x70c084u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x70c088: 0x2c2b021  addu        $s6, $s6, $v0
    ctx->pc = 0x70c088u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x70c08c: 0x2d73818  mult        $a3, $s6, $s7
    ctx->pc = 0x70c08cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x70c090: 0xf4001a  div         $zero, $a3, $s4
    ctx->pc = 0x70c090u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x70c094: 0x3812  mflo        $a3
    ctx->pc = 0x70c094u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x70c098: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70C098u;
    SET_GPR_U32(ctx, 31, 0x70C0A0u);
    ctx->pc = 0x70C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C098u;
    // 0x70c09c: 0x24655040  addiu       $a1, $v1, 0x5040 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 20544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70C098u, 0x70C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C0A0u;
label_70c0a0:
    // 0x70c0a0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x70C0A0u;
    {
        const bool branch_taken_0x70c0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C0A0u;
        // 0x70c0a4: 0x8e230020  lw          $v1, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c0a0) {
            ctx->pc = 0x70C11Cu;
            goto label_70c11c;
        }
    }
    ctx->pc = 0x70C0A8u;
label_70c0a8:
    // 0x70c0a8: 0x5462001c  bnel        $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x70C0A8u;
    {
        const bool branch_taken_0x70c0a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x70c0a8) {
            ctx->pc = 0x70C0ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70C0A8u;
            // 0x70c0ac: 0x8e230020  lw          $v1, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70C11Cu;
            goto label_70c11c;
        }
    }
    ctx->pc = 0x70C0B0u;
    // 0x70c0b0: 0x2d71018  mult        $v0, $s6, $s7
    ctx->pc = 0x70c0b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x70c0b4: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x70C0B4u;
    {
        const bool branch_taken_0x70c0b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x70c0b4) {
            ctx->pc = 0x70C0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70C0B4u;
            // 0x70c0b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x70C0BCu;
            goto label_70c0bc;
        }
    }
    ctx->pc = 0x70C0BCu;
label_70c0bc:
    // 0x70c0bc: 0x54001a  div         $zero, $v0, $s4
    ctx->pc = 0x70c0bcu;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x70c0c0: 0x3812  mflo        $a3
    ctx->pc = 0x70c0c0u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x70c0c4: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x70C0C4u;
    {
        const bool branch_taken_0x70c0c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C0C4u;
        // 0x70c0c8: 0x8fa300a0  lw          $v1, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c0c4) {
            ctx->pc = 0x70C118u;
            goto label_70c118;
        }
    }
    ctx->pc = 0x70C0CCu;
    // 0x70c0cc: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x70c0ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x70c0d0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x70C0D0u;
    {
        const bool branch_taken_0x70c0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C0D0u;
        // 0x70c0d4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c0d0) {
            ctx->pc = 0x70C118u;
            goto label_70c118;
        }
    }
    ctx->pc = 0x70C0D8u;
    // 0x70c0d8: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x70C0D8u;
    {
        const bool branch_taken_0x70c0d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x70C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C0D8u;
        // 0x70c0dc: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c0d8) {
            ctx->pc = 0x70C118u;
            goto label_70c118;
        }
    }
    ctx->pc = 0x70C0E0u;
    // 0x70c0e0: 0x1262000d  beq         $s3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x70C0E0u;
    {
        const bool branch_taken_0x70c0e0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x70C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C0E0u;
        // 0x70c0e4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c0e0) {
            ctx->pc = 0x70C118u;
            goto label_70c118;
        }
    }
    ctx->pc = 0x70C0E8u;
    // 0x70c0e8: 0x1262000b  beq         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x70C0E8u;
    {
        const bool branch_taken_0x70c0e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x70C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C0E8u;
        // 0x70c0ec: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c0e8) {
            ctx->pc = 0x70C118u;
            goto label_70c118;
        }
    }
    ctx->pc = 0x70C0F0u;
    // 0x70c0f0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x70c0f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c0f4: 0x8e2b0000  lw          $t3, 0x0($s1)
    ctx->pc = 0x70c0f4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x70c0f8: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x70c0f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c0fc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x70c0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x70c100: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x70c100u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c104: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x70c104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x70c108: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x70c108u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c10c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70c10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c110: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70C110u;
    SET_GPR_U32(ctx, 31, 0x70C118u);
    ctx->pc = 0x70C114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C110u;
    // 0x70c114: 0x244550a8  addiu       $a1, $v0, 0x50A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70C110u, 0x70C118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C118u;
label_70c118:
    // 0x70c118: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x70c118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_70c11c:
    // 0x70c11c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x70c11cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70c120: 0x8e330024  lw          $s3, 0x24($s1)
    ctx->pc = 0x70c120u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x70c124: 0x8e320018  lw          $s2, 0x18($s1)
    ctx->pc = 0x70c124u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x70c128: 0x8e36001c  lw          $s6, 0x1C($s1)
    ctx->pc = 0x70c128u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x70c12c: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x70c12cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_70c130:
    // 0x70c130: 0x8fa500a8  lw          $a1, 0xA8($sp)
    ctx->pc = 0x70c130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x70c134: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x70c134u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x70c138: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x70c138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x70c13c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x70c13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x70c140: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x70c140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x70c144: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x70c144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x70c148: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x70c148u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x70c14c: 0x1040ff66  beqz        $v0, . + 4 + (-0x9A << 2)
    ctx->pc = 0x70C14Cu;
    {
        const bool branch_taken_0x70c14c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C14Cu;
        // 0x70c150: 0xafa300a4  sw          $v1, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c14c) {
            ctx->pc = 0x70BEE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70bee8;
        }
    }
    ctx->pc = 0x70C154u;
label_70c154:
    // 0x70c154: 0x8fb000c0  lw          $s0, 0xC0($sp)
    ctx->pc = 0x70c154u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x70c158: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x70c158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x70c15c: 0x1440ff0c  bnez        $v0, . + 4 + (-0xF4 << 2)
    ctx->pc = 0x70C15Cu;
    {
        const bool branch_taken_0x70c15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70C160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C15Cu;
        // 0x70c160: 0x8fa2009c  lw          $v0, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c15c) {
            ctx->pc = 0x70BD90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70bd90;
        }
    }
    ctx->pc = 0x70C164u;
label_70c164:
    // 0x70c164: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x70c164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x70c168: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x70c168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x70c16c: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x70c16cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x70c170: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x70c170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x70c174: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x70c174u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x70c178: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x70c178u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x70c17c: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x70c17cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x70c180: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x70c180u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x70c184: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x70c184u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x70c188: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x70c188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x70c18c: 0x3e00008  jr          $ra
    ctx->pc = 0x70C18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C18Cu;
        // 0x70c190: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C194u;
    // 0x70c194: 0x0  nop
    ctx->pc = 0x70c194u;
    // NOP
    // 0x70c198: 0x8c870010  lw          $a3, 0x10($a0)
    ctx->pc = 0x70c198u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x70c19c: 0x8ca60010  lw          $a2, 0x10($a1)
    ctx->pc = 0x70c19cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x70c1a0: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x70c1a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x70c1a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70C1A4u;
    {
        const bool branch_taken_0x70c1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C1A4u;
        // 0x70c1a8: 0xe6102b  sltu        $v0, $a3, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c1a4) {
            ctx->pc = 0x70C1B4u;
            goto label_70c1b4;
        }
    }
    ctx->pc = 0x70C1ACu;
    // 0x70c1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x70C1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C1ACu;
        // 0x70c1b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C1B4u;
label_70c1b4:
    // 0x70c1b4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x70C1B4u;
    {
        const bool branch_taken_0x70c1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70c1b4) {
            ctx->pc = 0x70C1B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70C1B4u;
            // 0x70c1b8: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70C1C4u;
            goto label_70c1c4;
        }
    }
    ctx->pc = 0x70C1BCu;
    // 0x70c1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x70C1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C1BCu;
        // 0x70c1c0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C1C4u;
label_70c1c4:
    // 0x70c1c4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x70c1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x70c1c8: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x70c1c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x70c1cc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70C1CCu;
    {
        const bool branch_taken_0x70c1cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C1CCu;
        // 0x70c1d0: 0x83182a  slt         $v1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c1cc) {
            ctx->pc = 0x70C1E0u;
            goto label_70c1e0;
        }
    }
    ctx->pc = 0x70C1D4u;
    // 0x70c1d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x70c1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x70c1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x70C1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C1D8u;
        // 0x70c1dc: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C1E0u;
label_70c1e0:
    // 0x70c1e0: 0x3e00008  jr          $ra
    ctx->pc = 0x70C1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C1E0u;
        // 0x70c1e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C1E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C1E8u;
}
