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

// Function: FUN_001a1f30
// Address: 0x1a1f30 - 0x1a2398
void FUN_001a1f30_0x1a1f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a1f30_0x1a1f30");
#endif

    switch (ctx->pc) {
        case 0x1a1f64u: goto label_1a1f64;
        case 0x1a1f78u: goto label_1a1f78;
        case 0x1a1f80u: goto label_1a1f80;
        case 0x1a1fa4u: goto label_1a1fa4;
        case 0x1a1fc8u: goto label_1a1fc8;
        case 0x1a1fe8u: goto label_1a1fe8;
        case 0x1a202cu: goto label_1a202c;
        case 0x1a2038u: goto label_1a2038;
        case 0x1a2078u: goto label_1a2078;
        case 0x1a2080u: goto label_1a2080;
        case 0x1a20e0u: goto label_1a20e0;
        case 0x1a20f8u: goto label_1a20f8;
        case 0x1a2148u: goto label_1a2148;
        case 0x1a2150u: goto label_1a2150;
        case 0x1a2164u: goto label_1a2164;
        case 0x1a217cu: goto label_1a217c;
        case 0x1a21c4u: goto label_1a21c4;
        case 0x1a21e0u: goto label_1a21e0;
        case 0x1a2208u: goto label_1a2208;
        case 0x1a2254u: goto label_1a2254;
        case 0x1a2258u: goto label_1a2258;
        case 0x1a2274u: goto label_1a2274;
        case 0x1a228cu: goto label_1a228c;
        case 0x1a22e0u: goto label_1a22e0;
        case 0x1a2350u: goto label_1a2350;
        case 0x1a2368u: goto label_1a2368;
        default: break;
    }

    ctx->pc = 0x1a1f30u;

    // 0x1a1f30: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1a1f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1a1f34: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1a1f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1a1f38: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x1a1f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x1a1f3c: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x1a1f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x1a1f40: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x1a1f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x1a1f44: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x1a1f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x1a1f48: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x1a1f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x1a1f4c: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x1a1f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x1a1f50: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x1a1f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x1a1f54: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x1a1f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x1a1f58: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1a1f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1a1f5c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1A1F5Cu;
    SET_GPR_U32(ctx, 31, 0x1A1F64u);
    ctx->pc = 0x1A1F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F5Cu;
    // 0x1a1f60: 0xafa20090  sw          $v0, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1A1F5Cu, 0x1A1F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1F64u;
label_1a1f64:
    // 0x1a1f64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a1f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1f68: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1a1f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1a1f6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a1f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1f70: 0xc078bce  jal         func_1E2F38
    ctx->pc = 0x1A1F70u;
    SET_GPR_U32(ctx, 31, 0x1A1F78u);
    ctx->pc = 0x1A1F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F70u;
    // 0x1a1f74: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2F38u, 0x1A1F70u, 0x1A1F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1F78u;
label_1a1f78:
    // 0x1a1f78: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A1F78u;
    SET_GPR_U32(ctx, 31, 0x1A1F80u);
    ctx->pc = 0x1A1F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F78u;
    // 0x1a1f7c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A1F78u, 0x1A1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1F80u;
label_1a1f80:
    // 0x1a1f80: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1F80u;
    {
        const bool branch_taken_0x1a1f80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1F80u;
        // 0x1a1f84: 0xa7a00082  sh          $zero, 0x82($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 130), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1f80) {
            ctx->pc = 0x1A1FA8u;
            goto label_1a1fa8;
        }
    }
    ctx->pc = 0x1A1F88u;
    // 0x1a1f88: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a1f88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a1f8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a1f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1f90: 0x24a59a90  addiu       $a1, $a1, -0x6570
    ctx->pc = 0x1a1f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x1a1f94: 0x27a60082  addiu       $a2, $sp, 0x82
    ctx->pc = 0x1a1f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 130));
    // 0x1a1f98: 0x3407ff7a  ori         $a3, $zero, 0xFF7A
    ctx->pc = 0x1a1f98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65402);
    // 0x1a1f9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A1F9Cu;
    SET_GPR_U32(ctx, 31, 0x1A1FA4u);
    ctx->pc = 0x1A1FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F9Cu;
    // 0x1a1fa0: 0x3408ffba  ori         $t0, $zero, 0xFFBA (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65466);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A1F9Cu, 0x1A1FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1FA4u;
label_1a1fa4:
    // 0x1a1fa4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a1fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a1fa8:
    // 0x1a1fa8: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A1FA8u;
    {
        const bool branch_taken_0x1a1fa8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1FA8u;
        // 0x1a1fac: 0xa7a00084  sh          $zero, 0x84($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1fa8) {
            ctx->pc = 0x1A1FCCu;
            goto label_1a1fcc;
        }
    }
    ctx->pc = 0x1A1FB0u;
    // 0x1a1fb0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a1fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a1fb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a1fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1fb8: 0x24a59ae0  addiu       $a1, $a1, -0x6520
    ctx->pc = 0x1a1fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941408));
    // 0x1a1fbc: 0x27a60084  addiu       $a2, $sp, 0x84
    ctx->pc = 0x1a1fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1a1fc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A1FC0u;
    SET_GPR_U32(ctx, 31, 0x1A1FC8u);
    ctx->pc = 0x1A1FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1FC0u;
    // 0x1a1fc4: 0x240703f5  addiu       $a3, $zero, 0x3F5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1013));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A1FC0u, 0x1A1FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1FC8u;
label_1a1fc8:
    // 0x1a1fc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a1fc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a1fcc:
    // 0x1a1fcc: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A1FCCu;
    {
        const bool branch_taken_0x1a1fcc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1FCCu;
        // 0x1a1fd0: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1fcc) {
            ctx->pc = 0x1A1FECu;
            goto label_1a1fec;
        }
    }
    ctx->pc = 0x1A1FD4u;
    // 0x1a1fd4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a1fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a1fd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a1fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1fdc: 0x24a59b18  addiu       $a1, $a1, -0x64E8
    ctx->pc = 0x1a1fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941464));
    // 0x1a1fe0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A1FE0u;
    SET_GPR_U32(ctx, 31, 0x1A1FE8u);
    ctx->pc = 0x1A1FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1FE0u;
    // 0x1a1fe4: 0x27a60088  addiu       $a2, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A1FE0u, 0x1A1FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1FE8u;
label_1a1fe8:
    // 0x1a1fe8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a1fe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a1fec:
    // 0x1a1fec: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1a1fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a1ff0: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x1a1ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x1a1ff4: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x1a1ff4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1a1ff8: 0x97a20088  lhu         $v0, 0x88($sp)
    ctx->pc = 0x1a1ff8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a1ffc: 0x97a30080  lhu         $v1, 0x80($sp)
    ctx->pc = 0x1a1ffcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a2000: 0xa7a00086  sh          $zero, 0x86($sp)
    ctx->pc = 0x1a2000u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 134), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a2004: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a2004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a2008: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1a2008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1a200c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a200cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a2010: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A2010u;
    {
        const bool branch_taken_0x1a2010 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2010u;
        // 0x1a2014: 0x3070ffff  andi        $s0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2010) {
            ctx->pc = 0x1A2030u;
            goto label_1a2030;
        }
    }
    ctx->pc = 0x1A2018u;
    // 0x1a2018: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a2018u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a201c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a201cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2020: 0x24a59b40  addiu       $a1, $a1, -0x64C0
    ctx->pc = 0x1a2020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941504));
    // 0x1a2024: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2024u;
    SET_GPR_U32(ctx, 31, 0x1A202Cu);
    ctx->pc = 0x1A2028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2024u;
    // 0x1a2028: 0x27a60086  addiu       $a2, $sp, 0x86 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 134));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2024u, 0x1A202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A202Cu;
label_1a202c:
    // 0x1a202c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a202cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a2030:
    // 0x1a2030: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A2030u;
    SET_GPR_U32(ctx, 31, 0x1A2038u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A2030u, 0x1A2038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2038u;
label_1a2038:
    // 0x1a2038: 0x97a30080  lhu         $v1, 0x80($sp)
    ctx->pc = 0x1a2038u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a203c: 0x97a20082  lhu         $v0, 0x82($sp)
    ctx->pc = 0x1a203cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 130)));
    // 0x1a2040: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x1a2040u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1a2044: 0x97a50084  lhu         $a1, 0x84($sp)
    ctx->pc = 0x1a2044u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1a2048: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a2048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a204c: 0x97a40086  lhu         $a0, 0x86($sp)
    ctx->pc = 0x1a204cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 134)));
    // 0x1a2050: 0x2463ff89  addiu       $v1, $v1, -0x77
    ctx->pc = 0x1a2050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967177));
    // 0x1a2054: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a2054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a2058: 0x83a023  subu        $s4, $a0, $v1
    ctx->pc = 0x1a2058u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a205c: 0x1a8000c2  blez        $s4, . + 4 + (0xC2 << 2)
    ctx->pc = 0x1A205Cu;
    {
        const bool branch_taken_0x1a205c = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x1A2060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A205Cu;
        // 0x1a2060: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a205c) {
            ctx->pc = 0x1A2368u;
            goto label_1a2368;
        }
    }
    ctx->pc = 0x1A2064u;
    // 0x1a2064: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x1a2064u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a2068: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x1a2068u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a206c: 0x27b70050  addiu       $s7, $sp, 0x50
    ctx->pc = 0x1a206cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a2070: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2074: 0x0  nop
    ctx->pc = 0x1a2074u;
    // NOP
label_1a2078:
    // 0x1a2078: 0xc18e908  jal         func_63A420
    ctx->pc = 0x1A2078u;
    SET_GPR_U32(ctx, 31, 0x1A2080u);
    ctx->pc = 0x1A207Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2078u;
    // 0x1a207c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A420u, 0x1A2078u, 0x1A2080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2080u;
label_1a2080:
    // 0x1a2080: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x1a2080u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1a2084: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a2084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a2088: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x1a2088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1a208c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1a208cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a2090: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x1a2090u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a2094: 0x2e020011  sltiu       $v0, $s0, 0x11
    ctx->pc = 0x1a2094u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1a2098: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A2098u;
    {
        const bool branch_taken_0x1a2098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2098u;
        // 0x1a209c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2098) {
            ctx->pc = 0x1A2078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a2078;
        }
    }
    ctx->pc = 0x1A20A0u;
    // 0x1a20a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a20a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a20a4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a20a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a20a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a20a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a20ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a20acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a20b0: 0x24a59b68  addiu       $a1, $a1, -0x6498
    ctx->pc = 0x1a20b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941544));
    // 0x1a20b4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1a20b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1a20b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a20b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a20bc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1a20bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1a20c0: 0x240703f1  addiu       $a3, $zero, 0x3F1
    ctx->pc = 0x1a20c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1a20c4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1a20c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a20c8: 0x3408ff7a  ori         $t0, $zero, 0xFF7A
    ctx->pc = 0x1a20c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65402);
    // 0x1a20cc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1a20ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1a20d0: 0x3409ffba  ori         $t1, $zero, 0xFFBA
    ctx->pc = 0x1a20d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65466);
    // 0x1a20d4: 0x340affbb  ori         $t2, $zero, 0xFFBB
    ctx->pc = 0x1a20d4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65467);
    // 0x1a20d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A20D8u;
    SET_GPR_U32(ctx, 31, 0x1A20E0u);
    ctx->pc = 0x1A20DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A20D8u;
    // 0x1a20dc: 0x340bfff2  ori         $t3, $zero, 0xFFF2 (Delay Slot)
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65522);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A20D8u, 0x1A20E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A20E0u;
label_1a20e0:
    // 0x1a20e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a20e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a20e4: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A20E4u;
    {
        const bool branch_taken_0x1a20e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A20E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A20E4u;
        // 0x1a20e8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a20e4) {
            ctx->pc = 0x1A2138u;
            goto label_1a2138;
        }
    }
    ctx->pc = 0x1A20ECu;
    // 0x1a20ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a20ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a20f0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a20f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a20f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a20f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a20f8:
    // 0x1a20f8: 0x102840  sll         $a1, $s0, 1
    ctx->pc = 0x1a20f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1a20fc: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1a20fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a2100: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1a2100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1a2104: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x1a2104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a2108: 0x84a60000  lh          $a2, 0x0($a1)
    ctx->pc = 0x1a2108u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a210c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a210cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a2110: 0x50880001  beql        $a0, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A2110u;
    {
        const bool branch_taken_0x1a2110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        if (branch_taken_0x1a2110) {
            ctx->pc = 0x1A2114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2110u;
            // 0x1a2114: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2118u;
            goto label_1a2118;
        }
    }
    ctx->pc = 0x1A2118u;
label_1a2118:
    // 0x1a2118: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1a2118u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a211c: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1a211cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a2120: 0x2e030011  sltiu       $v1, $s0, 0x11
    ctx->pc = 0x1a2120u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1a2124: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a2124u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a2128: 0x1012  mflo        $v0
    ctx->pc = 0x1a2128u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a212c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1A212Cu;
    {
        const bool branch_taken_0x1a212c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A212Cu;
        // 0x1a2130: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a212c) {
            ctx->pc = 0x1A20F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a20f8;
        }
    }
    ctx->pc = 0x1A2134u;
    // 0x1a2134: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1a2134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1a2138:
    // 0x1a2138: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x1a2138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1a213c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a213cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2140: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A2140u;
    SET_GPR_U32(ctx, 31, 0x1A2148u);
    ctx->pc = 0x1A2144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2140u;
    // 0x1a2144: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A2140u, 0x1A2148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2148u;
label_1a2148:
    // 0x1a2148: 0x16200012  bnez        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A2148u;
    {
        const bool branch_taken_0x1a2148 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2148u;
        // 0x1a214c: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2148) {
            ctx->pc = 0x1A2194u;
            goto label_1a2194;
        }
    }
    ctx->pc = 0x1A2150u;
label_1a2150:
    // 0x1a2150: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2154: 0x26056b40  addiu       $a1, $s0, 0x6B40
    ctx->pc = 0x1a2154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 27456));
    // 0x1a2158: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a2158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a215c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A215Cu;
    SET_GPR_U32(ctx, 31, 0x1A2164u);
    ctx->pc = 0x1A2160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A215Cu;
    // 0x1a2160: 0x27a7008c  addiu       $a3, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A215Cu, 0x1A2164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2164u;
label_1a2164:
    // 0x1a2164: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a2164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2168: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1A2168u;
    {
        const bool branch_taken_0x1a2168 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2168u;
        // 0x1a216c: 0x8fa5008c  lw          $a1, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2168) {
            ctx->pc = 0x1A2194u;
            goto label_1a2194;
        }
    }
    ctx->pc = 0x1A2170u;
    // 0x1a2170: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2174: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1A2174u;
    SET_GPR_U32(ctx, 31, 0x1A217Cu);
    ctx->pc = 0x1A2178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2174u;
    // 0x1a2178: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1A2174u, 0x1A217Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A217Cu;
label_1a217c:
    // 0x1a217c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a217cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a2180: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x1a2180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x1a2184: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1a2184u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a2188: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a2188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a218c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1A218Cu;
    {
        const bool branch_taken_0x1a218c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A218Cu;
        // 0x1a2190: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a218c) {
            ctx->pc = 0x1A2150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a2150;
        }
    }
    ctx->pc = 0x1A2194u;
label_1a2194:
    // 0x1a2194: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A2194u;
    {
        const bool branch_taken_0x1a2194 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2194u;
        // 0x1a2198: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2194) {
            ctx->pc = 0x1A21B8u;
            goto label_1a21b8;
        }
    }
    ctx->pc = 0x1A219Cu;
    // 0x1a219c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a219cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a21a0: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A21A0u;
    {
        const bool branch_taken_0x1a21a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A21A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A21A0u;
        // 0x1a21a4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a21a0) {
            ctx->pc = 0x1A21B8u;
            goto label_1a21b8;
        }
    }
    ctx->pc = 0x1A21A8u;
    // 0x1a21a8: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A21A8u;
    {
        const bool branch_taken_0x1a21a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A21ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A21A8u;
        // 0x1a21ac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a21a8) {
            ctx->pc = 0x1A21B8u;
            goto label_1a21b8;
        }
    }
    ctx->pc = 0x1A21B0u;
    // 0x1a21b0: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A21B0u;
    {
        const bool branch_taken_0x1a21b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a21b0) {
            ctx->pc = 0x1A21BCu;
            goto label_1a21bc;
        }
    }
    ctx->pc = 0x1A21B8u;
label_1a21b8:
    // 0x1a21b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a21b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a21bc:
    // 0x1a21bc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A21BCu;
    SET_GPR_U32(ctx, 31, 0x1A21C4u);
    ctx->pc = 0x1A21C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A21BCu;
    // 0x1a21c0: 0x3880b  movn        $s1, $zero, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A21BCu, 0x1A21C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A21C4u;
label_1a21c4:
    // 0x1a21c4: 0x16200051  bnez        $s1, . + 4 + (0x51 << 2)
    ctx->pc = 0x1A21C4u;
    {
        const bool branch_taken_0x1a21c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a21c4) {
            ctx->pc = 0x1A230Cu;
            goto label_1a230c;
        }
    }
    ctx->pc = 0x1A21CCu;
    // 0x1a21cc: 0x1a80004f  blez        $s4, . + 4 + (0x4F << 2)
    ctx->pc = 0x1A21CCu;
    {
        const bool branch_taken_0x1a21cc = (GPR_S32(ctx, 20) <= 0);
        if (branch_taken_0x1a21cc) {
            ctx->pc = 0x1A230Cu;
            goto label_1a230c;
        }
    }
    ctx->pc = 0x1A21D4u;
    // 0x1a21d4: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x1a21d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a21d8: 0x2e0a82d  daddu       $s5, $s7, $zero
    ctx->pc = 0x1a21d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a21dc: 0x0  nop
    ctx->pc = 0x1a21dcu;
    // NOP
label_1a21e0:
    // 0x1a21e0: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x1a21e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a21e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a21e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a21e8: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x1a21e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a21ec: 0x2413001f  addiu       $s3, $zero, 0x1F
    ctx->pc = 0x1a21ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1a21f0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a21f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a21f4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1a21f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a21f8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a21f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a21fc: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x1a21fcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a2200: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1a2200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1a2204: 0x0  nop
    ctx->pc = 0x1a2204u;
    // NOP
label_1a2208:
    // 0x1a2208: 0x2c32821  addu        $a1, $s6, $v1
    ctx->pc = 0x1a2208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x1a220c: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1a220cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1a2210: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x1a2210u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2214: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1a2214u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a2218: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1a2218u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a221c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a221cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a2220: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x1a2220u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a2224: 0xc2182a  slt         $v1, $a2, $v0
    ctx->pc = 0x1a2224u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a2228: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2228u;
    {
        const bool branch_taken_0x1a2228 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2228) {
            ctx->pc = 0x1A222Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2228u;
            // 0x1a222c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A223Cu;
            goto label_1a223c;
        }
    }
    ctx->pc = 0x1A2230u;
    // 0x1a2230: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a2230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2234: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1a2234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2238: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a2238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a223c:
    // 0x1a223c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1a223cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a2240: 0x2e030011  sltiu       $v1, $s0, 0x11
    ctx->pc = 0x1a2240u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1a2244: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1A2244u;
    {
        const bool branch_taken_0x1a2244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2244u;
        // 0x1a2248: 0x101840  sll         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2244) {
            ctx->pc = 0x1A2208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a2208;
        }
    }
    ctx->pc = 0x1A224Cu;
    // 0x1a224c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A224Cu;
    SET_GPR_U32(ctx, 31, 0x1A2254u);
    ctx->pc = 0x1A2250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A224Cu;
    // 0x1a2250: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A224Cu, 0x1A2254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2254u;
label_1a2254:
    // 0x1a2254: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1a2254u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
label_1a2258:
    // 0x1a2258: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x1A2258u;
    {
        const bool branch_taken_0x1a2258 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2258u;
        // 0x1a225c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2258) {
            ctx->pc = 0x1A2298u;
            goto label_1a2298;
        }
    }
    ctx->pc = 0x1A2260u;
    // 0x1a2260: 0x26059c00  addiu       $a1, $s0, -0x6400
    ctx->pc = 0x1a2260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941696));
    // 0x1a2264: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a2264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2268: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x1a2268u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a226c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A226Cu;
    SET_GPR_U32(ctx, 31, 0x1A2274u);
    ctx->pc = 0x1A2270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A226Cu;
    // 0x1a2270: 0x27a8008c  addiu       $t0, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A226Cu, 0x1A2274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2274u;
label_1a2274:
    // 0x1a2274: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a2274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2278: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A2278u;
    {
        const bool branch_taken_0x1a2278 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2278u;
        // 0x1a227c: 0x8fa5008c  lw          $a1, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2278) {
            ctx->pc = 0x1A2298u;
            goto label_1a2298;
        }
    }
    ctx->pc = 0x1A2280u;
    // 0x1a2280: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2284: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1A2284u;
    SET_GPR_U32(ctx, 31, 0x1A228Cu);
    ctx->pc = 0x1A2288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2284u;
    // 0x1a2288: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1A2284u, 0x1A228Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A228Cu;
label_1a228c:
    // 0x1a228c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a228cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2290: 0x1672fff1  bne         $s3, $s2, . + 4 + (-0xF << 2)
    ctx->pc = 0x1A2290u;
    {
        const bool branch_taken_0x1a2290 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        if (branch_taken_0x1a2290) {
            ctx->pc = 0x1A2258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a2258;
        }
    }
    ctx->pc = 0x1A2298u;
label_1a2298:
    // 0x1a2298: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A2298u;
    {
        const bool branch_taken_0x1a2298 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2298u;
        // 0x1a229c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2298) {
            ctx->pc = 0x1A22BCu;
            goto label_1a22bc;
        }
    }
    ctx->pc = 0x1A22A0u;
    // 0x1a22a0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a22a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a22a4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A22A4u;
    {
        const bool branch_taken_0x1a22a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A22A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A22A4u;
        // 0x1a22a8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a22a4) {
            ctx->pc = 0x1A22BCu;
            goto label_1a22bc;
        }
    }
    ctx->pc = 0x1A22ACu;
    // 0x1a22ac: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A22ACu;
    {
        const bool branch_taken_0x1a22ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A22B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A22ACu;
        // 0x1a22b0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a22ac) {
            ctx->pc = 0x1A22BCu;
            goto label_1a22bc;
        }
    }
    ctx->pc = 0x1A22B4u;
    // 0x1a22b4: 0x56220003  bnel        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A22B4u;
    {
        const bool branch_taken_0x1a22b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a22b4) {
            ctx->pc = 0x1A22B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A22B4u;
            // 0x1a22b8: 0x3880b  movn        $s1, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A22C4u;
            goto label_1a22c4;
        }
    }
    ctx->pc = 0x1A22BCu;
label_1a22bc:
    // 0x1a22bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a22bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a22c0: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x1a22c0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1a22c4:
    // 0x1a22c4: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A22C4u;
    {
        const bool branch_taken_0x1a22c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A22C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A22C4u;
        // 0x1a22c8: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a22c4) {
            ctx->pc = 0x1A230Cu;
            goto label_1a230c;
        }
    }
    ctx->pc = 0x1A22CCu;
    // 0x1a22cc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1a22ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1a22d0: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A22D0u;
    {
        const bool branch_taken_0x1a22d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a22d0) {
            ctx->pc = 0x1A230Cu;
            goto label_1a230c;
        }
    }
    ctx->pc = 0x1A22D8u;
    // 0x1a22d8: 0xc067eb8  jal         func_19FAE0
    ctx->pc = 0x1A22D8u;
    SET_GPR_U32(ctx, 31, 0x1A22E0u);
    ctx->pc = 0x1A22DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A22D8u;
    // 0x1a22dc: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAE0u, 0x1A22D8u, 0x1A22E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A22E0u;
label_1a22e0:
    // 0x1a22e0: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x1a22e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x1a22e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a22e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a22e8: 0x2e31821  addu        $v1, $s7, $v1
    ctx->pc = 0x1a22e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x1a22ec: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1a22ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a22f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a22f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a22f4: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A22F4u;
    {
        const bool branch_taken_0x1a22f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A22F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A22F4u;
        // 0x1a22f8: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a22f4) {
            ctx->pc = 0x1A230Cu;
            goto label_1a230c;
        }
    }
    ctx->pc = 0x1A22FCu;
    // 0x1a22fc: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x1a22fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a2300: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a2300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a2304: 0x1e80ffb6  bgtz        $s4, . + 4 + (-0x4A << 2)
    ctx->pc = 0x1A2304u;
    {
        const bool branch_taken_0x1a2304 = (GPR_S32(ctx, 20) > 0);
        ctx->pc = 0x1A2308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2304u;
        // 0x1a2308: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2304) {
            ctx->pc = 0x1A21E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a21e0;
        }
    }
    ctx->pc = 0x1A230Cu;
label_1a230c:
    // 0x1a230c: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A230Cu;
    {
        const bool branch_taken_0x1a230c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A230Cu;
        // 0x1a2310: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a230c) {
            ctx->pc = 0x1A2330u;
            goto label_1a2330;
        }
    }
    ctx->pc = 0x1A2314u;
    // 0x1a2314: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a2314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a2318: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A2318u;
    {
        const bool branch_taken_0x1a2318 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2318u;
        // 0x1a231c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2318) {
            ctx->pc = 0x1A2330u;
            goto label_1a2330;
        }
    }
    ctx->pc = 0x1A2320u;
    // 0x1a2320: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2320u;
    {
        const bool branch_taken_0x1a2320 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A2324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2320u;
        // 0x1a2324: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2320) {
            ctx->pc = 0x1A2330u;
            goto label_1a2330;
        }
    }
    ctx->pc = 0x1A2328u;
    // 0x1a2328: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2328u;
    {
        const bool branch_taken_0x1a2328 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2328u;
        // 0x1a232c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2328) {
            ctx->pc = 0x1A2338u;
            goto label_1a2338;
        }
    }
    ctx->pc = 0x1A2330u;
label_1a2330:
    // 0x1a2330: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a2330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a2334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a2338:
    // 0x1a2338: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A2338u;
    {
        const bool branch_taken_0x1a2338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A233Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2338u;
        // 0x1a233c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2338) {
            ctx->pc = 0x1A2358u;
            goto label_1a2358;
        }
    }
    ctx->pc = 0x1A2340u;
    // 0x1a2340: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A2340u;
    {
        const bool branch_taken_0x1a2340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2340u;
        // 0x1a2344: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2340) {
            ctx->pc = 0x1A2368u;
            goto label_1a2368;
        }
    }
    ctx->pc = 0x1A2348u;
    // 0x1a2348: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A2348u;
    SET_GPR_U32(ctx, 31, 0x1A2350u);
    ctx->pc = 0x1A234Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2348u;
    // 0x1a234c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A2348u, 0x1A2350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2350u;
label_1a2350:
    // 0x1a2350: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A2350u;
    {
        const bool branch_taken_0x1a2350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2350u;
        // 0x1a2354: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2350) {
            ctx->pc = 0x1A2368u;
            goto label_1a2368;
        }
    }
    ctx->pc = 0x1A2358u;
label_1a2358:
    // 0x1a2358: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2358u;
    {
        const bool branch_taken_0x1a2358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2358u;
        // 0x1a235c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2358) {
            ctx->pc = 0x1A236Cu;
            goto label_1a236c;
        }
    }
    ctx->pc = 0x1A2360u;
    // 0x1a2360: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A2360u;
    SET_GPR_U32(ctx, 31, 0x1A2368u);
    ctx->pc = 0x1A2364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2360u;
    // 0x1a2364: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A2360u, 0x1A2368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2368u;
label_1a2368:
    // 0x1a2368: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1a2368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a236c:
    // 0x1a236c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x1a236cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a2370: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x1a2370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a2374: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x1a2374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a2378: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x1a2378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a237c: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x1a237cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a2380: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x1a2380u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a2384: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x1a2384u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a2388: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x1a2388u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a238c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1a238cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a2390: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2390u;
        // 0x1a2394: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2398u;
}
