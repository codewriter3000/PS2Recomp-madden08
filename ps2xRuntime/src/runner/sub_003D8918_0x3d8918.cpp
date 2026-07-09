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

// Function: sub_003D8918
// Address: 0x3d8918 - 0x3d8af0
void sub_003D8918_0x3d8918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D8918_0x3d8918");
#endif

    switch (ctx->pc) {
        case 0x3d8950u: goto label_3d8950;
        case 0x3d895cu: goto label_3d895c;
        case 0x3d8978u: goto label_3d8978;
        case 0x3d8984u: goto label_3d8984;
        case 0x3d8998u: goto label_3d8998;
        case 0x3d89a4u: goto label_3d89a4;
        case 0x3d89b8u: goto label_3d89b8;
        case 0x3d89c4u: goto label_3d89c4;
        case 0x3d89dcu: goto label_3d89dc;
        case 0x3d89ecu: goto label_3d89ec;
        case 0x3d89f8u: goto label_3d89f8;
        case 0x3d8a0cu: goto label_3d8a0c;
        case 0x3d8a18u: goto label_3d8a18;
        case 0x3d8a2cu: goto label_3d8a2c;
        case 0x3d8a38u: goto label_3d8a38;
        case 0x3d8a4cu: goto label_3d8a4c;
        case 0x3d8a58u: goto label_3d8a58;
        case 0x3d8a74u: goto label_3d8a74;
        case 0x3d8a8cu: goto label_3d8a8c;
        case 0x3d8a9cu: goto label_3d8a9c;
        case 0x3d8aa8u: goto label_3d8aa8;
        case 0x3d8ac8u: goto label_3d8ac8;
        default: break;
    }

    ctx->pc = 0x3d8918u;

    // 0x3d8918: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3d8918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3d891c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3d891cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x3d8920: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3d8920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x3d8924: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3d8924u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8928: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3d8928u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d892c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d892cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8930: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3d8930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x3d8934: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d8934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8938: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3d8938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x3d893c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3d893cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x3d8940: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3d8940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x3d8944: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3d8944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3d8948: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8948u;
    SET_GPR_U32(ctx, 31, 0x3D8950u);
    ctx->pc = 0x3D894Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8948u;
    // 0x3d894c: 0x24a502c8  addiu       $a1, $a1, 0x2C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8948u, 0x3D8950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8950u;
label_3d8950:
    // 0x3d8950: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d8950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8954: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D8954u;
    SET_GPR_U32(ctx, 31, 0x3D895Cu);
    ctx->pc = 0x3D8958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8954u;
    // 0x3d8958: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D8954u, 0x3D895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D895Cu;
label_3d895c:
    // 0x3d895c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3d895cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8960: 0x662001f  bltzl       $s3, . + 4 + (0x1F << 2)
    ctx->pc = 0x3D8960u;
    {
        const bool branch_taken_0x3d8960 = (GPR_S32(ctx, 19) < 0);
        if (branch_taken_0x3d8960) {
            ctx->pc = 0x3D8964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D8960u;
            // 0x3d8964: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D89E0u;
            goto label_3d89e0;
        }
    }
    ctx->pc = 0x3D8968u;
    // 0x3d8968: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d896c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d896cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8970: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8970u;
    SET_GPR_U32(ctx, 31, 0x3D8978u);
    ctx->pc = 0x3D8974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8970u;
    // 0x3d8974: 0x24a502d0  addiu       $a1, $a1, 0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8970u, 0x3D8978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8978u;
label_3d8978:
    // 0x3d8978: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d8978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d897c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D897Cu;
    SET_GPR_U32(ctx, 31, 0x3D8984u);
    ctx->pc = 0x3D8980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D897Cu;
    // 0x3d8980: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D897Cu, 0x3D8984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8984u;
label_3d8984:
    // 0x3d8984: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8988: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d8988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d898c: 0x24a502d8  addiu       $a1, $a1, 0x2D8
    ctx->pc = 0x3d898cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 728));
    // 0x3d8990: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8990u;
    SET_GPR_U32(ctx, 31, 0x3D8998u);
    ctx->pc = 0x3D8994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8990u;
    // 0x3d8994: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8990u, 0x3D8998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8998u;
label_3d8998:
    // 0x3d8998: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3d8998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d899c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D899Cu;
    SET_GPR_U32(ctx, 31, 0x3D89A4u);
    ctx->pc = 0x3D89A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D899Cu;
    // 0x3d89a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D899Cu, 0x3D89A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D89A4u;
label_3d89a4:
    // 0x3d89a4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d89a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d89a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d89a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d89ac: 0x24a502e0  addiu       $a1, $a1, 0x2E0
    ctx->pc = 0x3d89acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 736));
    // 0x3d89b0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D89B0u;
    SET_GPR_U32(ctx, 31, 0x3D89B8u);
    ctx->pc = 0x3D89B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D89B0u;
    // 0x3d89b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D89B0u, 0x3D89B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D89B8u;
label_3d89b8:
    // 0x3d89b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d89b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d89bc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D89BCu;
    SET_GPR_U32(ctx, 31, 0x3D89C4u);
    ctx->pc = 0x3D89C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D89BCu;
    // 0x3d89c0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D89BCu, 0x3D89C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D89C4u;
label_3d89c4:
    // 0x3d89c4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3d89c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d89c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3d89c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d89cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d89ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d89d0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x3d89d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d89d4: 0xc0f640c  jal         func_3D9030
    ctx->pc = 0x3D89D4u;
    SET_GPR_U32(ctx, 31, 0x3D89DCu);
    ctx->pc = 0x3D89D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D89D4u;
    // 0x3d89d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9030u, 0x3D89D4u, 0x3D89DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D89DCu;
label_3d89dc:
    // 0x3d89dc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d89dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d89e0:
    // 0x3d89e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d89e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d89e4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D89E4u;
    SET_GPR_U32(ctx, 31, 0x3D89ECu);
    ctx->pc = 0x3D89E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D89E4u;
    // 0x3d89e8: 0x24a50208  addiu       $a1, $a1, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D89E4u, 0x3D89ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D89ECu;
label_3d89ec:
    // 0x3d89ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d89ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d89f0: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D89F0u;
    SET_GPR_U32(ctx, 31, 0x3D89F8u);
    ctx->pc = 0x3D89F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D89F0u;
    // 0x3d89f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D89F0u, 0x3D89F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D89F8u;
label_3d89f8:
    // 0x3d89f8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d89f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d89fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d89fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8a00: 0x24a502e8  addiu       $a1, $a1, 0x2E8
    ctx->pc = 0x3d8a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 744));
    // 0x3d8a04: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8A04u;
    SET_GPR_U32(ctx, 31, 0x3D8A0Cu);
    ctx->pc = 0x3D8A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8A04u;
    // 0x3d8a08: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8A04u, 0x3D8A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8A0Cu;
label_3d8a0c:
    // 0x3d8a0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d8a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8a10: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D8A10u;
    SET_GPR_U32(ctx, 31, 0x3D8A18u);
    ctx->pc = 0x3D8A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8A10u;
    // 0x3d8a14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D8A10u, 0x3D8A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8A18u;
label_3d8a18:
    // 0x3d8a18: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8a18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8a1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d8a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8a20: 0x24a502f0  addiu       $a1, $a1, 0x2F0
    ctx->pc = 0x3d8a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 752));
    // 0x3d8a24: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8A24u;
    SET_GPR_U32(ctx, 31, 0x3D8A2Cu);
    ctx->pc = 0x3D8A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8A24u;
    // 0x3d8a28: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8A24u, 0x3D8A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8A2Cu;
label_3d8a2c:
    // 0x3d8a2c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3d8a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d8a30: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D8A30u;
    SET_GPR_U32(ctx, 31, 0x3D8A38u);
    ctx->pc = 0x3D8A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8A30u;
    // 0x3d8a34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D8A30u, 0x3D8A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8A38u;
label_3d8a38:
    // 0x3d8a38: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8a3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d8a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8a40: 0x24a50238  addiu       $a1, $a1, 0x238
    ctx->pc = 0x3d8a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 568));
    // 0x3d8a44: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8A44u;
    SET_GPR_U32(ctx, 31, 0x3D8A4Cu);
    ctx->pc = 0x3D8A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8A44u;
    // 0x3d8a48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8A44u, 0x3D8A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8A4Cu;
label_3d8a4c:
    // 0x3d8a4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d8a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8a50: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D8A50u;
    SET_GPR_U32(ctx, 31, 0x3D8A58u);
    ctx->pc = 0x3D8A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8A50u;
    // 0x3d8a54: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D8A50u, 0x3D8A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8A58u;
label_3d8a58:
    // 0x3d8a58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d8a58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8a5c: 0x8e8219bc  lw          $v0, 0x19BC($s4)
    ctx->pc = 0x3d8a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6588)));
    // 0x3d8a60: 0x12620019  beq         $s3, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3D8A60u;
    {
        const bool branch_taken_0x3d8a60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D8A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8A60u;
        // 0x3d8a64: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8a60) {
            ctx->pc = 0x3D8AC8u;
            goto label_3d8ac8;
        }
    }
    ctx->pc = 0x3D8A68u;
    // 0x3d8a68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d8a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8a6c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8A6Cu;
    SET_GPR_U32(ctx, 31, 0x3D8A74u);
    ctx->pc = 0x3D8A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8A6Cu;
    // 0x3d8a70: 0x24a50210  addiu       $a1, $a1, 0x210 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8A6Cu, 0x3D8A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8A74u;
label_3d8a74:
    // 0x3d8a74: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3d8a74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3d8a78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d8a78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8a7c: 0x24e70228  addiu       $a3, $a3, 0x228
    ctx->pc = 0x3d8a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 552));
    // 0x3d8a80: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3d8a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3d8a84: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D8A84u;
    SET_GPR_U32(ctx, 31, 0x3D8A8Cu);
    ctx->pc = 0x3D8A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8A84u;
    // 0x3d8a88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D8A84u, 0x3D8A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8A8Cu;
label_3d8a8c:
    // 0x3d8a8c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8a90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d8a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8a94: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D8A94u;
    SET_GPR_U32(ctx, 31, 0x3D8A9Cu);
    ctx->pc = 0x3D8A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8A94u;
    // 0x3d8a98: 0x24a502f8  addiu       $a1, $a1, 0x2F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D8A94u, 0x3D8A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8A9Cu;
label_3d8a9c:
    // 0x3d8a9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d8a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8aa0: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x3D8AA0u;
    SET_GPR_U32(ctx, 31, 0x3D8AA8u);
    ctx->pc = 0x3D8AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8AA0u;
    // 0x3d8aa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x3D8AA0u, 0x3D8AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8AA8u;
label_3d8aa8:
    // 0x3d8aa8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d8aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8aac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3d8aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8ab0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d8ab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8ab4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3d8ab4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8ab8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x3d8ab8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8abc: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x3d8abcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8ac0: 0xc0f5bb4  jal         func_3D6ED0
    ctx->pc = 0x3D8AC0u;
    SET_GPR_U32(ctx, 31, 0x3D8AC8u);
    ctx->pc = 0x3D8AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8AC0u;
    // 0x3d8ac4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6ED0u, 0x3D8AC0u, 0x3D8AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8AC8u;
label_3d8ac8:
    // 0x3d8ac8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3d8ac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3d8acc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3d8accu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3d8ad0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3d8ad0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3d8ad4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3d8ad4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d8ad8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3d8ad8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d8adc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3d8adcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d8ae0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3d8ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d8ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8AE4u;
        // 0x3d8ae8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D8AECu;
    // 0x3d8aec: 0x0  nop
    ctx->pc = 0x3d8aecu;
    // NOP
}
