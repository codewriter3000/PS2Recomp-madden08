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

// Function: FUN_001d1f20
// Address: 0x1d1f20 - 0x1d2240
void FUN_001d1f20_0x1d1f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d1f20_0x1d1f20");
#endif

    switch (ctx->pc) {
        case 0x1d1f80u: goto label_1d1f80;
        case 0x1d1f98u: goto label_1d1f98;
        case 0x1d1fb0u: goto label_1d1fb0;
        case 0x1d20c4u: goto label_1d20c4;
        case 0x1d20f0u: goto label_1d20f0;
        case 0x1d2188u: goto label_1d2188;
        default: break;
    }

    ctx->pc = 0x1d1f20u;

    // 0x1d1f20: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x1d1f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x1d1f24: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1d1f24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d1f28: 0xafa40194  sw          $a0, 0x194($sp)
    ctx->pc = 0x1d1f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 4));
    // 0x1d1f2c: 0x7fb701c0  sq          $s7, 0x1C0($sp)
    ctx->pc = 0x1d1f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 23));
    // 0x1d1f30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1f34: 0xafa50198  sw          $a1, 0x198($sp)
    ctx->pc = 0x1d1f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 5));
    // 0x1d1f38: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x1d1f38u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1f3c: 0x7fbe01b0  sq          $fp, 0x1B0($sp)
    ctx->pc = 0x1d1f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 30));
    // 0x1d1f40: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1d1f40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1d1f44: 0xafa6019c  sw          $a2, 0x19C($sp)
    ctx->pc = 0x1d1f44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 6));
    // 0x1d1f48: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x1d1f48u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1f4c: 0x8fa70194  lw          $a3, 0x194($sp)
    ctx->pc = 0x1d1f4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x1d1f50: 0x27a60190  addiu       $a2, $sp, 0x190
    ctx->pc = 0x1d1f50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1d1f54: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x1d1f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
    // 0x1d1f58: 0x24a57c70  addiu       $a1, $a1, 0x7C70
    ctx->pc = 0x1d1f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31856));
    // 0x1d1f5c: 0x7fb601d0  sq          $s6, 0x1D0($sp)
    ctx->pc = 0x1d1f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 22));
    // 0x1d1f60: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x1d1f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
    // 0x1d1f64: 0x7fb20210  sq          $s2, 0x210($sp)
    ctx->pc = 0x1d1f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 18));
    // 0x1d1f68: 0x7fb30200  sq          $s3, 0x200($sp)
    ctx->pc = 0x1d1f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 19));
    // 0x1d1f6c: 0x7fb401f0  sq          $s4, 0x1F0($sp)
    ctx->pc = 0x1d1f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 20));
    // 0x1d1f70: 0x7fb501e0  sq          $s5, 0x1E0($sp)
    ctx->pc = 0x1d1f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 21));
    // 0x1d1f74: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x1d1f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
    // 0x1d1f78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1F78u;
    SET_GPR_U32(ctx, 31, 0x1D1F80u);
    ctx->pc = 0x1D1F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1F78u;
    // 0x1d1f7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1F78u, 0x1D1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1F80u;
label_1d1f80:
    // 0x1d1f80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d1f80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1f84: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1d1f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d1f88: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1d1f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1d1f8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d1f8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1f90: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D1F90u;
    SET_GPR_U32(ctx, 31, 0x1D1F98u);
    ctx->pc = 0x1D1F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1F90u;
    // 0x1d1f94: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D1F90u, 0x1D1F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1F98u;
label_1d1f98:
    // 0x1d1f98: 0x27b60140  addiu       $s6, $sp, 0x140
    ctx->pc = 0x1d1f98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1d1f9c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1d1f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1d1fa0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1d1fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1fa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d1fa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1fa8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D1FA8u;
    SET_GPR_U32(ctx, 31, 0x1D1FB0u);
    ctx->pc = 0x1D1FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1FA8u;
    // 0x1d1fac: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D1FA8u, 0x1D1FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1FB0u;
label_1d1fb0:
    // 0x1d1fb0: 0x16000097  bnez        $s0, . + 4 + (0x97 << 2)
    ctx->pc = 0x1D1FB0u;
    {
        const bool branch_taken_0x1d1fb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1FB0u;
        // 0x1d1fb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1fb0) {
            ctx->pc = 0x1D2210u;
            goto label_1d2210;
        }
    }
    ctx->pc = 0x1D1FB8u;
    // 0x1d1fb8: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1d1fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1d1fbc: 0x27a20108  addiu       $v0, $sp, 0x108
    ctx->pc = 0x1d1fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1d1fc0: 0xafa40098  sw          $a0, 0x98($sp)
    ctx->pc = 0x1d1fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 4));
    // 0x1d1fc4: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1d1fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d1fc8: 0x27a40164  addiu       $a0, $sp, 0x164
    ctx->pc = 0x1d1fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x1d1fcc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1d1fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1d1fd0: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x1d1fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
    // 0x1d1fd4: 0x27a70114  addiu       $a3, $sp, 0x114
    ctx->pc = 0x1d1fd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1d1fd8: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x1d1fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1d1fdc: 0x27a80118  addiu       $t0, $sp, 0x118
    ctx->pc = 0x1d1fdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1d1fe0: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x1d1fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
    // 0x1d1fe4: 0x27a9011c  addiu       $t1, $sp, 0x11C
    ctx->pc = 0x1d1fe4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x1d1fe8: 0x27a40174  addiu       $a0, $sp, 0x174
    ctx->pc = 0x1d1fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x1d1fec: 0x27aa0120  addiu       $t2, $sp, 0x120
    ctx->pc = 0x1d1fecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1d1ff0: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x1d1ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x1d1ff4: 0x27ab0124  addiu       $t3, $sp, 0x124
    ctx->pc = 0x1d1ff4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1d1ff8: 0x27a40178  addiu       $a0, $sp, 0x178
    ctx->pc = 0x1d1ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x1d1ffc: 0x8fa20194  lw          $v0, 0x194($sp)
    ctx->pc = 0x1d1ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x1d2000: 0xafa400c8  sw          $a0, 0xC8($sp)
    ctx->pc = 0x1d2000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 4));
    // 0x1d2004: 0x27b00148  addiu       $s0, $sp, 0x148
    ctx->pc = 0x1d2004u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x1d2008: 0x27a4017c  addiu       $a0, $sp, 0x17C
    ctx->pc = 0x1d2008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x1d200c: 0x27a3010c  addiu       $v1, $sp, 0x10C
    ctx->pc = 0x1d200cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x1d2010: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x1d2010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
    // 0x1d2014: 0x27ac0128  addiu       $t4, $sp, 0x128
    ctx->pc = 0x1d2014u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1d2018: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x1d2018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1d201c: 0x27ad012c  addiu       $t5, $sp, 0x12C
    ctx->pc = 0x1d201cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1d2020: 0x27ae0130  addiu       $t6, $sp, 0x130
    ctx->pc = 0x1d2020u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1d2024: 0x27af0144  addiu       $t7, $sp, 0x144
    ctx->pc = 0x1d2024u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x1d2028: 0x27b1014c  addiu       $s1, $sp, 0x14C
    ctx->pc = 0x1d2028u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x1d202c: 0x27b20150  addiu       $s2, $sp, 0x150
    ctx->pc = 0x1d202cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1d2030: 0x27b30154  addiu       $s3, $sp, 0x154
    ctx->pc = 0x1d2030u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x1d2034: 0x27b40158  addiu       $s4, $sp, 0x158
    ctx->pc = 0x1d2034u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1d2038: 0x27b5015c  addiu       $s5, $sp, 0x15C
    ctx->pc = 0x1d2038u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x1d203c: 0x27b80168  addiu       $t8, $sp, 0x168
    ctx->pc = 0x1d203cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x1d2040: 0x27b9016c  addiu       $t9, $sp, 0x16C
    ctx->pc = 0x1d2040u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    // 0x1d2044: 0xafa400d8  sw          $a0, 0xD8($sp)
    ctx->pc = 0x1d2044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 4));
    // 0x1d2048: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1d2048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1d204c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d204cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d2050: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1d2050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1d2054: 0x24a56258  addiu       $a1, $a1, 0x6258
    ctx->pc = 0x1d2054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25176));
    // 0x1d2058: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1d2058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1d205c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d205cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2060: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1d2060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x1d2064: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1d2064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d2068: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x1d2068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x1d206c: 0x27a700f4  addiu       $a3, $sp, 0xF4
    ctx->pc = 0x1d206cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1d2070: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x1d2070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x1d2074: 0x27a800f8  addiu       $t0, $sp, 0xF8
    ctx->pc = 0x1d2074u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1d2078: 0xafb00068  sw          $s0, 0x68($sp)
    ctx->pc = 0x1d2078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 16));
    // 0x1d207c: 0x27a900fc  addiu       $t1, $sp, 0xFC
    ctx->pc = 0x1d207cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1d2080: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1d2080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1d2084: 0x27aa0100  addiu       $t2, $sp, 0x100
    ctx->pc = 0x1d2084u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d2088: 0x27ab0104  addiu       $t3, $sp, 0x104
    ctx->pc = 0x1d2088u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x1d208c: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1d208cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1d2090: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x1d2090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x1d2094: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x1d2094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x1d2098: 0xafb60058  sw          $s6, 0x58($sp)
    ctx->pc = 0x1d2098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 22));
    // 0x1d209c: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x1d209cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x1d20a0: 0xafb10070  sw          $s1, 0x70($sp)
    ctx->pc = 0x1d20a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 17));
    // 0x1d20a4: 0xafb20078  sw          $s2, 0x78($sp)
    ctx->pc = 0x1d20a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 18));
    // 0x1d20a8: 0xafb30080  sw          $s3, 0x80($sp)
    ctx->pc = 0x1d20a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 19));
    // 0x1d20ac: 0xafb40088  sw          $s4, 0x88($sp)
    ctx->pc = 0x1d20acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 20));
    // 0x1d20b0: 0xafb50090  sw          $s5, 0x90($sp)
    ctx->pc = 0x1d20b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 21));
    // 0x1d20b4: 0xafb800a8  sw          $t8, 0xA8($sp)
    ctx->pc = 0x1d20b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 24));
    // 0x1d20b8: 0xafb900b0  sw          $t9, 0xB0($sp)
    ctx->pc = 0x1d20b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 25));
    // 0x1d20bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D20BCu;
    SET_GPR_U32(ctx, 31, 0x1D20C4u);
    ctx->pc = 0x1D20C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D20BCu;
    // 0x1d20c0: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D20BCu, 0x1D20C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D20C4u;
label_1d20c4:
    // 0x1d20c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d20c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d20c8: 0x16000051  bnez        $s0, . + 4 + (0x51 << 2)
    ctx->pc = 0x1D20C8u;
    {
        const bool branch_taken_0x1d20c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D20CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D20C8u;
        // 0x1d20cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d20c8) {
            ctx->pc = 0x1D2210u;
            goto label_1d2210;
        }
    }
    ctx->pc = 0x1D20D0u;
    // 0x1d20d0: 0x8fa3019c  lw          $v1, 0x19C($sp)
    ctx->pc = 0x1d20d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
    // 0x1d20d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d20d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d20d8: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D20D8u;
    {
        const bool branch_taken_0x1d20d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D20DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D20D8u;
        // 0x1d20dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d20d8) {
            ctx->pc = 0x1D217Cu;
            goto label_1d217c;
        }
    }
    ctx->pc = 0x1D20E0u;
    // 0x1d20e0: 0x27a900f0  addiu       $t1, $sp, 0xF0
    ctx->pc = 0x1d20e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d20e4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1d20e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d20e8: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x1d20e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1d20ec: 0x0  nop
    ctx->pc = 0x1d20ecu;
    // NOP
label_1d20f0:
    // 0x1d20f0: 0x8fa40198  lw          $a0, 0x198($sp)
    ctx->pc = 0x1d20f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x1d20f4: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x1d20f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x1d20f8: 0x730c2  srl         $a2, $a3, 3
    ctx->pc = 0x1d20f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 3));
    // 0x1d20fc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d20fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d2100: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1d2100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1d2104: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D2104u;
    {
        const bool branch_taken_0x1d2104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2104u;
        // 0x1d2108: 0x30e50007  andi        $a1, $a3, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2104) {
            ctx->pc = 0x1D2144u;
            goto label_1d2144;
        }
    }
    ctx->pc = 0x1D210Cu;
    // 0x1d210c: 0x12e00006  beqz        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D210Cu;
    {
        const bool branch_taken_0x1d210c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D210Cu;
        // 0x1d2110: 0x2e61021  addu        $v0, $s7, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d210c) {
            ctx->pc = 0x1D2128u;
            goto label_1d2128;
        }
    }
    ctx->pc = 0x1D2114u;
    // 0x1d2114: 0xa82004  sllv        $a0, $t0, $a1
    ctx->pc = 0x1d2114u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x1d2118: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1d2118u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d211c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1d211cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1d2120: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D2120u;
    {
        const bool branch_taken_0x1d2120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1D2124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2120u;
        // 0x1d2124: 0x30c400ff  andi        $a0, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2120) {
            ctx->pc = 0x1D2148u;
            goto label_1d2148;
        }
    }
    ctx->pc = 0x1D2128u;
label_1d2128:
    // 0x1d2128: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x1d2128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d212c: 0xa82004  sllv        $a0, $t0, $a1
    ctx->pc = 0x1d212cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x1d2130: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x1d2130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x1d2134: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1d2134u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d2138: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1d2138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1d213c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D213Cu;
    {
        const bool branch_taken_0x1d213c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D213Cu;
        // 0x1d2140: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d213c) {
            ctx->pc = 0x1D2160u;
            goto label_1d2160;
        }
    }
    ctx->pc = 0x1D2144u;
label_1d2144:
    // 0x1d2144: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x1d2144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1d2148:
    // 0x1d2148: 0xa81804  sllv        $v1, $t0, $a1
    ctx->pc = 0x1d2148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x1d214c: 0x3c42021  addu        $a0, $fp, $a0
    ctx->pc = 0x1d214cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x1d2150: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x1d2150u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x1d2154: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1d2154u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2158: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1d2158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1d215c: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1d215cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1d2160:
    // 0x1d2160: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1d2160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d2164: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1d2164u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d2168: 0x2ce30011  sltiu       $v1, $a3, 0x11
    ctx->pc = 0x1d2168u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d216c: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1D216Cu;
    {
        const bool branch_taken_0x1d216c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D216Cu;
        // 0x1d2170: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d216c) {
            ctx->pc = 0x1D20F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d20f0;
        }
    }
    ctx->pc = 0x1D2174u;
    // 0x1d2174: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1D2174u;
    {
        const bool branch_taken_0x1d2174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2174u;
        // 0x1d2178: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2174) {
            ctx->pc = 0x1D2210u;
            goto label_1d2210;
        }
    }
    ctx->pc = 0x1D217Cu;
label_1d217c:
    // 0x1d217c: 0x27a900f0  addiu       $t1, $sp, 0xF0
    ctx->pc = 0x1d217cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d2180: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1d2180u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2184: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x1d2184u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1d2188:
    // 0x1d2188: 0x730c2  srl         $a2, $a3, 3
    ctx->pc = 0x1d2188u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 3));
    // 0x1d218c: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x1d218cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x1d2190: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d2190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d2194: 0x8fa30198  lw          $v1, 0x198($sp)
    ctx->pc = 0x1d2194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x1d2198: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x1d2198u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d219c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D219Cu;
    {
        const bool branch_taken_0x1d219c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D21A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D219Cu;
        // 0x1d21a0: 0x30e50007  andi        $a1, $a3, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d219c) {
            ctx->pc = 0x1D21DCu;
            goto label_1d21dc;
        }
    }
    ctx->pc = 0x1D21A4u;
    // 0x1d21a4: 0x12e00006  beqz        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D21A4u;
    {
        const bool branch_taken_0x1d21a4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D21A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D21A4u;
        // 0x1d21a8: 0x2e61021  addu        $v0, $s7, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d21a4) {
            ctx->pc = 0x1D21C0u;
            goto label_1d21c0;
        }
    }
    ctx->pc = 0x1D21ACu;
    // 0x1d21ac: 0xa82004  sllv        $a0, $t0, $a1
    ctx->pc = 0x1d21acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x1d21b0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1d21b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d21b4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1d21b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1d21b8: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D21B8u;
    {
        const bool branch_taken_0x1d21b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1D21BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D21B8u;
        // 0x1d21bc: 0x30c400ff  andi        $a0, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d21b8) {
            ctx->pc = 0x1D21E0u;
            goto label_1d21e0;
        }
    }
    ctx->pc = 0x1D21C0u;
label_1d21c0:
    // 0x1d21c0: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x1d21c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d21c4: 0xa82004  sllv        $a0, $t0, $a1
    ctx->pc = 0x1d21c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x1d21c8: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x1d21c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x1d21cc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1d21ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d21d0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1d21d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1d21d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D21D4u;
    {
        const bool branch_taken_0x1d21d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D21D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D21D4u;
        // 0x1d21d8: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d21d4) {
            ctx->pc = 0x1D21F8u;
            goto label_1d21f8;
        }
    }
    ctx->pc = 0x1D21DCu;
label_1d21dc:
    // 0x1d21dc: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x1d21dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1d21e0:
    // 0x1d21e0: 0xa81804  sllv        $v1, $t0, $a1
    ctx->pc = 0x1d21e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x1d21e4: 0x3c42021  addu        $a0, $fp, $a0
    ctx->pc = 0x1d21e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x1d21e8: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x1d21e8u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x1d21ec: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1d21ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d21f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1d21f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1d21f4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1d21f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1d21f8:
    // 0x1d21f8: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1d21f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d21fc: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1d21fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d2200: 0x2ce30011  sltiu       $v1, $a3, 0x11
    ctx->pc = 0x1d2200u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d2204: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1D2204u;
    {
        const bool branch_taken_0x1d2204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2204u;
        // 0x1d2208: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2204) {
            ctx->pc = 0x1D2188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2188;
        }
    }
    ctx->pc = 0x1D220Cu;
    // 0x1d220c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d220cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d2210:
    // 0x1d2210: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x1d2210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1d2214: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x1d2214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1d2218: 0x7bb20210  lq          $s2, 0x210($sp)
    ctx->pc = 0x1d2218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1d221c: 0x7bb30200  lq          $s3, 0x200($sp)
    ctx->pc = 0x1d221cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1d2220: 0x7bb401f0  lq          $s4, 0x1F0($sp)
    ctx->pc = 0x1d2220u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1d2224: 0x7bb501e0  lq          $s5, 0x1E0($sp)
    ctx->pc = 0x1d2224u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1d2228: 0x7bb601d0  lq          $s6, 0x1D0($sp)
    ctx->pc = 0x1d2228u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1d222c: 0x7bb701c0  lq          $s7, 0x1C0($sp)
    ctx->pc = 0x1d222cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1d2230: 0x7bbe01b0  lq          $fp, 0x1B0($sp)
    ctx->pc = 0x1d2230u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1d2234: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x1d2234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1d2238: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2238u;
        // 0x1d223c: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2240u;
}
