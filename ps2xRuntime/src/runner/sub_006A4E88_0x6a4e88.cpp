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

// Function: sub_006A4E88
// Address: 0x6a4e88 - 0x6a5358
void sub_006A4E88_0x6a4e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A4E88_0x6a4e88");
#endif

    switch (ctx->pc) {
        case 0x6a4ed0u: goto label_6a4ed0;
        case 0x6a4ed8u: goto label_6a4ed8;
        case 0x6a4eecu: goto label_6a4eec;
        case 0x6a4f14u: goto label_6a4f14;
        case 0x6a4f68u: goto label_6a4f68;
        case 0x6a4f80u: goto label_6a4f80;
        case 0x6a4f9cu: goto label_6a4f9c;
        case 0x6a4fc0u: goto label_6a4fc0;
        case 0x6a4fccu: goto label_6a4fcc;
        case 0x6a4fe0u: goto label_6a4fe0;
        case 0x6a4ff4u: goto label_6a4ff4;
        case 0x6a5034u: goto label_6a5034;
        case 0x6a5044u: goto label_6a5044;
        case 0x6a5088u: goto label_6a5088;
        case 0x6a50c0u: goto label_6a50c0;
        case 0x6a50e0u: goto label_6a50e0;
        case 0x6a5108u: goto label_6a5108;
        case 0x6a5140u: goto label_6a5140;
        case 0x6a5168u: goto label_6a5168;
        case 0x6a51a8u: goto label_6a51a8;
        case 0x6a51c8u: goto label_6a51c8;
        case 0x6a5208u: goto label_6a5208;
        case 0x6a5218u: goto label_6a5218;
        case 0x6a5230u: goto label_6a5230;
        case 0x6a5254u: goto label_6a5254;
        case 0x6a5270u: goto label_6a5270;
        case 0x6a527cu: goto label_6a527c;
        case 0x6a52b4u: goto label_6a52b4;
        case 0x6a52e4u: goto label_6a52e4;
        case 0x6a531cu: goto label_6a531c;
        default: break;
    }

    ctx->pc = 0x6a4e88u;

    // 0x6a4e88: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6a4e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6a4e8c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6a4e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a4e90: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x6a4e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x6a4e94: 0x241101ff  addiu       $s1, $zero, 0x1FF
    ctx->pc = 0x6a4e94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6a4e98: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x6a4e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x6a4e9c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x6a4e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x6a4ea0: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6a4ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6a4ea4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x6a4ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x6a4ea8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6a4ea8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4eac: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x6a4eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x6a4eb0: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x6a4eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x6a4eb4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x6a4eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x6a4eb8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x6a4eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x6a4ebc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x6a4ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x6a4ec0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x6a4ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x6a4ec4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6a4ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6a4ec8: 0xc1a76a6  jal         func_69DA98
    ctx->pc = 0x6A4EC8u;
    SET_GPR_U32(ctx, 31, 0x6A4ED0u);
    ctx->pc = 0x6A4ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4EC8u;
    // 0x6a4ecc: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69DA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DA98u, 0x6A4EC8u, 0x6A4ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4ED0u;
label_6a4ed0:
    // 0x6a4ed0: 0xc1a9786  jal         func_6A5E18
    ctx->pc = 0x6A4ED0u;
    SET_GPR_U32(ctx, 31, 0x6A4ED8u);
    ctx->pc = 0x6A4ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4ED0u;
    // 0x6a4ed4: 0xaf91b3d8  sw          $s1, -0x4C28($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947800), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5E18u, 0x6A4ED0u, 0x6A4ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4ED8u;
label_6a4ed8:
    // 0x6a4ed8: 0x2611bc30  addiu       $s1, $s0, -0x43D0
    ctx->pc = 0x6a4ed8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949936));
    // 0x6a4edc: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x6a4edcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x6a4ee0: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x6a4ee0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6a4ee4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x6A4EE4u;
    SET_GPR_U32(ctx, 31, 0x6A4EECu);
    ctx->pc = 0x6A4EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4EE4u;
    // 0x6a4ee8: 0x34844f47  ori         $a0, $a0, 0x4F47 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x6A4EE4u, 0x6A4EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4EECu;
label_6a4eec:
    // 0x6a4eec: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x6a4eecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a4ef0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a4ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a4ef4: 0x24a50d28  addiu       $a1, $a1, 0xD28
    ctx->pc = 0x6a4ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3368));
    // 0x6a4ef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a4ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4efc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6a4efcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4f00: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6a4f00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4f04: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x6a4f04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a4f08: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x6a4f08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6a4f0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A4F0Cu;
    SET_GPR_U32(ctx, 31, 0x6A4F14u);
    ctx->pc = 0x6A4F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4F0Cu;
    // 0x6a4f10: 0x240b0005  addiu       $t3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A4F0Cu, 0x6A4F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4F14u;
label_6a4f14:
    // 0x6a4f14: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6a4f14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4f18: 0x146000ae  bnez        $v1, . + 4 + (0xAE << 2)
    ctx->pc = 0x6A4F18u;
    {
        const bool branch_taken_0x6a4f18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A4F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4F18u;
        // 0x6a4f1c: 0x27b40018  addiu       $s4, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4f18) {
            ctx->pc = 0x6A51D4u;
            goto label_6a51d4;
        }
    }
    ctx->pc = 0x6A4F20u;
    // 0x6a4f20: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6a4f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6a4f24: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6a4f24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a4f28: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6a4f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6a4f2c: 0x8f87b3d4  lw          $a3, -0x4C2C($gp)
    ctx->pc = 0x6a4f2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a4f30: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a4f30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a4f34: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x6a4f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x6a4f38: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x6a4f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x6a4f3c: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x6a4f3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6a4f40: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x6a4f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x6a4f44: 0x24a50de0  addiu       $a1, $a1, 0xDE0
    ctx->pc = 0x6a4f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3552));
    // 0x6a4f48: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x6a4f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x6a4f4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a4f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4f50: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x6a4f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
    // 0x6a4f54: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x6a4f54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x6a4f58: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x6a4f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x6a4f5c: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x6a4f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x6a4f60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A4F60u;
    SET_GPR_U32(ctx, 31, 0x6A4F68u);
    ctx->pc = 0x6A4F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4F60u;
    // 0x6a4f64: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A4F60u, 0x6A4F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4F68u;
label_6a4f68:
    // 0x6a4f68: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x6a4f68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6a4f6c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a4f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a4f70: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x6a4f70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x6a4f74: 0x24a50e18  addiu       $a1, $a1, 0xE18
    ctx->pc = 0x6a4f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3608));
    // 0x6a4f78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A4F78u;
    SET_GPR_U32(ctx, 31, 0x6A4F80u);
    ctx->pc = 0x6A4F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4F78u;
    // 0x6a4f7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A4F78u, 0x6A4F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4F80u;
label_6a4f80:
    // 0x6a4f80: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6a4f80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6a4f84: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x6a4f84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6a4f88: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x6a4f88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4f8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a4f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4f90: 0x26050e50  addiu       $a1, $s0, 0xE50
    ctx->pc = 0x6a4f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3664));
    // 0x6a4f94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A4F94u;
    SET_GPR_U32(ctx, 31, 0x6A4F9Cu);
    ctx->pc = 0x6A4F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4F94u;
    // 0x6a4f98: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A4F94u, 0x6A4F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4F9Cu;
label_6a4f9c:
    // 0x6a4f9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6a4f9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4fa0: 0x1460008e  bnez        $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x6A4FA0u;
    {
        const bool branch_taken_0x6a4fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A4FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4FA0u;
        // 0x6a4fa4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4fa0) {
            ctx->pc = 0x6A51DCu;
            goto label_6a51dc;
        }
    }
    ctx->pc = 0x6A4FA8u;
    // 0x6a4fa8: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x6a4fa8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4fac: 0x3c15008e  lui         $s5, 0x8E
    ctx->pc = 0x6a4facu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)142 << 16));
    // 0x6a4fb0: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x6a4fb0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a4fb4: 0x24167fff  addiu       $s6, $zero, 0x7FFF
    ctx->pc = 0x6a4fb4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6a4fb8: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x6a4fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6a4fbc: 0x0  nop
    ctx->pc = 0x6a4fbcu;
    // NOP
label_6a4fc0:
    // 0x6a4fc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6a4fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4fc4: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A4FC4u;
    SET_GPR_U32(ctx, 31, 0x6A4FCCu);
    ctx->pc = 0x6A4FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4FC4u;
    // 0x6a4fc8: 0x8f84b3d4  lw          $a0, -0x4C2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A4FC4u, 0x6A4FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4FCCu;
label_6a4fcc:
    // 0x6a4fcc: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x6a4fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6a4fd0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6a4fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a4fd4: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a4fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a4fd8: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A4FD8u;
    SET_GPR_U32(ctx, 31, 0x6A4FE0u);
    ctx->pc = 0x6A4FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4FD8u;
    // 0x6a4fdc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A4FD8u, 0x6A4FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4FE0u;
label_6a4fe0:
    // 0x6a4fe0: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a4fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a4fe4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6a4fe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4fe8: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x6a4fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6a4fec: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A4FECu;
    SET_GPR_U32(ctx, 31, 0x6A4FF4u);
    ctx->pc = 0x6A4FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4FECu;
    // 0x6a4ff0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A4FECu, 0x6A4FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4FF4u;
label_6a4ff4:
    // 0x6a4ff4: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A4FF4u;
    {
        const bool branch_taken_0x6a4ff4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a4ff4) {
            ctx->pc = 0x6A4FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A4FF4u;
            // 0x6a4ff8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A500Cu;
            goto label_6a500c;
        }
    }
    ctx->pc = 0x6A4FFCu;
    // 0x6a4ffc: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A4FFCu;
    {
        const bool branch_taken_0x6a4ffc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a4ffc) {
            ctx->pc = 0x6A5000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A4FFCu;
            // 0x6a5000: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A500Cu;
            goto label_6a500c;
        }
    }
    ctx->pc = 0x6A5004u;
    // 0x6a5004: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x6A5004u;
    {
        const bool branch_taken_0x6a5004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5004u;
        // 0x6a5008: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5004) {
            ctx->pc = 0x6A5120u;
            goto label_6a5120;
        }
    }
    ctx->pc = 0x6A500Cu;
label_6a500c:
    // 0x6a500c: 0x1457004e  bne         $v0, $s7, . + 4 + (0x4E << 2)
    ctx->pc = 0x6A500Cu;
    {
        const bool branch_taken_0x6a500c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x6A5010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A500Cu;
        // 0x6a5010: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a500c) {
            ctx->pc = 0x6A5148u;
            goto label_6a5148;
        }
    }
    ctx->pc = 0x6A5014u;
    // 0x6a5014: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a5014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a5018: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x6a5018u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6a501c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6a501cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5020: 0xafb6001c  sw          $s6, 0x1C($sp)
    ctx->pc = 0x6a5020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 22));
    // 0x6a5024: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a5024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5028: 0x24450ec0  addiu       $a1, $v0, 0xEC0
    ctx->pc = 0x6a5028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3776));
    // 0x6a502c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A502Cu;
    SET_GPR_U32(ctx, 31, 0x6A5034u);
    ctx->pc = 0x6A5030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A502Cu;
    // 0x6a5030: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A502Cu, 0x6A5034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5034u;
label_6a5034:
    // 0x6a5034: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x6A5034u;
    {
        const bool branch_taken_0x6a5034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a5034) {
            ctx->pc = 0x6A5118u;
            goto label_6a5118;
        }
    }
    ctx->pc = 0x6A503Cu;
    // 0x6a503c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A503Cu;
    SET_GPR_U32(ctx, 31, 0x6A5044u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A503Cu, 0x6A5044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5044u;
label_6a5044:
    // 0x6a5044: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6a5044u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5048: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6a5048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a504c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A504Cu;
    {
        const bool branch_taken_0x6a504c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A5050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A504Cu;
        // 0x6a5050: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a504c) {
            ctx->pc = 0x6A5074u;
            goto label_6a5074;
        }
    }
    ctx->pc = 0x6A5054u;
    // 0x6a5054: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A5054u;
    {
        const bool branch_taken_0x6a5054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A5058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5054u;
        // 0x6a5058: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5054) {
            ctx->pc = 0x6A5074u;
            goto label_6a5074;
        }
    }
    ctx->pc = 0x6A505Cu;
    // 0x6a505c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A505Cu;
    {
        const bool branch_taken_0x6a505c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A5060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A505Cu;
        // 0x6a5060: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a505c) {
            ctx->pc = 0x6A5074u;
            goto label_6a5074;
        }
    }
    ctx->pc = 0x6A5064u;
    // 0x6a5064: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A5064u;
    {
        const bool branch_taken_0x6a5064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A5068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5064u;
        // 0x6a5068: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5064) {
            ctx->pc = 0x6A5074u;
            goto label_6a5074;
        }
    }
    ctx->pc = 0x6A506Cu;
    // 0x6a506c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A506Cu;
    {
        const bool branch_taken_0x6a506c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A5070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A506Cu;
        // 0x6a5070: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a506c) {
            ctx->pc = 0x6A5090u;
            goto label_6a5090;
        }
    }
    ctx->pc = 0x6A5074u;
label_6a5074:
    // 0x6a5074: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a5074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a5078: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a5078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a507c: 0x24450ef8  addiu       $a1, $v0, 0xEF8
    ctx->pc = 0x6a507cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3832));
    // 0x6a5080: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A5080u;
    SET_GPR_U32(ctx, 31, 0x6A5088u);
    ctx->pc = 0x6A5084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5080u;
    // 0x6a5084: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A5080u, 0x6A5088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5088u;
label_6a5088:
    // 0x6a5088: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A5088u;
    {
        const bool branch_taken_0x6a5088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5088u;
        // 0x6a508c: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5088) {
            ctx->pc = 0x6A5098u;
            goto label_6a5098;
        }
    }
    ctx->pc = 0x6A5090u;
label_6a5090:
    // 0x6a5090: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6a5090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6a5094: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6a5094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_6a5098:
    // 0x6a5098: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x6a5098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x6a509c: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6A509Cu;
    {
        const bool branch_taken_0x6a509c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A50A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A509Cu;
        // 0x6a50a0: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a509c) {
            ctx->pc = 0x6A50ECu;
            goto label_6a50ec;
        }
    }
    ctx->pc = 0x6A50A4u;
    // 0x6a50a4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a50a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a50a8: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x6a50a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x6a50ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a50acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a50b0: 0xafb60024  sw          $s6, 0x24($sp)
    ctx->pc = 0x6a50b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 22));
    // 0x6a50b4: 0x24450f20  addiu       $a1, $v0, 0xF20
    ctx->pc = 0x6a50b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3872));
    // 0x6a50b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A50B8u;
    SET_GPR_U32(ctx, 31, 0x6A50C0u);
    ctx->pc = 0x6A50BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A50B8u;
    // 0x6a50bc: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A50B8u, 0x6A50C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A50C0u;
label_6a50c0:
    // 0x6a50c0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6A50C0u;
    {
        const bool branch_taken_0x6a50c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A50C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A50C0u;
        // 0x6a50c4: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a50c0) {
            ctx->pc = 0x6A5118u;
            goto label_6a5118;
        }
    }
    ctx->pc = 0x6A50C8u;
    // 0x6a50c8: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x6a50c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6a50cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a50ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a50d0: 0xafb70028  sw          $s7, 0x28($sp)
    ctx->pc = 0x6a50d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 23));
    // 0x6a50d4: 0x24450f58  addiu       $a1, $v0, 0xF58
    ctx->pc = 0x6a50d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3928));
    // 0x6a50d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A50D8u;
    SET_GPR_U32(ctx, 31, 0x6A50E0u);
    ctx->pc = 0x6A50DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A50D8u;
    // 0x6a50dc: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A50D8u, 0x6A50E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A50E0u;
label_6a50e0:
    // 0x6a50e0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x6a50e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6a50e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6A50E4u;
    {
        const bool branch_taken_0x6a50e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A50E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A50E4u;
        // 0x6a50e8: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a50e4) {
            ctx->pc = 0x6A5110u;
            goto label_6a5110;
        }
    }
    ctx->pc = 0x6A50ECu;
label_6a50ec:
    // 0x6a50ec: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x6a50ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6a50f0: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x6a50f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x6a50f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a50f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a50f8: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a50f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a50fc: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x6a50fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x6a5100: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A5100u;
    SET_GPR_U32(ctx, 31, 0x6A5108u);
    ctx->pc = 0x6A5104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5100u;
    // 0x6a5104: 0x24450f90  addiu       $a1, $v0, 0xF90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A5100u, 0x6A5108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5108u;
label_6a5108:
    // 0x6a5108: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x6a5108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x6a510c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6a510cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_6a5110:
    // 0x6a5110: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x6a5110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x6a5114: 0x2c700001  sltiu       $s0, $v1, 0x1
    ctx->pc = 0x6a5114u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6a5118:
    // 0x6a5118: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6A5118u;
    {
        const bool branch_taken_0x6a5118 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5118u;
        // 0x6a511c: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5118) {
            ctx->pc = 0x6A51ACu;
            goto label_6a51ac;
        }
    }
    ctx->pc = 0x6A5120u;
label_6a5120:
    // 0x6a5120: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x6a5120u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x6a5124: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a5124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5128: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x6a5128u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6a512c: 0x26a50e90  addiu       $a1, $s5, 0xE90
    ctx->pc = 0x6a512cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 3728));
    // 0x6a5130: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6a5130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6a5134: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x6a5134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6a5138: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A5138u;
    SET_GPR_U32(ctx, 31, 0x6A5140u);
    ctx->pc = 0x6A513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5138u;
    // 0x6a513c: 0xa6420004  sh          $v0, 0x4($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A5138u, 0x6A5140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5140u;
label_6a5140:
    // 0x6a5140: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6A5140u;
    {
        const bool branch_taken_0x6a5140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5140u;
        // 0x6a5144: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5140) {
            ctx->pc = 0x6A51ACu;
            goto label_6a51ac;
        }
    }
    ctx->pc = 0x6A5148u;
label_6a5148:
    // 0x6a5148: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6a5148u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6a514c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6A514Cu;
    {
        const bool branch_taken_0x6a514c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A514Cu;
        // 0x6a5150: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a514c) {
            ctx->pc = 0x6A51A8u;
            goto label_6a51a8;
        }
    }
    ctx->pc = 0x6A5154u;
    // 0x6a5154: 0x8f87b3d4  lw          $a3, -0x4C2C($gp)
    ctx->pc = 0x6a5154u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a5158: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a5158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a515c: 0x24450fc8  addiu       $a1, $v0, 0xFC8
    ctx->pc = 0x6a515cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4040));
    // 0x6a5160: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A5160u;
    SET_GPR_U32(ctx, 31, 0x6A5168u);
    ctx->pc = 0x6A5164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5160u;
    // 0x6a5164: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A5160u, 0x6A5168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5168u;
label_6a5168:
    // 0x6a5168: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x6a5168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a516c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x6a516cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6a5170: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A5170u;
    {
        const bool branch_taken_0x6a5170 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a5170) {
            ctx->pc = 0x6A5174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A5170u;
            // 0x6a5174: 0x96420004  lhu         $v0, 0x4($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A518Cu;
            goto label_6a518c;
        }
    }
    ctx->pc = 0x6A5178u;
    // 0x6a5178: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6a5178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6a517c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a517cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a5180: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6A5180u;
    {
        const bool branch_taken_0x6a5180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A5184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5180u;
        // 0x6a5184: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5180) {
            ctx->pc = 0x6A51ACu;
            goto label_6a51ac;
        }
    }
    ctx->pc = 0x6A5188u;
    // 0x6a5188: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x6a5188u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_6a518c:
    // 0x6a518c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a518cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5190: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x6a5190u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6a5194: 0x26a50e90  addiu       $a1, $s5, 0xE90
    ctx->pc = 0x6a5194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 3728));
    // 0x6a5198: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6a5198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6a519c: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x6a519cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6a51a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A51A0u;
    SET_GPR_U32(ctx, 31, 0x6A51A8u);
    ctx->pc = 0x6A51A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A51A0u;
    // 0x6a51a4: 0xa6420004  sh          $v0, 0x4($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A51A0u, 0x6A51A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A51A8u;
label_6a51a8:
    // 0x6a51a8: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a51a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
label_6a51ac:
    // 0x6a51ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a51acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a51b0: 0x24450e50  addiu       $a1, $v0, 0xE50
    ctx->pc = 0x6a51b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3664));
    // 0x6a51b4: 0x27c6bc30  addiu       $a2, $fp, -0x43D0
    ctx->pc = 0x6a51b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 4294949936));
    // 0x6a51b8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6a51b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6a51bc: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x6a51bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6a51c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A51C0u;
    SET_GPR_U32(ctx, 31, 0x6A51C8u);
    ctx->pc = 0x6A51C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A51C0u;
    // 0x6a51c4: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A51C0u, 0x6A51C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A51C8u;
label_6a51c8:
    // 0x6a51c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6a51c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a51cc: 0x1060ff7c  beqz        $v1, . + 4 + (-0x84 << 2)
    ctx->pc = 0x6A51CCu;
    {
        const bool branch_taken_0x6a51cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A51D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A51CCu;
        // 0x6a51d0: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a51cc) {
            ctx->pc = 0x6A4FC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a4fc0;
        }
    }
    ctx->pc = 0x6A51D4u;
label_6a51d4:
    // 0x6a51d4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A51D4u;
    {
        const bool branch_taken_0x6a51d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A51D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A51D4u;
        // 0x6a51d8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a51d4) {
            ctx->pc = 0x6A51F4u;
            goto label_6a51f4;
        }
    }
    ctx->pc = 0x6A51DCu;
label_6a51dc:
    // 0x6a51dc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A51DCu;
    {
        const bool branch_taken_0x6a51dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A51E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A51DCu;
        // 0x6a51e0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a51dc) {
            ctx->pc = 0x6A51F4u;
            goto label_6a51f4;
        }
    }
    ctx->pc = 0x6A51E4u;
    // 0x6a51e4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A51E4u;
    {
        const bool branch_taken_0x6a51e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A51E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A51E4u;
        // 0x6a51e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a51e4) {
            ctx->pc = 0x6A51F4u;
            goto label_6a51f4;
        }
    }
    ctx->pc = 0x6A51ECu;
    // 0x6a51ec: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A51ECu;
    {
        const bool branch_taken_0x6a51ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A51F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A51ECu;
        // 0x6a51f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a51ec) {
            ctx->pc = 0x6A51F8u;
            goto label_6a51f8;
        }
    }
    ctx->pc = 0x6A51F4u;
label_6a51f4:
    // 0x6a51f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a51f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a51f8:
    // 0x6a51f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A51F8u;
    {
        const bool branch_taken_0x6a51f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A51FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A51F8u;
        // 0x6a51fc: 0x8fc4bc30  lw          $a0, -0x43D0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294949936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a51f8) {
            ctx->pc = 0x6A5210u;
            goto label_6a5210;
        }
    }
    ctx->pc = 0x6A5200u;
    // 0x6a5200: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x6A5200u;
    SET_GPR_U32(ctx, 31, 0x6A5208u);
    ctx->pc = 0x6A5204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5200u;
    // 0x6a5204: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x6A5200u, 0x6A5208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5208u;
label_6a5208:
    // 0x6a5208: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6a5208u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a520c: 0xa783b3dc  sh          $v1, -0x4C24($gp)
    ctx->pc = 0x6a520cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294947804), (uint16_t)GPR_U32(ctx, 3));
label_6a5210:
    // 0x6a5210: 0xc1a959c  jal         func_6A5670
    ctx->pc = 0x6A5210u;
    SET_GPR_U32(ctx, 31, 0x6A5218u);
    ctx->pc = 0x6A5670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5670u, 0x6A5210u, 0x6A5218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5218u;
label_6a5218:
    // 0x6a5218: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6a5218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a521c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6a521cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5220: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x6a5220u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6a5224: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6a5224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5228: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x6A5228u;
    SET_GPR_U32(ctx, 31, 0x6A5230u);
    ctx->pc = 0x6A522Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5228u;
    // 0x6a522c: 0xaf82b3ec  sw          $v0, -0x4C14($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947820), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x6A5228u, 0x6A5230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5230u;
label_6a5230:
    // 0x6a5230: 0xaf82b3e8  sw          $v0, -0x4C18($gp)
    ctx->pc = 0x6a5230u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947816), GPR_U32(ctx, 2));
    // 0x6a5234: 0x27c3bc30  addiu       $v1, $fp, -0x43D0
    ctx->pc = 0x6a5234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294949936));
    // 0x6a5238: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a5238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a523c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x6a523cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5240: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x6a5240u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6a5244: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a5244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5248: 0x24451000  addiu       $a1, $v0, 0x1000
    ctx->pc = 0x6a5248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4096));
    // 0x6a524c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A524Cu;
    SET_GPR_U32(ctx, 31, 0x6A5254u);
    ctx->pc = 0x6A5250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A524Cu;
    // 0x6a5250: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A524Cu, 0x6A5254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5254u;
label_6a5254:
    // 0x6a5254: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x6A5254u;
    {
        const bool branch_taken_0x6a5254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A5258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5254u;
        // 0x6a5258: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5254) {
            ctx->pc = 0x6A5328u;
            goto label_6a5328;
        }
    }
    ctx->pc = 0x6A525Cu;
    // 0x6a525c: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x6a525cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a5260: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6a5260u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a5264: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6a5264u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a5268: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a5268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a526c: 0x0  nop
    ctx->pc = 0x6a526cu;
    // NOP
label_6a5270:
    // 0x6a5270: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6a5270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5274: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A5274u;
    SET_GPR_U32(ctx, 31, 0x6A527Cu);
    ctx->pc = 0x6A5278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5274u;
    // 0x6a5278: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A5274u, 0x6A527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A527Cu;
label_6a527c:
    // 0x6a527c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A527Cu;
    {
        const bool branch_taken_0x6a527c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A527Cu;
        // 0x6a5280: 0x2701018  mult        $v0, $s3, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a527c) {
            ctx->pc = 0x6A52A4u;
            goto label_6a52a4;
        }
    }
    ctx->pc = 0x6A5284u;
    // 0x6a5284: 0x8f83b3e8  lw          $v1, -0x4C18($gp)
    ctx->pc = 0x6a5284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947816)));
    // 0x6a5288: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a5288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a528c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6a528cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6a5290: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6a5290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6a5294: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x6a5294u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x6a5298: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x6a5298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6a529c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x6a529cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x6a52a0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x6a52a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_6a52a4:
    // 0x6a52a4: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a52a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a52a8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6a52a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a52ac: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A52ACu;
    SET_GPR_U32(ctx, 31, 0x6A52B4u);
    ctx->pc = 0x6A52B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A52ACu;
    // 0x6a52b0: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A52ACu, 0x6A52B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A52B4u;
label_6a52b4:
    // 0x6a52b4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A52B4u;
    {
        const bool branch_taken_0x6a52b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A52B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A52B4u;
        // 0x6a52b8: 0x2701018  mult        $v0, $s3, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a52b4) {
            ctx->pc = 0x6A52D4u;
            goto label_6a52d4;
        }
    }
    ctx->pc = 0x6A52BCu;
    // 0x6a52bc: 0x8f83b3e8  lw          $v1, -0x4C18($gp)
    ctx->pc = 0x6a52bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947816)));
    // 0x6a52c0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x6a52c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6a52c4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6a52c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6a52c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6a52c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6a52cc: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x6a52ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x6a52d0: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x6a52d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
label_6a52d4:
    // 0x6a52d4: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a52d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a52d8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x6a52d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a52dc: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A52DCu;
    SET_GPR_U32(ctx, 31, 0x6A52E4u);
    ctx->pc = 0x6A52E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A52DCu;
    // 0x6a52e0: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A52DCu, 0x6A52E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A52E4u;
label_6a52e4:
    // 0x6a52e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A52E4u;
    {
        const bool branch_taken_0x6a52e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A52E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A52E4u;
        // 0x6a52e8: 0x2701018  mult        $v0, $s3, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a52e4) {
            ctx->pc = 0x6A5304u;
            goto label_6a5304;
        }
    }
    ctx->pc = 0x6A52ECu;
    // 0x6a52ec: 0x8f83b3e8  lw          $v1, -0x4C18($gp)
    ctx->pc = 0x6a52ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947816)));
    // 0x6a52f0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x6a52f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6a52f4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6a52f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6a52f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6a52f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6a52fc: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x6a52fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x6a5300: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x6a5300u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
label_6a5304:
    // 0x6a5304: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a5304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a5308: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a5308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a530c: 0x24451000  addiu       $a1, $v0, 0x1000
    ctx->pc = 0x6a530cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4096));
    // 0x6a5310: 0x27c6bc30  addiu       $a2, $fp, -0x43D0
    ctx->pc = 0x6a5310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 4294949936));
    // 0x6a5314: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A5314u;
    SET_GPR_U32(ctx, 31, 0x6A531Cu);
    ctx->pc = 0x6A5318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5314u;
    // 0x6a5318: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A5314u, 0x6A531Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A531Cu;
label_6a531c:
    // 0x6a531c: 0x1040ffd4  beqz        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x6A531Cu;
    {
        const bool branch_taken_0x6a531c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A531Cu;
        // 0x6a5320: 0x8f84b3d4  lw          $a0, -0x4C2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a531c) {
            ctx->pc = 0x6A5270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a5270;
        }
    }
    ctx->pc = 0x6A5324u;
    // 0x6a5324: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x6a5324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_6a5328:
    // 0x6a5328: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x6a5328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6a532c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x6a532cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6a5330: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x6a5330u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6a5334: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x6a5334u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6a5338: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x6a5338u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6a533c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x6a533cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6a5340: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x6a5340u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a5344: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x6a5344u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a5348: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6a5348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a534c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A534Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A534Cu;
        // 0x6a5350: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A534Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5354u;
    // 0x6a5354: 0x0  nop
    ctx->pc = 0x6a5354u;
    // NOP
}
