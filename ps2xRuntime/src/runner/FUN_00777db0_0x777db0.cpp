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

// Function: FUN_00777db0
// Address: 0x777db0 - 0x7780c8
void FUN_00777db0_0x777db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00777db0_0x777db0");
#endif

    switch (ctx->pc) {
        case 0x777ea0u: goto label_777ea0;
        case 0x777f1cu: goto label_777f1c;
        case 0x777f3cu: goto label_777f3c;
        default: break;
    }

    ctx->pc = 0x777db0u;

    // 0x777db0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x777db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x777db4: 0x27a20098  addiu       $v0, $sp, 0x98
    ctx->pc = 0x777db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x777db8: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x777db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x777dbc: 0xafa800cc  sw          $t0, 0xCC($sp)
    ctx->pc = 0x777dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 8));
    // 0x777dc0: 0x27a3009c  addiu       $v1, $sp, 0x9C
    ctx->pc = 0x777dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x777dc4: 0xafa900d0  sw          $t1, 0xD0($sp)
    ctx->pc = 0x777dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 9));
    // 0x777dc8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x777dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x777dcc: 0xafaa00d4  sw          $t2, 0xD4($sp)
    ctx->pc = 0x777dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 10));
    // 0x777dd0: 0x27a800a4  addiu       $t0, $sp, 0xA4
    ctx->pc = 0x777dd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x777dd4: 0xafab00d8  sw          $t3, 0xD8($sp)
    ctx->pc = 0x777dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 11));
    // 0x777dd8: 0x27a900a8  addiu       $t1, $sp, 0xA8
    ctx->pc = 0x777dd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x777ddc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x777ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x777de0: 0x27aa00ac  addiu       $t2, $sp, 0xAC
    ctx->pc = 0x777de0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x777de4: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x777de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x777de8: 0x27ab00b0  addiu       $t3, $sp, 0xB0
    ctx->pc = 0x777de8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x777dec: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x777decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x777df0: 0x27ac00b4  addiu       $t4, $sp, 0xB4
    ctx->pc = 0x777df0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x777df4: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x777df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x777df8: 0x27ad00b8  addiu       $t5, $sp, 0xB8
    ctx->pc = 0x777df8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x777dfc: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x777dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x777e00: 0x27ae00bc  addiu       $t6, $sp, 0xBC
    ctx->pc = 0x777e00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x777e04: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x777e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x777e08: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x777e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x777e0c: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x777e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x777e10: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x777e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x777e14: 0x8fa201d0  lw          $v0, 0x1D0($sp)
    ctx->pc = 0x777e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x777e18: 0xafa500c4  sw          $a1, 0xC4($sp)
    ctx->pc = 0x777e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 5));
    // 0x777e1c: 0xafa700c8  sw          $a3, 0xC8($sp)
    ctx->pc = 0x777e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 7));
    // 0x777e20: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x777e20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x777e24: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x777e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x777e28: 0x24a5e998  addiu       $a1, $a1, -0x1668
    ctx->pc = 0x777e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961560));
    // 0x777e2c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x777e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x777e30: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x777e30u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777e34: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x777e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x777e38: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x777e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x777e3c: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x777e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x777e40: 0x27a70084  addiu       $a3, $sp, 0x84
    ctx->pc = 0x777e40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x777e44: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x777e44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x777e48: 0x27a80088  addiu       $t0, $sp, 0x88
    ctx->pc = 0x777e48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x777e4c: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x777e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x777e50: 0x27a9008c  addiu       $t1, $sp, 0x8C
    ctx->pc = 0x777e50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x777e54: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x777e54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
    // 0x777e58: 0x27aa0090  addiu       $t2, $sp, 0x90
    ctx->pc = 0x777e58u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x777e5c: 0x8fb00190  lw          $s0, 0x190($sp)
    ctx->pc = 0x777e5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x777e60: 0x27ab0094  addiu       $t3, $sp, 0x94
    ctx->pc = 0x777e60u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x777e64: 0x8fb10198  lw          $s1, 0x198($sp)
    ctx->pc = 0x777e64u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x777e68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x777e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777e6c: 0x8fb201a0  lw          $s2, 0x1A0($sp)
    ctx->pc = 0x777e6cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x777e70: 0x8fb301a8  lw          $s3, 0x1A8($sp)
    ctx->pc = 0x777e70u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x777e74: 0x8fb401b0  lw          $s4, 0x1B0($sp)
    ctx->pc = 0x777e74u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x777e78: 0x8fb501b8  lw          $s5, 0x1B8($sp)
    ctx->pc = 0x777e78u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x777e7c: 0x8fb601c0  lw          $s6, 0x1C0($sp)
    ctx->pc = 0x777e7cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x777e80: 0x8fb701d8  lw          $s7, 0x1D8($sp)
    ctx->pc = 0x777e80u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x777e84: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x777e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x777e88: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x777e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x777e8c: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x777e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x777e90: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x777e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    // 0x777e94: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x777e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x777e98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x777E98u;
    SET_GPR_U32(ctx, 31, 0x777EA0u);
    ctx->pc = 0x777E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777E98u;
    // 0x777e9c: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x777E98u, 0x777EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777EA0u;
label_777ea0:
    // 0x777ea0: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x777ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x777ea4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x777ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x777ea8: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x777ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x777eac: 0x24a5eae8  addiu       $a1, $a1, -0x1518
    ctx->pc = 0x777eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961896));
    // 0x777eb0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x777eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x777eb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x777eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777eb8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x777eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x777ebc: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x777ebcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777ec0: 0x8fa30180  lw          $v1, 0x180($sp)
    ctx->pc = 0x777ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x777ec4: 0x8fa20188  lw          $v0, 0x188($sp)
    ctx->pc = 0x777ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x777ec8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x777ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x777ecc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x777eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x777ed0: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x777ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x777ed4: 0x8fa201d0  lw          $v0, 0x1D0($sp)
    ctx->pc = 0x777ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x777ed8: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x777ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x777edc: 0x8fa700c4  lw          $a3, 0xC4($sp)
    ctx->pc = 0x777edcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x777ee0: 0x8fa900c8  lw          $t1, 0xC8($sp)
    ctx->pc = 0x777ee0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x777ee4: 0x8faa00cc  lw          $t2, 0xCC($sp)
    ctx->pc = 0x777ee4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x777ee8: 0x8fab00d0  lw          $t3, 0xD0($sp)
    ctx->pc = 0x777ee8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x777eec: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x777eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x777ef0: 0xafb10028  sw          $s1, 0x28($sp)
    ctx->pc = 0x777ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 17));
    // 0x777ef4: 0xafb20030  sw          $s2, 0x30($sp)
    ctx->pc = 0x777ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 18));
    // 0x777ef8: 0xafb30038  sw          $s3, 0x38($sp)
    ctx->pc = 0x777ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 19));
    // 0x777efc: 0xafb40040  sw          $s4, 0x40($sp)
    ctx->pc = 0x777efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 20));
    // 0x777f00: 0xafb50048  sw          $s5, 0x48($sp)
    ctx->pc = 0x777f00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 21));
    // 0x777f04: 0xafb60050  sw          $s6, 0x50($sp)
    ctx->pc = 0x777f04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 22));
    // 0x777f08: 0xafb70068  sw          $s7, 0x68($sp)
    ctx->pc = 0x777f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 23));
    // 0x777f0c: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x777f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x777f10: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x777f10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x777f14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x777F14u;
    SET_GPR_U32(ctx, 31, 0x777F1Cu);
    ctx->pc = 0x777F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777F14u;
    // 0x777f18: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x777F14u, 0x777F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777F1Cu;
label_777f1c:
    // 0x777f1c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x777f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x777f20: 0x8fa701d0  lw          $a3, 0x1D0($sp)
    ctx->pc = 0x777f20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x777f24: 0x8fa601c8  lw          $a2, 0x1C8($sp)
    ctx->pc = 0x777f24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x777f28: 0x24a5ec70  addiu       $a1, $a1, -0x1390
    ctx->pc = 0x777f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962288));
    // 0x777f2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x777f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777f30: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x777f30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777f34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x777F34u;
    SET_GPR_U32(ctx, 31, 0x777F3Cu);
    ctx->pc = 0x777F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777F34u;
    // 0x777f38: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x777F34u, 0x777F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777F3Cu;
label_777f3c:
    // 0x777f3c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x777F3Cu;
    {
        const bool branch_taken_0x777f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x777F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777F3Cu;
        // 0x777f40: 0x8fa301c8  lw          $v1, 0x1C8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777f3c) {
            ctx->pc = 0x777F4Cu;
            goto label_777f4c;
        }
    }
    ctx->pc = 0x777F44u;
    // 0x777f44: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x777f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x777f48: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x777f48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_777f4c:
    // 0x777f4c: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x777f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x777f50: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x777f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x777f54: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x777f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x777f58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x777f58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x777f5c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x777f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x777f60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x777f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x777f64: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x777f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x777f68: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x777f68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x777f6c: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x777f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x777f70: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x777f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x777f74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x777f74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x777f78: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x777f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x777f7c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x777f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x777f80: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x777f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x777f84: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x777f84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x777f88: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x777f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x777f8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x777f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x777f90: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x777f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x777f94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x777f94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x777f98: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x777f98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
    // 0x777f9c: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x777f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x777fa0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x777fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x777fa4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x777fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x777fa8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x777fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x777fac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x777facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x777fb0: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x777fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x777fb4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x777fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x777fb8: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x777fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x777fbc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x777fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x777fc0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x777fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x777fc4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x777fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x777fc8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x777fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x777fcc: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x777fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x777fd0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x777fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x777fd4: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x777fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x777fd8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x777fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x777fdc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x777fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x777fe0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x777fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x777fe4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x777fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x777fe8: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x777fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x777fec: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x777fecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x777ff0: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x777ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x777ff4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x777ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x777ff8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x777ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x777ffc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x777ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x778000: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x778000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x778004: 0x8fa200d4  lw          $v0, 0xD4($sp)
    ctx->pc = 0x778004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x778008: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x778008u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x77800c: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x77800cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x778010: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x778010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x778014: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x778014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x778018: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x778018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x77801c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x77801cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x778020: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x778020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x778024: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x778024u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x778028: 0x8fa30180  lw          $v1, 0x180($sp)
    ctx->pc = 0x778028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x77802c: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x77802cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x778030: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x778030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x778034: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x778034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x778038: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x778038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77803c: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x77803cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x778040: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x778040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x778044: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x778044u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x778048: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x778048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77804c: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x77804cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x778050: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x778050u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x778054: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x778054u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x778058: 0x8fa30188  lw          $v1, 0x188($sp)
    ctx->pc = 0x778058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x77805c: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x77805cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x778060: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x778060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x778064: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x778064u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x778068: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x778068u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77806c: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x77806cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x778070: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x778070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x778074: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x778074u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x778078: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x778078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77807c: 0x8fa20188  lw          $v0, 0x188($sp)
    ctx->pc = 0x77807cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x778080: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x778080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x778084: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x778084u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x778088: 0x8fa301c8  lw          $v1, 0x1C8($sp)
    ctx->pc = 0x778088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x77808c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77808cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x778090: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x778090u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x778094: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x778094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x778098: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x778098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77809c: 0x8fa201c8  lw          $v0, 0x1C8($sp)
    ctx->pc = 0x77809cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x7780a0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7780a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x7780a4: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x7780a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x7780a8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7780a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7780ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7780acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7780b0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7780b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7780b4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7780b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7780b8: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x7780b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x7780bc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7780bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x7780c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7780C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7780C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7780C0u;
        // 0x7780c4: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7780C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7780C8u;
}
