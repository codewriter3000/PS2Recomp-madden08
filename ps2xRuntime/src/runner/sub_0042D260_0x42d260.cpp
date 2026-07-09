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

// Function: sub_0042D260
// Address: 0x42d260 - 0x42dce0
void sub_0042D260_0x42d260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042D260_0x42d260");
#endif

    switch (ctx->pc) {
        case 0x42d2a0u: goto label_42d2a0;
        case 0x42d2d0u: goto label_42d2d0;
        case 0x42d2f8u: goto label_42d2f8;
        case 0x42d308u: goto label_42d308;
        case 0x42d318u: goto label_42d318;
        case 0x42d32cu: goto label_42d32c;
        case 0x42d330u: goto label_42d330;
        case 0x42d338u: goto label_42d338;
        case 0x42d390u: goto label_42d390;
        case 0x42d39cu: goto label_42d39c;
        case 0x42d3bcu: goto label_42d3bc;
        case 0x42d418u: goto label_42d418;
        case 0x42d420u: goto label_42d420;
        case 0x42d428u: goto label_42d428;
        case 0x42d430u: goto label_42d430;
        case 0x42d438u: goto label_42d438;
        case 0x42d440u: goto label_42d440;
        case 0x42d458u: goto label_42d458;
        case 0x42d460u: goto label_42d460;
        case 0x42d470u: goto label_42d470;
        case 0x42d47cu: goto label_42d47c;
        case 0x42d48cu: goto label_42d48c;
        case 0x42d498u: goto label_42d498;
        case 0x42d4bcu: goto label_42d4bc;
        case 0x42d4c4u: goto label_42d4c4;
        case 0x42d4f0u: goto label_42d4f0;
        case 0x42d538u: goto label_42d538;
        case 0x42d540u: goto label_42d540;
        case 0x42d570u: goto label_42d570;
        case 0x42d578u: goto label_42d578;
        case 0x42d580u: goto label_42d580;
        case 0x42d588u: goto label_42d588;
        case 0x42d59cu: goto label_42d59c;
        case 0x42d5c0u: goto label_42d5c0;
        case 0x42d5d4u: goto label_42d5d4;
        case 0x42d5dcu: goto label_42d5dc;
        case 0x42d5e4u: goto label_42d5e4;
        case 0x42d600u: goto label_42d600;
        case 0x42d608u: goto label_42d608;
        case 0x42d610u: goto label_42d610;
        case 0x42d618u: goto label_42d618;
        case 0x42d640u: goto label_42d640;
        case 0x42d648u: goto label_42d648;
        case 0x42d650u: goto label_42d650;
        case 0x42d694u: goto label_42d694;
        case 0x42d69cu: goto label_42d69c;
        case 0x42d6b8u: goto label_42d6b8;
        case 0x42d6ccu: goto label_42d6cc;
        case 0x42d700u: goto label_42d700;
        case 0x42d728u: goto label_42d728;
        case 0x42d738u: goto label_42d738;
        case 0x42d744u: goto label_42d744;
        case 0x42d74cu: goto label_42d74c;
        case 0x42d754u: goto label_42d754;
        case 0x42d75cu: goto label_42d75c;
        case 0x42d764u: goto label_42d764;
        case 0x42d76cu: goto label_42d76c;
        case 0x42d774u: goto label_42d774;
        case 0x42d77cu: goto label_42d77c;
        case 0x42d784u: goto label_42d784;
        case 0x42d78cu: goto label_42d78c;
        case 0x42d798u: goto label_42d798;
        case 0x42d7a0u: goto label_42d7a0;
        case 0x42d7a8u: goto label_42d7a8;
        case 0x42d7b8u: goto label_42d7b8;
        case 0x42d7c0u: goto label_42d7c0;
        case 0x42d7d0u: goto label_42d7d0;
        case 0x42d7d8u: goto label_42d7d8;
        case 0x42d7e0u: goto label_42d7e0;
        case 0x42d840u: goto label_42d840;
        case 0x42d84cu: goto label_42d84c;
        case 0x42d854u: goto label_42d854;
        case 0x42d864u: goto label_42d864;
        case 0x42d878u: goto label_42d878;
        case 0x42d920u: goto label_42d920;
        case 0x42d930u: goto label_42d930;
        case 0x42d938u: goto label_42d938;
        case 0x42d970u: goto label_42d970;
        case 0x42d978u: goto label_42d978;
        case 0x42d984u: goto label_42d984;
        case 0x42d9bcu: goto label_42d9bc;
        case 0x42d9c4u: goto label_42d9c4;
        case 0x42d9d4u: goto label_42d9d4;
        case 0x42d9e4u: goto label_42d9e4;
        case 0x42da1cu: goto label_42da1c;
        case 0x42da2cu: goto label_42da2c;
        case 0x42da3cu: goto label_42da3c;
        case 0x42da4cu: goto label_42da4c;
        case 0x42da5cu: goto label_42da5c;
        case 0x42da68u: goto label_42da68;
        case 0x42da70u: goto label_42da70;
        case 0x42dabcu: goto label_42dabc;
        case 0x42dac4u: goto label_42dac4;
        case 0x42daccu: goto label_42dacc;
        case 0x42dad0u: goto label_42dad0;
        case 0x42dad8u: goto label_42dad8;
        case 0x42daf0u: goto label_42daf0;
        case 0x42db04u: goto label_42db04;
        case 0x42db0cu: goto label_42db0c;
        case 0x42db1cu: goto label_42db1c;
        case 0x42db2cu: goto label_42db2c;
        case 0x42db58u: goto label_42db58;
        case 0x42db68u: goto label_42db68;
        case 0x42db8cu: goto label_42db8c;
        case 0x42dbbcu: goto label_42dbbc;
        case 0x42dbd8u: goto label_42dbd8;
        case 0x42dbf4u: goto label_42dbf4;
        case 0x42dc10u: goto label_42dc10;
        case 0x42dc1cu: goto label_42dc1c;
        case 0x42dc30u: goto label_42dc30;
        case 0x42dc38u: goto label_42dc38;
        case 0x42dc48u: goto label_42dc48;
        case 0x42dc54u: goto label_42dc54;
        case 0x42dca8u: goto label_42dca8;
        case 0x42dcc8u: goto label_42dcc8;
        default: break;
    }

    ctx->pc = 0x42d260u;

label_42d260:
    // 0x42d260: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x42d260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x42d264: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42d264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d268: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x42d268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x42d26c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42d26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d270: 0xe7b70098  swc1        $f23, 0x98($sp)
    ctx->pc = 0x42d270u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x42d274: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x42d274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42d278: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x42d278u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x42d27c: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x42d27cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x42d280: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x42d280u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x42d284: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x42d284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x42d288: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x42d288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x42d28c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x42d28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x42d290: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x42d290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x42d294: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x42d294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x42d298: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42D298u;
    SET_GPR_U32(ctx, 31, 0x42D2A0u);
    ctx->pc = 0x42D29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D298u;
    // 0x42d29c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42D298u, 0x42D2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D2A0u;
label_42d2a0:
    // 0x42d2a0: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x42d2a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x42d2a4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42d2a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42d2a8: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x42d2a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x42d2ac: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x42d2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x42d2b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x42d2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x42d2b4: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x42d2b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x42d2b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42d2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d2bc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x42d2bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x42d2c0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42d2c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42d2c4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x42d2c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x42d2c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42D2C8u;
    SET_GPR_U32(ctx, 31, 0x42D2D0u);
    ctx->pc = 0x42D2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D2C8u;
    // 0x42d2cc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42D2C8u, 0x42D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D2D0u;
label_42d2d0:
    // 0x42d2d0: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x42d2d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x42d2d4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x42d2d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x42d2d8: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x42d2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x42d2dc: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x42d2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x42d2e0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42d2e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x42d2e4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42d2e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42d2e8: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x42d2e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x42d2ec: 0xa3a30011  sb          $v1, 0x11($sp)
    ctx->pc = 0x42d2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x42d2f0: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x42d2f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x42d2f4: 0x0  nop
    ctx->pc = 0x42d2f4u;
    // NOP
label_42d2f8:
    // 0x42d2f8: 0x26340001  addiu       $s4, $s1, 0x1
    ctx->pc = 0x42d2f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x42d2fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42d2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d300: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x42D300u;
    SET_GPR_U32(ctx, 31, 0x42D308u);
    ctx->pc = 0x42D304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D300u;
    // 0x42d304: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x42D300u, 0x42D308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D308u;
label_42d308:
    // 0x42d308: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x42d308u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d30c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42d30cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d310: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x42D310u;
    SET_GPR_U32(ctx, 31, 0x42D318u);
    ctx->pc = 0x42D314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D310u;
    // 0x42d314: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x42D310u, 0x42D318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D318u;
label_42d318:
    // 0x42d318: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42d318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d31c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42d31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d320: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x42d320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d324: 0xc1685e2  jal         func_5A1788
    ctx->pc = 0x42D324u;
    SET_GPR_U32(ctx, 31, 0x42D32Cu);
    ctx->pc = 0x42D328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D324u;
    // 0x42d328: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1788u, 0x42D324u, 0x42D32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D32Cu;
label_42d32c:
    // 0x42d32c: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x42d32cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_42d330:
    // 0x42d330: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42D330u;
    SET_GPR_U32(ctx, 31, 0x42D338u);
    ctx->pc = 0x42D334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D330u;
    // 0x42d334: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42D330u, 0x42D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D338u;
label_42d338:
    // 0x42d338: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x42d338u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x42d33c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42d33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d340: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x42d340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42d344: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x42d344u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d348: 0x0  nop
    ctx->pc = 0x42d348u;
    // NOP
    // 0x42d34c: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x42D34Cu;
    {
        const bool branch_taken_0x42d34c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D34Cu;
        // 0x42d350: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d34c) {
            ctx->pc = 0x42D388u;
            goto label_42d388;
        }
    }
    ctx->pc = 0x42D354u;
    // 0x42d354: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x42d354u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d358: 0x0  nop
    ctx->pc = 0x42d358u;
    // NOP
    // 0x42d35c: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x42D35Cu;
    {
        const bool branch_taken_0x42d35c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42d35c) {
            ctx->pc = 0x42D388u;
            goto label_42d388;
        }
    }
    ctx->pc = 0x42D364u;
    // 0x42d364: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x42d364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42d368: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x42d368u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d36c: 0x0  nop
    ctx->pc = 0x42d36cu;
    // NOP
    // 0x42d370: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x42D370u;
    {
        const bool branch_taken_0x42d370 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42d370) {
            ctx->pc = 0x42D388u;
            goto label_42d388;
        }
    }
    ctx->pc = 0x42D378u;
    // 0x42d378: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x42d378u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d37c: 0x0  nop
    ctx->pc = 0x42d37cu;
    // NOP
    // 0x42d380: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x42D380u;
    {
        const bool branch_taken_0x42d380 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42d380) {
            ctx->pc = 0x42D384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42D380u;
            // 0x42d384: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42D3A0u;
            goto label_42d3a0;
        }
    }
    ctx->pc = 0x42D388u;
label_42d388:
    // 0x42d388: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42D388u;
    SET_GPR_U32(ctx, 31, 0x42D390u);
    ctx->pc = 0x42D38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D388u;
    // 0x42d38c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42D388u, 0x42D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D390u;
label_42d390:
    // 0x42d390: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42d390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d394: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x42D394u;
    SET_GPR_U32(ctx, 31, 0x42D39Cu);
    ctx->pc = 0x42D398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D394u;
    // 0x42d398: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x42D394u, 0x42D39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D39Cu;
label_42d39c:
    // 0x42d39c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x42d39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_42d3a0:
    // 0x42d3a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x42d3a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d3a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42d3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d3a8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x42d3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x42d3ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42D3ACu;
    {
        const bool branch_taken_0x42d3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42D3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D3ACu;
        // 0x42d3b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d3ac) {
            ctx->pc = 0x42D3BCu;
            goto label_42d3bc;
        }
    }
    ctx->pc = 0x42D3B4u;
    // 0x42d3b4: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x42D3B4u;
    SET_GPR_U32(ctx, 31, 0x42D3BCu);
    ctx->pc = 0x42D3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D3B4u;
    // 0x42d3b8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x42D3B4u, 0x42D3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D3BCu;
label_42d3bc:
    // 0x42d3bc: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x42d3bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42d3c0: 0x5440ffdb  bnel        $v0, $zero, . + 4 + (-0x25 << 2)
    ctx->pc = 0x42D3C0u;
    {
        const bool branch_taken_0x42d3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42d3c0) {
            ctx->pc = 0x42D3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42D3C0u;
            // 0x42d3c4: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x42D330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42d330;
        }
    }
    ctx->pc = 0x42D3C8u;
    // 0x42d3c8: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x42d3c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d3cc: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x42d3ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x42d3d0: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x42D3D0u;
    {
        const bool branch_taken_0x42d3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D3D0u;
        // 0x42d3d4: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d3d0) {
            ctx->pc = 0x42D2F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42d2f8;
        }
    }
    ctx->pc = 0x42D3D8u;
    // 0x42d3d8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x42d3d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42d3dc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x42d3dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42d3e0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x42d3e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42d3e4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x42d3e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42d3e8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x42d3e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42d3ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x42d3ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42d3f0: 0xc7b70098  lwc1        $f23, 0x98($sp)
    ctx->pc = 0x42d3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x42d3f4: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x42d3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x42d3f8: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x42d3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x42d3fc: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x42d3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42d400: 0x3e00008  jr          $ra
    ctx->pc = 0x42D400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D400u;
        // 0x42d404: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D408u;
    // 0x42d408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42d408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42d40c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42d40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42d410: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x42D410u;
    SET_GPR_U32(ctx, 31, 0x42D418u);
    ctx->pc = 0x42D414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D410u;
    // 0x42d414: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x42D410u, 0x42D418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D418u;
label_42d418:
    // 0x42d418: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42D418u;
    SET_GPR_U32(ctx, 31, 0x42D420u);
    ctx->pc = 0x42D41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D418u;
    // 0x42d41c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42D418u, 0x42D420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D420u;
label_42d420:
    // 0x42d420: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42D420u;
    SET_GPR_U32(ctx, 31, 0x42D428u);
    ctx->pc = 0x42D424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D420u;
    // 0x42d424: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42D420u, 0x42D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D428u;
label_42d428:
    // 0x42d428: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x42D428u;
    SET_GPR_U32(ctx, 31, 0x42D430u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x42D428u, 0x42D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D430u;
label_42d430:
    // 0x42d430: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x42D430u;
    SET_GPR_U32(ctx, 31, 0x42D438u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x42D430u, 0x42D438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D438u;
label_42d438:
    // 0x42d438: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42D438u;
    SET_GPR_U32(ctx, 31, 0x42D440u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42D438u, 0x42D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D440u;
label_42d440:
    // 0x42d440: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x42d440u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d444: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x42d444u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d448: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42d448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d44c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x42d44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42d450: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x42D450u;
    SET_GPR_U32(ctx, 31, 0x42D458u);
    ctx->pc = 0x42D454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D450u;
    // 0x42d454: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x42D450u, 0x42D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D458u;
label_42d458:
    // 0x42d458: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42D458u;
    SET_GPR_U32(ctx, 31, 0x42D460u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42D458u, 0x42D460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D460u;
label_42d460:
    // 0x42d460: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42d460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d464: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x42d464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x42d468: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x42D468u;
    SET_GPR_U32(ctx, 31, 0x42D470u);
    ctx->pc = 0x42D46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D468u;
    // 0x42d46c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x42D468u, 0x42D470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D470u;
label_42d470:
    // 0x42d470: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42d470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d474: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x42D474u;
    SET_GPR_U32(ctx, 31, 0x42D47Cu);
    ctx->pc = 0x42D478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D474u;
    // 0x42d478: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x42D474u, 0x42D47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D47Cu;
label_42d47c:
    // 0x42d47c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42d47cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42d480: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x42d480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42d484: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x42D484u;
    SET_GPR_U32(ctx, 31, 0x42D48Cu);
    ctx->pc = 0x42D488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D484u;
    // 0x42d488: 0x24a5e298  addiu       $a1, $a1, -0x1D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x42D484u, 0x42D48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D48Cu;
label_42d48c:
    // 0x42d48c: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x42d48cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x42d490: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x42D490u;
    SET_GPR_U32(ctx, 31, 0x42D498u);
    ctx->pc = 0x42D494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D490u;
    // 0x42d494: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x42D490u, 0x42D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D498u;
label_42d498:
    // 0x42d498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42d498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42d49c: 0x3e00008  jr          $ra
    ctx->pc = 0x42D49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D49Cu;
        // 0x42d4a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D4A4u;
    // 0x42d4a4: 0x0  nop
    ctx->pc = 0x42d4a4u;
    // NOP
    // 0x42d4a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42d4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42d4ac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x42d4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x42d4b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42d4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42d4b4: 0xc10f620  jal         func_43D880
    ctx->pc = 0x42D4B4u;
    SET_GPR_U32(ctx, 31, 0x42D4BCu);
    ctx->pc = 0x42D4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D4B4u;
    // 0x42d4b8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x42D4B4u, 0x42D4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D4BCu;
label_42d4bc:
    // 0x42d4bc: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42D4BCu;
    SET_GPR_U32(ctx, 31, 0x42D4C4u);
    ctx->pc = 0x42D4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D4BCu;
    // 0x42d4c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42D4BCu, 0x42D4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D4C4u;
label_42d4c4:
    // 0x42d4c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x42d4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x42d4c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42d4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42d4cc: 0x24428000  addiu       $v0, $v0, -0x8000
    ctx->pc = 0x42d4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934528));
    // 0x42d4d0: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x42d4d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x888003u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x888003u, _value); } while (0);
    // 0x42d4d4: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x42d4d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x888001u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x888001u, _value); } while (0);
    // 0x42d4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x42D4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D4D8u;
        // 0x42d4dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D4E0u;
    // 0x42d4e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42d4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42d4e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42d4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42d4e8: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x42D4E8u;
    SET_GPR_U32(ctx, 31, 0x42D4F0u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x42D4E8u, 0x42D4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D4F0u;
label_42d4f0:
    // 0x42d4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42d4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42d4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x42D4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D4F4u;
        // 0x42d4f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D4FCu;
    // 0x42d4fc: 0x0  nop
    ctx->pc = 0x42d4fcu;
    // NOP
    // 0x42d500: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x42d500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42d504: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x42d504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x42d508: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x42d508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x42d50c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x42d50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x42d510: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x42d510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x42d514: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42d514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42d518: 0x24468008  addiu       $a2, $v0, -0x7FF8
    ctx->pc = 0x42d518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934536));
    // 0x42d51c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x42d51cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x42d520: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x42d520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x42d524: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x42d524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42d528: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x42d528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42d52c: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x42d52cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42d530: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x42D530u;
    SET_GPR_U32(ctx, 31, 0x42D538u);
    ctx->pc = 0x42D534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D530u;
    // 0x42d534: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x42D530u, 0x42D538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D538u;
label_42d538:
    // 0x42d538: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x42D538u;
    SET_GPR_U32(ctx, 31, 0x42D540u);
    ctx->pc = 0x42D53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D538u;
    // 0x42d53c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x42D538u, 0x42D540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D540u;
label_42d540:
    // 0x42d540: 0x3c01c212  lui         $at, 0xC212
    ctx->pc = 0x42d540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49682 << 16));
    // 0x42d544: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x42d544u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x42d548: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42d548u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42d54c: 0x3c014212  lui         $at, 0x4212
    ctx->pc = 0x42d54cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16914 << 16));
    // 0x42d550: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x42d550u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x42d554: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x42d554u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x42d558: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x42d558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x42d55c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x42d55cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x42d560: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42d560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x42d564: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x42d564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x42d568: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x42D568u;
    SET_GPR_U32(ctx, 31, 0x42D570u);
    ctx->pc = 0x42D56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D568u;
    // 0x42d56c: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x42D568u, 0x42D570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D570u;
label_42d570:
    // 0x42d570: 0xc10b3d2  jal         func_42CF48
    ctx->pc = 0x42D570u;
    SET_GPR_U32(ctx, 31, 0x42D578u);
    ctx->pc = 0x42CF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42CF48u, 0x42D570u, 0x42D578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D578u;
label_42d578:
    // 0x42d578: 0xc10b3f8  jal         func_42CFE0
    ctx->pc = 0x42D578u;
    SET_GPR_U32(ctx, 31, 0x42D580u);
    ctx->pc = 0x42CFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42CFE0u, 0x42D578u, 0x42D580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D580u;
label_42d580:
    // 0x42d580: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x42D580u;
    {
        const bool branch_taken_0x42d580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D580u;
        // 0x42d584: 0x2a02000b  slti        $v0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d580) {
            ctx->pc = 0x42D58Cu;
            goto label_42d58c;
        }
    }
    ctx->pc = 0x42D588u;
label_42d588:
    // 0x42d588: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42d588u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
label_42d58c:
    // 0x42d58c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42D58Cu;
    {
        const bool branch_taken_0x42d58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42D590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D58Cu;
        // 0x42d590: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d58c) {
            ctx->pc = 0x42D5ACu;
            goto label_42d5ac;
        }
    }
    ctx->pc = 0x42D594u;
    // 0x42d594: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42D594u;
    SET_GPR_U32(ctx, 31, 0x42D59Cu);
    ctx->pc = 0x42D598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D594u;
    // 0x42d598: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42D594u, 0x42D59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D59Cu;
label_42d59c:
    // 0x42d59c: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x42d59cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x42d5a0: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x42d5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x42d5a4: 0x5462fff8  bnel        $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x42D5A4u;
    {
        const bool branch_taken_0x42d5a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x42d5a4) {
            ctx->pc = 0x42D5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42D5A4u;
            // 0x42d5a8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42D588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42d588;
        }
    }
    ctx->pc = 0x42D5ACu;
label_42d5ac:
    // 0x42d5ac: 0x26518000  addiu       $s1, $s2, -0x8000
    ctx->pc = 0x42d5acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934528));
    // 0x42d5b0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x42d5b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x42d5b4: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x42d5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x42d5b8: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x42D5B8u;
    SET_GPR_U32(ctx, 31, 0x42D5C0u);
    ctx->pc = 0x42D5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D5B8u;
    // 0x42d5bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x42D5B8u, 0x42D5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D5C0u;
label_42d5c0:
    // 0x42d5c0: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x42d5c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x42d5c4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x42D5C4u;
    {
        const bool branch_taken_0x42d5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42d5c4) {
            ctx->pc = 0x42D5C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42D5C4u;
            // 0x42d5c8: 0xa2408000  sb          $zero, -0x8000($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 4294934528), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42D5E8u;
            goto label_42d5e8;
        }
    }
    ctx->pc = 0x42D5CCu;
    // 0x42d5cc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42D5CCu;
    SET_GPR_U32(ctx, 31, 0x42D5D4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42D5CCu, 0x42D5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D5D4u;
label_42d5d4:
    // 0x42d5d4: 0xc151454  jal         func_545150
    ctx->pc = 0x42D5D4u;
    SET_GPR_U32(ctx, 31, 0x42D5DCu);
    ctx->pc = 0x42D5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D5D4u;
    // 0x42d5d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x42D5D4u, 0x42D5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D5DCu;
label_42d5dc:
    // 0x42d5dc: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x42D5DCu;
    SET_GPR_U32(ctx, 31, 0x42D5E4u);
    ctx->pc = 0x42D5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D5DCu;
    // 0x42d5e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x42D5DCu, 0x42D5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D5E4u;
label_42d5e4:
    // 0x42d5e4: 0xa2408000  sb          $zero, -0x8000($s2)
    ctx->pc = 0x42d5e4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4294934528), (uint8_t)GPR_U32(ctx, 0));
label_42d5e8:
    // 0x42d5e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x42d5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d5ec: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x42d5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x42d5f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42d5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d5f4: 0xa2200002  sb          $zero, 0x2($s1)
    ctx->pc = 0x42d5f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x42d5f8: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x42D5F8u;
    SET_GPR_U32(ctx, 31, 0x42D600u);
    ctx->pc = 0x42D5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D5F8u;
    // 0x42d5fc: 0xae200018  sw          $zero, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x42D5F8u, 0x42D600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D600u;
label_42d600:
    // 0x42d600: 0xc13b5e8  jal         func_4ED7A0
    ctx->pc = 0x42D600u;
    SET_GPR_U32(ctx, 31, 0x42D608u);
    ctx->pc = 0x42D604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D600u;
    // 0x42d604: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ED7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ED7A0u, 0x42D600u, 0x42D608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D608u;
label_42d608:
    // 0x42d608: 0xc14b026  jal         func_52C098
    ctx->pc = 0x42D608u;
    SET_GPR_U32(ctx, 31, 0x42D610u);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x42D608u, 0x42D610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D610u;
label_42d610:
    // 0x42d610: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42D610u;
    SET_GPR_U32(ctx, 31, 0x42D618u);
    ctx->pc = 0x42D614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D610u;
    // 0x42d614: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42D610u, 0x42D618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D618u;
label_42d618:
    // 0x42d618: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x42d618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42d61c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x42d61cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42d620: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x42d620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42d624: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42d624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42d628: 0x3e00008  jr          $ra
    ctx->pc = 0x42D628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D628u;
        // 0x42d62c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D630u;
    // 0x42d630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42d630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42d634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42d634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42d638: 0xc18726a  jal         func_61C9A8
    ctx->pc = 0x42D638u;
    SET_GPR_U32(ctx, 31, 0x42D640u);
    ctx->pc = 0x61C9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C9A8u, 0x42D638u, 0x42D640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D640u;
label_42d640:
    // 0x42d640: 0xc18791c  jal         func_61E470
    ctx->pc = 0x42D640u;
    SET_GPR_U32(ctx, 31, 0x42D648u);
    ctx->pc = 0x61E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E470u, 0x42D640u, 0x42D648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D648u;
label_42d648:
    // 0x42d648: 0xc187734  jal         func_61DCD0
    ctx->pc = 0x42D648u;
    SET_GPR_U32(ctx, 31, 0x42D650u);
    ctx->pc = 0x42D64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D648u;
    // 0x42d64c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DCD0u, 0x42D648u, 0x42D650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D650u;
label_42d650:
    // 0x42d650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42d650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42d654: 0x3e00008  jr          $ra
    ctx->pc = 0x42D654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D654u;
        // 0x42d658: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D65Cu;
    // 0x42d65c: 0x0  nop
    ctx->pc = 0x42d65cu;
    // NOP
    // 0x42d660: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x42d660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x42d664: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x42d664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x42d668: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42d668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42d66c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42d66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42d670: 0x24708000  addiu       $s0, $v1, -0x8000
    ctx->pc = 0x42d670u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934528));
    // 0x42d674: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x42d674u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x42d678: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x42d678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d67c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42d67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42d680: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x42d680u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x888003u));
    // 0x42d684: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x42D684u;
    {
        const bool branch_taken_0x42d684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D684u;
        // 0x42d688: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d684) {
            ctx->pc = 0x42D6D4u;
            goto label_42d6d4;
        }
    }
    ctx->pc = 0x42D68Cu;
    // 0x42d68c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42D68Cu;
    SET_GPR_U32(ctx, 31, 0x42D694u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42D68Cu, 0x42D694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D694u;
label_42d694:
    // 0x42d694: 0xc151454  jal         func_545150
    ctx->pc = 0x42D694u;
    SET_GPR_U32(ctx, 31, 0x42D69Cu);
    ctx->pc = 0x42D698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D694u;
    // 0x42d698: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x42D694u, 0x42D69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D69Cu;
label_42d69c:
    // 0x42d69c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x42d69cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x42d6a0: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x42d6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x42d6a4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x42d6a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x42d6a8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x42D6A8u;
    {
        const bool branch_taken_0x42d6a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x42D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D6A8u;
        // 0x42d6ac: 0x26238000  addiu       $v1, $s1, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294934528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d6a8) {
            ctx->pc = 0x42D6D8u;
            goto label_42d6d8;
        }
    }
    ctx->pc = 0x42D6B0u;
    // 0x42d6b0: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x42D6B0u;
    SET_GPR_U32(ctx, 31, 0x42D6B8u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x42D6B0u, 0x42D6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D6B8u;
label_42d6b8:
    // 0x42d6b8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x42d6b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x42d6bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x42D6BCu;
    {
        const bool branch_taken_0x42d6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D6BCu;
        // 0x42d6c0: 0x26238000  addiu       $v1, $s1, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294934528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d6bc) {
            ctx->pc = 0x42D6D8u;
            goto label_42d6d8;
        }
    }
    ctx->pc = 0x42D6C4u;
    // 0x42d6c4: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42D6C4u;
    SET_GPR_U32(ctx, 31, 0x42D6CCu);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42D6C4u, 0x42D6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D6CCu;
label_42d6cc:
    // 0x42d6cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42d6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d6d0: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x42d6d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_42d6d4:
    // 0x42d6d4: 0x26238000  addiu       $v1, $s1, -0x8000
    ctx->pc = 0x42d6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294934528));
label_42d6d8:
    // 0x42d6d8: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x42d6d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x42d6dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42d6dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42d6e0: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x42d6e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42d6e4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x42d6e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x42d6e8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42d6e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d6ec: 0x0  nop
    ctx->pc = 0x42d6ecu;
    // NOP
    // 0x42d6f0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x42D6F0u;
    {
        const bool branch_taken_0x42d6f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42D6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D6F0u;
        // 0x42d6f4: 0xe4600010  swc1        $f0, 0x10($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d6f0) {
            ctx->pc = 0x42D700u;
            goto label_42d700;
        }
    }
    ctx->pc = 0x42D6F8u;
    // 0x42d6f8: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x42D6F8u;
    SET_GPR_U32(ctx, 31, 0x42D700u);
    ctx->pc = 0x42D6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D6F8u;
    // 0x42d6fc: 0xac600010  sw          $zero, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x42D6F8u, 0x42D700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D700u;
label_42d700:
    // 0x42d700: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42d700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42d704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42d704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42d708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42d708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42d70c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x42d70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42d710: 0x3e00008  jr          $ra
    ctx->pc = 0x42D710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D710u;
        // 0x42d714: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D718u;
    // 0x42d718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42d718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42d71c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42d71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42d720: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x42D720u;
    SET_GPR_U32(ctx, 31, 0x42D728u);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x42D720u, 0x42D728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D728u;
label_42d728:
    // 0x42d728: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x42d728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d72c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x42d72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x42d730: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x42D730u;
    SET_GPR_U32(ctx, 31, 0x42D738u);
    ctx->pc = 0x42D734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D730u;
    // 0x42d734: 0xa0438003  sb          $v1, -0x7FFD($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294934531), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x42D730u, 0x42D738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D738u;
label_42d738:
    // 0x42d738: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42d738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d73c: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x42D73Cu;
    SET_GPR_U32(ctx, 31, 0x42D744u);
    ctx->pc = 0x42D740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D73Cu;
    // 0x42d740: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x42D73Cu, 0x42D744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D744u;
label_42d744:
    // 0x42d744: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x42D744u;
    SET_GPR_U32(ctx, 31, 0x42D74Cu);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x42D744u, 0x42D74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D74Cu;
label_42d74c:
    // 0x42d74c: 0xc183542  jal         func_60D508
    ctx->pc = 0x42D74Cu;
    SET_GPR_U32(ctx, 31, 0x42D754u);
    ctx->pc = 0x60D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D508u, 0x42D74Cu, 0x42D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D754u;
label_42d754:
    // 0x42d754: 0xc10b498  jal         func_42D260
    ctx->pc = 0x42D754u;
    SET_GPR_U32(ctx, 31, 0x42D75Cu);
    ctx->pc = 0x42D260u;
    goto label_42d260;
    ctx->pc = 0x42D75Cu;
label_42d75c:
    // 0x42d75c: 0xc181590  jal         func_605640
    ctx->pc = 0x42D75Cu;
    SET_GPR_U32(ctx, 31, 0x42D764u);
    ctx->pc = 0x605640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605640u, 0x42D75Cu, 0x42D764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D764u;
label_42d764:
    // 0x42d764: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x42D764u;
    SET_GPR_U32(ctx, 31, 0x42D76Cu);
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x42D764u, 0x42D76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D76Cu;
label_42d76c:
    // 0x42d76c: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x42D76Cu;
    SET_GPR_U32(ctx, 31, 0x42D774u);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x42D76Cu, 0x42D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D774u;
label_42d774:
    // 0x42d774: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42D774u;
    SET_GPR_U32(ctx, 31, 0x42D77Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42D774u, 0x42D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D77Cu;
label_42d77c:
    // 0x42d77c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x42D77Cu;
    SET_GPR_U32(ctx, 31, 0x42D784u);
    ctx->pc = 0x42D780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D77Cu;
    // 0x42d780: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x42D77Cu, 0x42D784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D784u;
label_42d784:
    // 0x42d784: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x42D784u;
    SET_GPR_U32(ctx, 31, 0x42D78Cu);
    ctx->pc = 0x42D788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D784u;
    // 0x42d788: 0x8c4401e0  lw          $a0, 0x1E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x42D784u, 0x42D78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D78Cu;
label_42d78c:
    // 0x42d78c: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x42d78cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x42d790: 0xc15da80  jal         func_576A00
    ctx->pc = 0x42D790u;
    SET_GPR_U32(ctx, 31, 0x42D798u);
    ctx->pc = 0x42D794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D790u;
    // 0x42d794: 0x2484ce80  addiu       $a0, $a0, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A00u, 0x42D790u, 0x42D798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D798u;
label_42d798:
    // 0x42d798: 0xc187234  jal         func_61C8D0
    ctx->pc = 0x42D798u;
    SET_GPR_U32(ctx, 31, 0x42D7A0u);
    ctx->pc = 0x61C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C8D0u, 0x42D798u, 0x42D7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D7A0u;
label_42d7a0:
    // 0x42d7a0: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x42D7A0u;
    SET_GPR_U32(ctx, 31, 0x42D7A8u);
    ctx->pc = 0x42D7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D7A0u;
    // 0x42d7a4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x42D7A0u, 0x42D7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D7A8u;
label_42d7a8:
    // 0x42d7a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x42d7a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d7ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42d7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d7b0: 0xc148c42  jal         func_523108
    ctx->pc = 0x42D7B0u;
    SET_GPR_U32(ctx, 31, 0x42D7B8u);
    ctx->pc = 0x42D7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D7B0u;
    // 0x42d7b4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x42D7B0u, 0x42D7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D7B8u;
label_42d7b8:
    // 0x42d7b8: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x42D7B8u;
    SET_GPR_U32(ctx, 31, 0x42D7C0u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x42D7B8u, 0x42D7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D7C0u;
label_42d7c0:
    // 0x42d7c0: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42D7C0u;
    {
        const bool branch_taken_0x42d7c0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42d7c0) {
            ctx->pc = 0x42D7D0u;
            goto label_42d7d0;
        }
    }
    ctx->pc = 0x42D7C8u;
    // 0x42d7c8: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x42D7C8u;
    SET_GPR_U32(ctx, 31, 0x42D7D0u);
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x42D7C8u, 0x42D7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D7D0u;
label_42d7d0:
    // 0x42d7d0: 0xc1a04c8  jal         func_681320
    ctx->pc = 0x42D7D0u;
    SET_GPR_U32(ctx, 31, 0x42D7D8u);
    ctx->pc = 0x681320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681320u, 0x42D7D0u, 0x42D7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D7D8u;
label_42d7d8:
    // 0x42d7d8: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x42D7D8u;
    SET_GPR_U32(ctx, 31, 0x42D7E0u);
    ctx->pc = 0x42D7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D7D8u;
    // 0x42d7dc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x42D7D8u, 0x42D7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D7E0u;
label_42d7e0:
    // 0x42d7e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42d7e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42d7e4: 0x3e00008  jr          $ra
    ctx->pc = 0x42D7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D7E4u;
        // 0x42d7e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D7ECu;
    // 0x42d7ec: 0x0  nop
    ctx->pc = 0x42d7ecu;
    // NOP
    // 0x42d7f0: 0x3e00008  jr          $ra
    ctx->pc = 0x42D7F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D7F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D7F8u;
    // 0x42d7f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x42d7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x42d7fc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x42d7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x42d800: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x42d800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x42d804: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x42d804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x42d808: 0x24718000  addiu       $s1, $v1, -0x8000
    ctx->pc = 0x42d808u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934528));
    // 0x42d80c: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x42d80cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x42d810: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x42d810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d814: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x42d814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x42d818: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x42d818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x42d81c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x42d81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x42d820: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42d820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42d824: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x42d824u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x42d828: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x42d828u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x42d82c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x42d82cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x888002u));
    // 0x42d830: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x42D830u;
    {
        const bool branch_taken_0x42d830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D830u;
        // 0x42d834: 0x46006586  mov.s       $f22, $f12 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d830) {
            ctx->pc = 0x42D9B4u;
            goto label_42d9b4;
        }
    }
    ctx->pc = 0x42D838u;
    // 0x42d838: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42D838u;
    SET_GPR_U32(ctx, 31, 0x42D840u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42D838u, 0x42D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D840u;
label_42d840:
    // 0x42d840: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42d840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d844: 0xc14750a  jal         func_51D428
    ctx->pc = 0x42D844u;
    SET_GPR_U32(ctx, 31, 0x42D84Cu);
    ctx->pc = 0x42D848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D844u;
    // 0x42d848: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x42D844u, 0x42D84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D84Cu;
label_42d84c:
    // 0x42d84c: 0xc147480  jal         func_51D200
    ctx->pc = 0x42D84Cu;
    SET_GPR_U32(ctx, 31, 0x42D854u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42D84Cu, 0x42D854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D854u;
label_42d854:
    // 0x42d854: 0x96250004  lhu         $a1, 0x4($s1)
    ctx->pc = 0x42d854u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x42d858: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42d858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d85c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42D85Cu;
    SET_GPR_U32(ctx, 31, 0x42D864u);
    ctx->pc = 0x42D860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D85Cu;
    // 0x42d860: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42D85Cu, 0x42D864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D864u;
label_42d864:
    // 0x42d864: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x42D864u;
    {
        const bool branch_taken_0x42d864 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x42D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D864u;
        // 0x42d868: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d864) {
            ctx->pc = 0x42D888u;
            goto label_42d888;
        }
    }
    ctx->pc = 0x42D86Cu;
    // 0x42d86c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d870: 0xc147480  jal         func_51D200
    ctx->pc = 0x42D870u;
    SET_GPR_U32(ctx, 31, 0x42D878u);
    ctx->pc = 0x42D874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D870u;
    // 0x42d874: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42D870u, 0x42D878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D878u;
label_42d878:
    // 0x42d878: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x42d878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42d87c: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x42d87cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x42d880: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x42D880u;
    {
        const bool branch_taken_0x42d880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D880u;
        // 0x42d884: 0xe6200014  swc1        $f0, 0x14($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d880) {
            ctx->pc = 0x42D9E4u;
            goto label_42d9e4;
        }
    }
    ctx->pc = 0x42D888u;
label_42d888:
    // 0x42d888: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x42d888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x42d88c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42d88cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42d890: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42d890u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42d894: 0x0  nop
    ctx->pc = 0x42d894u;
    // NOP
    // 0x42d898: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42d898u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d89c: 0x0  nop
    ctx->pc = 0x42d89cu;
    // NOP
    // 0x42d8a0: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x42D8A0u;
    {
        const bool branch_taken_0x42d8a0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D8A0u;
        // 0x42d8a4: 0x92428000  lbu         $v0, -0x8000($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294934528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d8a0) {
            ctx->pc = 0x42D900u;
            goto label_42d900;
        }
    }
    ctx->pc = 0x42D8A8u;
    // 0x42d8a8: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x42d8a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x42d8ac: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42d8acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42d8b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42d8b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42d8b4: 0x0  nop
    ctx->pc = 0x42d8b4u;
    // NOP
    // 0x42d8b8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42d8b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d8bc: 0x0  nop
    ctx->pc = 0x42d8bcu;
    // NOP
    // 0x42d8c0: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x42D8C0u;
    {
        const bool branch_taken_0x42d8c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D8C0u;
        // 0x42d8c4: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d8c0) {
            ctx->pc = 0x42D900u;
            goto label_42d900;
        }
    }
    ctx->pc = 0x42D8C8u;
    // 0x42d8c8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42d8c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x42d8cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42d8ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42d8d0: 0x0  nop
    ctx->pc = 0x42d8d0u;
    // NOP
    // 0x42d8d4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42d8d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d8d8: 0x0  nop
    ctx->pc = 0x42d8d8u;
    // NOP
    // 0x42d8dc: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x42D8DCu;
    {
        const bool branch_taken_0x42d8dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42d8dc) {
            ctx->pc = 0x42D900u;
            goto label_42d900;
        }
    }
    ctx->pc = 0x42D8E4u;
    // 0x42d8e4: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x42d8e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x42d8e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42d8e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42d8ec: 0x0  nop
    ctx->pc = 0x42d8ecu;
    // NOP
    // 0x42d8f0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42d8f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d8f4: 0x0  nop
    ctx->pc = 0x42d8f4u;
    // NOP
    // 0x42d8f8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x42D8F8u;
    {
        const bool branch_taken_0x42d8f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42d8f8) {
            ctx->pc = 0x42D918u;
            goto label_42d918;
        }
    }
    ctx->pc = 0x42D900u;
label_42d900:
    // 0x42d900: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x42D900u;
    {
        const bool branch_taken_0x42d900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D900u;
        // 0x42d904: 0x26438000  addiu       $v1, $s2, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d900) {
            ctx->pc = 0x42D9E4u;
            goto label_42d9e4;
        }
    }
    ctx->pc = 0x42D908u;
    // 0x42d908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42d908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d90c: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x42d90cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x42d910: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x42D910u;
    {
        const bool branch_taken_0x42d910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D910u;
        // 0x42d914: 0xa2428000  sb          $v0, -0x8000($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 4294934528), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d910) {
            ctx->pc = 0x42D9E4u;
            goto label_42d9e4;
        }
    }
    ctx->pc = 0x42D918u;
label_42d918:
    // 0x42d918: 0xc147480  jal         func_51D200
    ctx->pc = 0x42D918u;
    SET_GPR_U32(ctx, 31, 0x42D920u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42D918u, 0x42D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D920u;
label_42d920:
    // 0x42d920: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x42D920u;
    {
        const bool branch_taken_0x42d920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D920u;
        // 0x42d924: 0x92438000  lbu         $v1, -0x8000($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294934528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d920) {
            ctx->pc = 0x42D9E8u;
            goto label_42d9e8;
        }
    }
    ctx->pc = 0x42D928u;
    // 0x42d928: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42D928u;
    SET_GPR_U32(ctx, 31, 0x42D930u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42D928u, 0x42D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D930u;
label_42d930:
    // 0x42d930: 0xc1481a0  jal         func_520680
    ctx->pc = 0x42D930u;
    SET_GPR_U32(ctx, 31, 0x42D938u);
    ctx->pc = 0x42D934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D930u;
    // 0x42d934: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520680u, 0x42D930u, 0x42D938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D938u;
label_42d938:
    // 0x42d938: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x42D938u;
    {
        const bool branch_taken_0x42d938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D938u;
        // 0x42d93c: 0x92438000  lbu         $v1, -0x8000($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294934528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d938) {
            ctx->pc = 0x42D9E8u;
            goto label_42d9e8;
        }
    }
    ctx->pc = 0x42D940u;
    // 0x42d940: 0x92428000  lbu         $v0, -0x8000($s2)
    ctx->pc = 0x42d940u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294934528)));
    // 0x42d944: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x42D944u;
    {
        const bool branch_taken_0x42d944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D944u;
        // 0x42d948: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d944) {
            ctx->pc = 0x42D9ECu;
            goto label_42d9ec;
        }
    }
    ctx->pc = 0x42D94Cu;
    // 0x42d94c: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x42d94cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d950: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42d950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42d954: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x42d954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x42d958: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x42d958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x42d95c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42d95cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42d960: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42d960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d964: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x42d964u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d968: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x42d968u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d96c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42d96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_42d970:
    // 0x42d970: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42D970u;
    SET_GPR_U32(ctx, 31, 0x42D978u);
    ctx->pc = 0x42D974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D970u;
    // 0x42d974: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42D970u, 0x42D978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D978u;
label_42d978:
    // 0x42d978: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x42d978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x42d97c: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x42D97Cu;
    SET_GPR_U32(ctx, 31, 0x42D984u);
    ctx->pc = 0x42D980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D97Cu;
    // 0x42d980: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x42D97Cu, 0x42D984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D984u;
label_42d984:
    // 0x42d984: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x42d984u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d988: 0x0  nop
    ctx->pc = 0x42d988u;
    // NOP
    // 0x42d98c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x42D98Cu;
    {
        const bool branch_taken_0x42d98c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D98Cu;
        // 0x42d990: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d98c) {
            ctx->pc = 0x42D99Cu;
            goto label_42d99c;
        }
    }
    ctx->pc = 0x42D994u;
    // 0x42d994: 0xa2718000  sb          $s1, -0x8000($s3)
    ctx->pc = 0x42d994u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4294934528), (uint8_t)GPR_U32(ctx, 17));
    // 0x42d998: 0xe6940010  swc1        $f20, 0x10($s4)
    ctx->pc = 0x42d998u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
label_42d99c:
    // 0x42d99c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x42d99cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x42d9a0: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x42d9a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x42d9a4: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x42D9A4u;
    {
        const bool branch_taken_0x42d9a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D9A4u;
        // 0x42d9a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d9a4) {
            ctx->pc = 0x42D970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42d970;
        }
    }
    ctx->pc = 0x42D9ACu;
    // 0x42d9ac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x42D9ACu;
    {
        const bool branch_taken_0x42d9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D9ACu;
        // 0x42d9b0: 0x92438000  lbu         $v1, -0x8000($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294934528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d9ac) {
            ctx->pc = 0x42D9E8u;
            goto label_42d9e8;
        }
    }
    ctx->pc = 0x42D9B4u;
label_42d9b4:
    // 0x42d9b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42D9B4u;
    SET_GPR_U32(ctx, 31, 0x42D9BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42D9B4u, 0x42D9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D9BCu;
label_42d9bc:
    // 0x42d9bc: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x42D9BCu;
    SET_GPR_U32(ctx, 31, 0x42D9C4u);
    ctx->pc = 0x42D9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D9BCu;
    // 0x42d9c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x42D9BCu, 0x42D9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D9C4u;
label_42d9c4:
    // 0x42d9c4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42D9C4u;
    {
        const bool branch_taken_0x42d9c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x42d9c4) {
            ctx->pc = 0x42D9DCu;
            goto label_42d9dc;
        }
    }
    ctx->pc = 0x42D9CCu;
    // 0x42d9cc: 0xc10b368  jal         func_42CDA0
    ctx->pc = 0x42D9CCu;
    SET_GPR_U32(ctx, 31, 0x42D9D4u);
    ctx->pc = 0x42CDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42CDA0u, 0x42D9CCu, 0x42D9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D9D4u;
label_42d9d4:
    // 0x42d9d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42D9D4u;
    {
        const bool branch_taken_0x42d9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42D9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D9D4u;
        // 0x42d9d8: 0x92438000  lbu         $v1, -0x8000($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294934528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d9d4) {
            ctx->pc = 0x42D9E8u;
            goto label_42d9e8;
        }
    }
    ctx->pc = 0x42D9DCu;
label_42d9dc:
    // 0x42d9dc: 0xc10b352  jal         func_42CD48
    ctx->pc = 0x42D9DCu;
    SET_GPR_U32(ctx, 31, 0x42D9E4u);
    ctx->pc = 0x42CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42CD48u, 0x42D9DCu, 0x42D9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D9E4u;
label_42d9e4:
    // 0x42d9e4: 0x92438000  lbu         $v1, -0x8000($s2)
    ctx->pc = 0x42d9e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294934528)));
label_42d9e8:
    // 0x42d9e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42d9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_42d9ec:
    // 0x42d9ec: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x42D9ECu;
    {
        const bool branch_taken_0x42d9ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x42D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D9ECu;
        // 0x42d9f0: 0x26448000  addiu       $a0, $s2, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d9ec) {
            ctx->pc = 0x42DA68u;
            goto label_42da68;
        }
    }
    ctx->pc = 0x42D9F4u;
    // 0x42d9f4: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x42d9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42d9f8: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x42d9f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x42d9fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42d9fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42da00: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x42da00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
    // 0x42da04: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42da04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42da08: 0x0  nop
    ctx->pc = 0x42da08u;
    // NOP
    // 0x42da0c: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x42DA0Cu;
    {
        const bool branch_taken_0x42da0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DA0Cu;
        // 0x42da10: 0xe4800010  swc1        $f0, 0x10($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42da0c) {
            ctx->pc = 0x42DA68u;
            goto label_42da68;
        }
    }
    ctx->pc = 0x42DA14u;
    // 0x42da14: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x42DA14u;
    SET_GPR_U32(ctx, 31, 0x42DA1Cu);
    ctx->pc = 0x42DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DA14u;
    // 0x42da18: 0xac800010  sw          $zero, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x42DA14u, 0x42DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DA1Cu;
label_42da1c:
    // 0x42da1c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42DA1Cu;
    {
        const bool branch_taken_0x42da1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42da1c) {
            ctx->pc = 0x42DA34u;
            goto label_42da34;
        }
    }
    ctx->pc = 0x42DA24u;
    // 0x42da24: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x42DA24u;
    SET_GPR_U32(ctx, 31, 0x42DA2Cu);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x42DA24u, 0x42DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DA2Cu;
label_42da2c:
    // 0x42da2c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x42DA2Cu;
    {
        const bool branch_taken_0x42da2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42da2c) {
            ctx->pc = 0x42DA68u;
            goto label_42da68;
        }
    }
    ctx->pc = 0x42DA34u;
label_42da34:
    // 0x42da34: 0xc147480  jal         func_51D200
    ctx->pc = 0x42DA34u;
    SET_GPR_U32(ctx, 31, 0x42DA3Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42DA34u, 0x42DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DA3Cu;
label_42da3c:
    // 0x42da3c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42DA3Cu;
    {
        const bool branch_taken_0x42da3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42da3c) {
            ctx->pc = 0x42DA5Cu;
            goto label_42da5c;
        }
    }
    ctx->pc = 0x42DA44u;
    // 0x42da44: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42DA44u;
    SET_GPR_U32(ctx, 31, 0x42DA4Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42DA44u, 0x42DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DA4Cu;
label_42da4c:
    // 0x42da4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42da4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42da50: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x42da50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x42da54: 0xc147406  jal         func_51D018
    ctx->pc = 0x42DA54u;
    SET_GPR_U32(ctx, 31, 0x42DA5Cu);
    ctx->pc = 0x42DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DA54u;
    // 0x42da58: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x42DA54u, 0x42DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DA5Cu;
label_42da5c:
    // 0x42da5c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42da5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42da60: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42DA60u;
    SET_GPR_U32(ctx, 31, 0x42DA68u);
    ctx->pc = 0x42DA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DA60u;
    // 0x42da64: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42DA60u, 0x42DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DA68u;
label_42da68:
    // 0x42da68: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x42DA68u;
    SET_GPR_U32(ctx, 31, 0x42DA70u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x42DA68u, 0x42DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DA70u;
label_42da70:
    // 0x42da70: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x42da70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42da74: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x42da74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42da78: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x42da78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42da7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x42da7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42da80: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x42da80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42da84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42da84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42da88: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x42da88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x42da8c: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x42da8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x42da90: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x42da90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42da94: 0x3e00008  jr          $ra
    ctx->pc = 0x42DA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DA94u;
        // 0x42da98: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DA9Cu;
    // 0x42da9c: 0x0  nop
    ctx->pc = 0x42da9cu;
    // NOP
    // 0x42daa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x42daa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42daa4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42daa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42daa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42daa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42daac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42daacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42dab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42dab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42dab4: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42DAB4u;
    SET_GPR_U32(ctx, 31, 0x42DABCu);
    ctx->pc = 0x42DAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DAB4u;
    // 0x42dab8: 0x24110015  addiu       $s1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42DAB4u, 0x42DABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DABCu;
label_42dabc:
    // 0x42dabc: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x42DABCu;
    SET_GPR_U32(ctx, 31, 0x42DAC4u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x42DABCu, 0x42DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DAC4u;
label_42dac4:
    // 0x42dac4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42DAC4u;
    SET_GPR_U32(ctx, 31, 0x42DACCu);
    ctx->pc = 0x42DAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DAC4u;
    // 0x42dac8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42DAC4u, 0x42DACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DACCu;
label_42dacc:
    // 0x42dacc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42daccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_42dad0:
    // 0x42dad0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42DAD0u;
    SET_GPR_U32(ctx, 31, 0x42DAD8u);
    ctx->pc = 0x42DAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DAD0u;
    // 0x42dad4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42DAD0u, 0x42DAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DAD8u;
label_42dad8:
    // 0x42dad8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42dad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42dadc: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x42dadcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x42dae0: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x42DAE0u;
    {
        const bool branch_taken_0x42dae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x42DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DAE0u;
        // 0x42dae4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42dae0) {
            ctx->pc = 0x42DAF0u;
            goto label_42daf0;
        }
    }
    ctx->pc = 0x42DAE8u;
    // 0x42dae8: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x42DAE8u;
    SET_GPR_U32(ctx, 31, 0x42DAF0u);
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x42DAE8u, 0x42DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DAF0u;
label_42daf0:
    // 0x42daf0: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42daf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42daf4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x42DAF4u;
    {
        const bool branch_taken_0x42daf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42DAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DAF4u;
        // 0x42daf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42daf4) {
            ctx->pc = 0x42DAD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42dad0;
        }
    }
    ctx->pc = 0x42DAFCu;
    // 0x42dafc: 0xc13b5e8  jal         func_4ED7A0
    ctx->pc = 0x42DAFCu;
    SET_GPR_U32(ctx, 31, 0x42DB04u);
    ctx->pc = 0x42DB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DAFCu;
    // 0x42db00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ED7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ED7A0u, 0x42DAFCu, 0x42DB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DB04u;
label_42db04:
    // 0x42db04: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x42DB04u;
    SET_GPR_U32(ctx, 31, 0x42DB0Cu);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x42DB04u, 0x42DB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DB0Cu;
label_42db0c:
    // 0x42db0c: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42DB0Cu;
    {
        const bool branch_taken_0x42db0c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42db0c) {
            ctx->pc = 0x42DB24u;
            goto label_42db24;
        }
    }
    ctx->pc = 0x42DB14u;
    // 0x42db14: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42DB14u;
    SET_GPR_U32(ctx, 31, 0x42DB1Cu);
    ctx->pc = 0x42DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DB14u;
    // 0x42db18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42DB14u, 0x42DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DB1Cu;
label_42db1c:
    // 0x42db1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42DB1Cu;
    {
        const bool branch_taken_0x42db1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DB1Cu;
        // 0x42db20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42db1c) {
            ctx->pc = 0x42DB30u;
            goto label_42db30;
        }
    }
    ctx->pc = 0x42DB24u;
label_42db24:
    // 0x42db24: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42DB24u;
    SET_GPR_U32(ctx, 31, 0x42DB2Cu);
    ctx->pc = 0x42DB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DB24u;
    // 0x42db28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42DB24u, 0x42DB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DB2Cu;
label_42db2c:
    // 0x42db2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42db2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_42db30:
    // 0x42db30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42db30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42db34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42db34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42db38: 0x3e00008  jr          $ra
    ctx->pc = 0x42DB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DB38u;
        // 0x42db3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DB40u;
    // 0x42db40: 0x3e00008  jr          $ra
    ctx->pc = 0x42DB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DB48u;
    // 0x42db48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42db48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42db4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42db4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42db50: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x42DB50u;
    SET_GPR_U32(ctx, 31, 0x42DB58u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x42DB50u, 0x42DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DB58u;
label_42db58:
    // 0x42db58: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42DB58u;
    {
        const bool branch_taken_0x42db58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DB58u;
        // 0x42db5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42db58) {
            ctx->pc = 0x42DB6Cu;
            goto label_42db6c;
        }
    }
    ctx->pc = 0x42DB60u;
    // 0x42db60: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x42DB60u;
    SET_GPR_U32(ctx, 31, 0x42DB68u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x42DB60u, 0x42DB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DB68u;
label_42db68:
    // 0x42db68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42db68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42db6c:
    // 0x42db6c: 0x3e00008  jr          $ra
    ctx->pc = 0x42DB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DB6Cu;
        // 0x42db70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DB74u;
    // 0x42db74: 0x0  nop
    ctx->pc = 0x42db74u;
    // NOP
    // 0x42db78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42db78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42db7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42db7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42db80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42db80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42db84: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42DB84u;
    SET_GPR_U32(ctx, 31, 0x42DB8Cu);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42DB84u, 0x42DB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DB8Cu;
label_42db8c:
    // 0x42db8c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x42db8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x42db90: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x42db90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
    // 0x42db94: 0x438018  mult        $s0, $v0, $v1
    ctx->pc = 0x42db94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x42db98: 0x24e7a258  addiu       $a3, $a3, -0x5DA8
    ctx->pc = 0x42db98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943320));
    // 0x42db9c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42db9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42dba0: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42dba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42dba4: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42dba4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42dba8: 0x2484d408  addiu       $a0, $a0, -0x2BF8
    ctx->pc = 0x42dba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956040));
    // 0x42dbac: 0x24a5d4a8  addiu       $a1, $a1, -0x2B58
    ctx->pc = 0x42dbacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956200));
    // 0x42dbb0: 0x24c6d4e0  addiu       $a2, $a2, -0x2B20
    ctx->pc = 0x42dbb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956256));
    // 0x42dbb4: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x42DBB4u;
    SET_GPR_U32(ctx, 31, 0x42DBBCu);
    ctx->pc = 0x42DBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DBB4u;
    // 0x42dbb8: 0x2078021  addu        $s0, $s0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x42DBB4u, 0x42DBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DBBCu;
label_42dbbc:
    // 0x42dbbc: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42dbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42dbc0: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42dbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42dbc4: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42dbc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42dbc8: 0x2484d500  addiu       $a0, $a0, -0x2B00
    ctx->pc = 0x42dbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956288));
    // 0x42dbcc: 0x24a5d630  addiu       $a1, $a1, -0x29D0
    ctx->pc = 0x42dbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956592));
    // 0x42dbd0: 0xc1060e2  jal         func_418388
    ctx->pc = 0x42DBD0u;
    SET_GPR_U32(ctx, 31, 0x42DBD8u);
    ctx->pc = 0x42DBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DBD0u;
    // 0x42dbd4: 0x24c6d660  addiu       $a2, $a2, -0x29A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x42DBD0u, 0x42DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DBD8u;
label_42dbd8:
    // 0x42dbd8: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42dbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42dbdc: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42dbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42dbe0: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42dbe0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42dbe4: 0x2484d718  addiu       $a0, $a0, -0x28E8
    ctx->pc = 0x42dbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956824));
    // 0x42dbe8: 0x24a5d7f0  addiu       $a1, $a1, -0x2810
    ctx->pc = 0x42dbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957040));
    // 0x42dbec: 0xc1061e0  jal         func_418780
    ctx->pc = 0x42DBECu;
    SET_GPR_U32(ctx, 31, 0x42DBF4u);
    ctx->pc = 0x42DBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DBECu;
    // 0x42dbf0: 0x24c6d7f8  addiu       $a2, $a2, -0x2808 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x42DBECu, 0x42DBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DBF4u;
label_42dbf4:
    // 0x42dbf4: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42dbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42dbf8: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42dbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42dbfc: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42dbfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42dc00: 0x24a5db40  addiu       $a1, $a1, -0x24C0
    ctx->pc = 0x42dc00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957888));
    // 0x42dc04: 0x24c6db48  addiu       $a2, $a2, -0x24B8
    ctx->pc = 0x42dc04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957896));
    // 0x42dc08: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x42DC08u;
    SET_GPR_U32(ctx, 31, 0x42DC10u);
    ctx->pc = 0x42DC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DC08u;
    // 0x42dc0c: 0x2484daa0  addiu       $a0, $a0, -0x2560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x42DC08u, 0x42DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DC10u;
label_42dc10:
    // 0x42dc10: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42dc10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42dc14: 0xc105a60  jal         func_416980
    ctx->pc = 0x42DC14u;
    SET_GPR_U32(ctx, 31, 0x42DC1Cu);
    ctx->pc = 0x42DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DC14u;
    // 0x42dc18: 0x2484cd48  addiu       $a0, $a0, -0x32B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416980u, 0x42DC14u, 0x42DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DC1Cu;
label_42dc1c:
    // 0x42dc1c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x42dc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42dc20: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x42dc20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42dc24: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x42dc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42dc28: 0xc105802  jal         func_416008
    ctx->pc = 0x42DC28u;
    SET_GPR_U32(ctx, 31, 0x42DC30u);
    ctx->pc = 0x42DC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DC28u;
    // 0x42dc2c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x42DC28u, 0x42DC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DC30u;
label_42dc30:
    // 0x42dc30: 0xc105884  jal         func_416210
    ctx->pc = 0x42DC30u;
    SET_GPR_U32(ctx, 31, 0x42DC38u);
    ctx->pc = 0x42DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DC30u;
    // 0x42dc34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x42DC30u, 0x42DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DC38u;
label_42dc38:
    // 0x42dc38: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x42dc38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x42dc3c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42dc3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42dc40: 0xc105898  jal         func_416260
    ctx->pc = 0x42DC40u;
    SET_GPR_U32(ctx, 31, 0x42DC48u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x42DC40u, 0x42DC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DC48u;
label_42dc48:
    // 0x42dc48: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x42dc48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x42dc4c: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x42DC4Cu;
    SET_GPR_U32(ctx, 31, 0x42DC54u);
    ctx->pc = 0x42DC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DC4Cu;
    // 0x42dc50: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x42DC4Cu, 0x42DC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DC54u;
label_42dc54:
    // 0x42dc54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42dc54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42dc58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42dc58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42dc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x42DC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DC5Cu;
        // 0x42dc60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DC64u;
    // 0x42dc64: 0x0  nop
    ctx->pc = 0x42dc64u;
    // NOP
    // 0x42dc68: 0x3e00008  jr          $ra
    ctx->pc = 0x42DC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DC70u;
    // 0x42dc70: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x42dc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x42dc74: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x42dc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x42dc78: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x42dc78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x42dc7c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x42dc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x42dc80: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42dc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42dc84: 0x2442a240  addiu       $v0, $v0, -0x5DC0
    ctx->pc = 0x42dc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943296));
    // 0x42dc88: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x42dc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x42dc8c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x42dc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x42dc90: 0x3e00008  jr          $ra
    ctx->pc = 0x42DC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DC90u;
        // 0x42dc94: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DC98u;
    // 0x42dc98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42dc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42dc9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42dc9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42dca0: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x42DCA0u;
    SET_GPR_U32(ctx, 31, 0x42DCA8u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x42DCA0u, 0x42DCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DCA8u;
label_42dca8:
    // 0x42dca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42dca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42dcac: 0x3e00008  jr          $ra
    ctx->pc = 0x42DCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DCACu;
        // 0x42dcb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DCB4u;
    // 0x42dcb4: 0x0  nop
    ctx->pc = 0x42dcb4u;
    // NOP
    // 0x42dcb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42dcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42dcbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42dcbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42dcc0: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42DCC0u;
    SET_GPR_U32(ctx, 31, 0x42DCC8u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42DCC0u, 0x42DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DCC8u;
label_42dcc8:
    // 0x42dcc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42dcc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42dccc: 0x3e00008  jr          $ra
    ctx->pc = 0x42DCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DCCCu;
        // 0x42dcd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DCD4u;
    // 0x42dcd4: 0x0  nop
    ctx->pc = 0x42dcd4u;
    // NOP
    // 0x42dcd8: 0x3e00008  jr          $ra
    ctx->pc = 0x42DCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DCD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DCE0u;
}
