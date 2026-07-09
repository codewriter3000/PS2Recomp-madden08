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

// Function: FUN_00764940
// Address: 0x764940 - 0x764da0
void FUN_00764940_0x764940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00764940_0x764940");
#endif

    switch (ctx->pc) {
        case 0x764940u: goto label_764940;
        case 0x764944u: goto label_764944;
        case 0x764948u: goto label_764948;
        case 0x76494cu: goto label_76494c;
        case 0x764950u: goto label_764950;
        case 0x764954u: goto label_764954;
        case 0x764958u: goto label_764958;
        case 0x76495cu: goto label_76495c;
        case 0x764960u: goto label_764960;
        case 0x764964u: goto label_764964;
        case 0x764968u: goto label_764968;
        case 0x76496cu: goto label_76496c;
        case 0x764970u: goto label_764970;
        case 0x764974u: goto label_764974;
        case 0x764978u: goto label_764978;
        case 0x76497cu: goto label_76497c;
        case 0x764980u: goto label_764980;
        case 0x764984u: goto label_764984;
        case 0x764988u: goto label_764988;
        case 0x76498cu: goto label_76498c;
        case 0x764990u: goto label_764990;
        case 0x764994u: goto label_764994;
        case 0x764998u: goto label_764998;
        case 0x76499cu: goto label_76499c;
        case 0x7649a0u: goto label_7649a0;
        case 0x7649a4u: goto label_7649a4;
        case 0x7649a8u: goto label_7649a8;
        case 0x7649acu: goto label_7649ac;
        case 0x7649b0u: goto label_7649b0;
        case 0x7649b4u: goto label_7649b4;
        case 0x7649b8u: goto label_7649b8;
        case 0x7649bcu: goto label_7649bc;
        case 0x7649c0u: goto label_7649c0;
        case 0x7649c4u: goto label_7649c4;
        case 0x7649c8u: goto label_7649c8;
        case 0x7649ccu: goto label_7649cc;
        case 0x7649d0u: goto label_7649d0;
        case 0x7649d4u: goto label_7649d4;
        case 0x7649d8u: goto label_7649d8;
        case 0x7649dcu: goto label_7649dc;
        case 0x7649e0u: goto label_7649e0;
        case 0x7649e4u: goto label_7649e4;
        case 0x7649e8u: goto label_7649e8;
        case 0x7649ecu: goto label_7649ec;
        case 0x7649f0u: goto label_7649f0;
        case 0x7649f4u: goto label_7649f4;
        case 0x7649f8u: goto label_7649f8;
        case 0x7649fcu: goto label_7649fc;
        case 0x764a00u: goto label_764a00;
        case 0x764a04u: goto label_764a04;
        case 0x764a08u: goto label_764a08;
        case 0x764a0cu: goto label_764a0c;
        case 0x764a10u: goto label_764a10;
        case 0x764a14u: goto label_764a14;
        case 0x764a18u: goto label_764a18;
        case 0x764a1cu: goto label_764a1c;
        case 0x764a20u: goto label_764a20;
        case 0x764a24u: goto label_764a24;
        case 0x764a28u: goto label_764a28;
        case 0x764a2cu: goto label_764a2c;
        case 0x764a30u: goto label_764a30;
        case 0x764a34u: goto label_764a34;
        case 0x764a38u: goto label_764a38;
        case 0x764a3cu: goto label_764a3c;
        case 0x764a40u: goto label_764a40;
        case 0x764a44u: goto label_764a44;
        case 0x764a48u: goto label_764a48;
        case 0x764a4cu: goto label_764a4c;
        case 0x764a50u: goto label_764a50;
        case 0x764a54u: goto label_764a54;
        case 0x764a58u: goto label_764a58;
        case 0x764a5cu: goto label_764a5c;
        case 0x764a60u: goto label_764a60;
        case 0x764a64u: goto label_764a64;
        case 0x764a68u: goto label_764a68;
        case 0x764a6cu: goto label_764a6c;
        case 0x764a70u: goto label_764a70;
        case 0x764a74u: goto label_764a74;
        case 0x764a78u: goto label_764a78;
        case 0x764a7cu: goto label_764a7c;
        case 0x764a80u: goto label_764a80;
        case 0x764a84u: goto label_764a84;
        case 0x764a88u: goto label_764a88;
        case 0x764a8cu: goto label_764a8c;
        case 0x764a90u: goto label_764a90;
        case 0x764a94u: goto label_764a94;
        case 0x764a98u: goto label_764a98;
        case 0x764a9cu: goto label_764a9c;
        case 0x764aa0u: goto label_764aa0;
        case 0x764aa4u: goto label_764aa4;
        case 0x764aa8u: goto label_764aa8;
        case 0x764aacu: goto label_764aac;
        case 0x764ab0u: goto label_764ab0;
        case 0x764ab4u: goto label_764ab4;
        case 0x764ab8u: goto label_764ab8;
        case 0x764abcu: goto label_764abc;
        case 0x764ac0u: goto label_764ac0;
        case 0x764ac4u: goto label_764ac4;
        case 0x764ac8u: goto label_764ac8;
        case 0x764accu: goto label_764acc;
        case 0x764ad0u: goto label_764ad0;
        case 0x764ad4u: goto label_764ad4;
        case 0x764ad8u: goto label_764ad8;
        case 0x764adcu: goto label_764adc;
        case 0x764ae0u: goto label_764ae0;
        case 0x764ae4u: goto label_764ae4;
        case 0x764ae8u: goto label_764ae8;
        case 0x764aecu: goto label_764aec;
        case 0x764af0u: goto label_764af0;
        case 0x764af4u: goto label_764af4;
        case 0x764af8u: goto label_764af8;
        case 0x764afcu: goto label_764afc;
        case 0x764b00u: goto label_764b00;
        case 0x764b04u: goto label_764b04;
        case 0x764b08u: goto label_764b08;
        case 0x764b0cu: goto label_764b0c;
        case 0x764b10u: goto label_764b10;
        case 0x764b14u: goto label_764b14;
        case 0x764b18u: goto label_764b18;
        case 0x764b1cu: goto label_764b1c;
        case 0x764b20u: goto label_764b20;
        case 0x764b24u: goto label_764b24;
        case 0x764b28u: goto label_764b28;
        case 0x764b2cu: goto label_764b2c;
        case 0x764b30u: goto label_764b30;
        case 0x764b34u: goto label_764b34;
        case 0x764b38u: goto label_764b38;
        case 0x764b3cu: goto label_764b3c;
        case 0x764b40u: goto label_764b40;
        case 0x764b44u: goto label_764b44;
        case 0x764b48u: goto label_764b48;
        case 0x764b4cu: goto label_764b4c;
        case 0x764b50u: goto label_764b50;
        case 0x764b54u: goto label_764b54;
        case 0x764b58u: goto label_764b58;
        case 0x764b5cu: goto label_764b5c;
        case 0x764b60u: goto label_764b60;
        case 0x764b64u: goto label_764b64;
        case 0x764b68u: goto label_764b68;
        case 0x764b6cu: goto label_764b6c;
        case 0x764b70u: goto label_764b70;
        case 0x764b74u: goto label_764b74;
        case 0x764b78u: goto label_764b78;
        case 0x764b7cu: goto label_764b7c;
        case 0x764b80u: goto label_764b80;
        case 0x764b84u: goto label_764b84;
        case 0x764b88u: goto label_764b88;
        case 0x764b8cu: goto label_764b8c;
        case 0x764b90u: goto label_764b90;
        case 0x764b94u: goto label_764b94;
        case 0x764b98u: goto label_764b98;
        case 0x764b9cu: goto label_764b9c;
        case 0x764ba0u: goto label_764ba0;
        case 0x764ba4u: goto label_764ba4;
        case 0x764ba8u: goto label_764ba8;
        case 0x764bacu: goto label_764bac;
        case 0x764bb0u: goto label_764bb0;
        case 0x764bb4u: goto label_764bb4;
        case 0x764bb8u: goto label_764bb8;
        case 0x764bbcu: goto label_764bbc;
        case 0x764bc0u: goto label_764bc0;
        case 0x764bc4u: goto label_764bc4;
        case 0x764bc8u: goto label_764bc8;
        case 0x764bccu: goto label_764bcc;
        case 0x764bd0u: goto label_764bd0;
        case 0x764bd4u: goto label_764bd4;
        case 0x764bd8u: goto label_764bd8;
        case 0x764bdcu: goto label_764bdc;
        case 0x764be0u: goto label_764be0;
        case 0x764be4u: goto label_764be4;
        case 0x764be8u: goto label_764be8;
        case 0x764becu: goto label_764bec;
        case 0x764bf0u: goto label_764bf0;
        case 0x764bf4u: goto label_764bf4;
        case 0x764bf8u: goto label_764bf8;
        case 0x764bfcu: goto label_764bfc;
        case 0x764c00u: goto label_764c00;
        case 0x764c04u: goto label_764c04;
        case 0x764c08u: goto label_764c08;
        case 0x764c0cu: goto label_764c0c;
        case 0x764c10u: goto label_764c10;
        case 0x764c14u: goto label_764c14;
        case 0x764c18u: goto label_764c18;
        case 0x764c1cu: goto label_764c1c;
        case 0x764c20u: goto label_764c20;
        case 0x764c24u: goto label_764c24;
        case 0x764c28u: goto label_764c28;
        case 0x764c2cu: goto label_764c2c;
        case 0x764c30u: goto label_764c30;
        case 0x764c34u: goto label_764c34;
        case 0x764c38u: goto label_764c38;
        case 0x764c3cu: goto label_764c3c;
        case 0x764c40u: goto label_764c40;
        case 0x764c44u: goto label_764c44;
        case 0x764c48u: goto label_764c48;
        case 0x764c4cu: goto label_764c4c;
        case 0x764c50u: goto label_764c50;
        case 0x764c54u: goto label_764c54;
        case 0x764c58u: goto label_764c58;
        case 0x764c5cu: goto label_764c5c;
        case 0x764c60u: goto label_764c60;
        case 0x764c64u: goto label_764c64;
        case 0x764c68u: goto label_764c68;
        case 0x764c6cu: goto label_764c6c;
        case 0x764c70u: goto label_764c70;
        case 0x764c74u: goto label_764c74;
        case 0x764c78u: goto label_764c78;
        case 0x764c7cu: goto label_764c7c;
        case 0x764c80u: goto label_764c80;
        case 0x764c84u: goto label_764c84;
        case 0x764c88u: goto label_764c88;
        case 0x764c8cu: goto label_764c8c;
        case 0x764c90u: goto label_764c90;
        case 0x764c94u: goto label_764c94;
        case 0x764c98u: goto label_764c98;
        case 0x764c9cu: goto label_764c9c;
        case 0x764ca0u: goto label_764ca0;
        case 0x764ca4u: goto label_764ca4;
        case 0x764ca8u: goto label_764ca8;
        case 0x764cacu: goto label_764cac;
        case 0x764cb0u: goto label_764cb0;
        case 0x764cb4u: goto label_764cb4;
        case 0x764cb8u: goto label_764cb8;
        case 0x764cbcu: goto label_764cbc;
        case 0x764cc0u: goto label_764cc0;
        case 0x764cc4u: goto label_764cc4;
        case 0x764cc8u: goto label_764cc8;
        case 0x764cccu: goto label_764ccc;
        case 0x764cd0u: goto label_764cd0;
        case 0x764cd4u: goto label_764cd4;
        case 0x764cd8u: goto label_764cd8;
        case 0x764cdcu: goto label_764cdc;
        case 0x764ce0u: goto label_764ce0;
        case 0x764ce4u: goto label_764ce4;
        case 0x764ce8u: goto label_764ce8;
        case 0x764cecu: goto label_764cec;
        case 0x764cf0u: goto label_764cf0;
        case 0x764cf4u: goto label_764cf4;
        case 0x764cf8u: goto label_764cf8;
        case 0x764cfcu: goto label_764cfc;
        case 0x764d00u: goto label_764d00;
        case 0x764d04u: goto label_764d04;
        case 0x764d08u: goto label_764d08;
        case 0x764d0cu: goto label_764d0c;
        case 0x764d10u: goto label_764d10;
        case 0x764d14u: goto label_764d14;
        case 0x764d18u: goto label_764d18;
        case 0x764d1cu: goto label_764d1c;
        case 0x764d20u: goto label_764d20;
        case 0x764d24u: goto label_764d24;
        case 0x764d28u: goto label_764d28;
        case 0x764d2cu: goto label_764d2c;
        case 0x764d30u: goto label_764d30;
        case 0x764d34u: goto label_764d34;
        case 0x764d38u: goto label_764d38;
        case 0x764d3cu: goto label_764d3c;
        case 0x764d40u: goto label_764d40;
        case 0x764d44u: goto label_764d44;
        case 0x764d48u: goto label_764d48;
        case 0x764d4cu: goto label_764d4c;
        case 0x764d50u: goto label_764d50;
        case 0x764d54u: goto label_764d54;
        case 0x764d58u: goto label_764d58;
        case 0x764d5cu: goto label_764d5c;
        case 0x764d60u: goto label_764d60;
        case 0x764d64u: goto label_764d64;
        case 0x764d68u: goto label_764d68;
        case 0x764d6cu: goto label_764d6c;
        case 0x764d70u: goto label_764d70;
        case 0x764d74u: goto label_764d74;
        case 0x764d78u: goto label_764d78;
        case 0x764d7cu: goto label_764d7c;
        case 0x764d80u: goto label_764d80;
        case 0x764d84u: goto label_764d84;
        case 0x764d88u: goto label_764d88;
        case 0x764d8cu: goto label_764d8c;
        case 0x764d90u: goto label_764d90;
        case 0x764d94u: goto label_764d94;
        case 0x764d98u: goto label_764d98;
        case 0x764d9cu: goto label_764d9c;
        default: break;
    }

    ctx->pc = 0x764940u;

label_764940:
    // 0x764940: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x764940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_764944:
    // 0x764944: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x764944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_764948:
    // 0x764948: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x764948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_76494c:
    // 0x76494c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76494cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_764950:
    // 0x764950: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x764950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_764954:
    // 0x764954: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x764954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_764958:
    // 0x764958: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x764958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_76495c:
    // 0x76495c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x76495cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_764960:
    // 0x764960: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x764960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_764964:
    // 0x764964: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x764964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_764968:
    // 0x764968: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x764968u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_76496c:
    // 0x76496c: 0x2449e0c0  addiu       $t1, $v0, -0x1F40
    ctx->pc = 0x76496cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959296));
label_764970:
    // 0x764970: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x764970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_764974:
    // 0x764974: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x764974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_764978:
    // 0x764978: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x764978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_76497c:
    // 0x76497c: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x76497cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_764980:
    // 0x764980: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x764980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_764984:
    // 0x764984: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x764984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_764988:
    // 0x764988: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x764988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_76498c:
    // 0x76498c: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x76498cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_764990:
    // 0x764990: 0xc1eb53a  jal         func_7AD4E8
label_764994:
    if (ctx->pc == 0x764994u) {
        ctx->pc = 0x764994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764990u;
        // 0x764994: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764998u;
        goto label_764998;
    }
    ctx->pc = 0x764990u;
    SET_GPR_U32(ctx, 31, 0x764998u);
    ctx->pc = 0x764994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764990u;
    // 0x764994: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x764990u, 0x764998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764998u;
label_764998:
    // 0x764998: 0xc1f032c  jal         func_7C0CB0
label_76499c:
    if (ctx->pc == 0x76499Cu) {
        ctx->pc = 0x76499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764998u;
        // 0x76499c: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7649A0u;
        goto label_7649a0;
    }
    ctx->pc = 0x764998u;
    SET_GPR_U32(ctx, 31, 0x7649A0u);
    ctx->pc = 0x76499Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764998u;
    // 0x76499c: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x764998u, 0x7649A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7649A0u;
label_7649a0:
    // 0x7649a0: 0xc1f0332  jal         func_7C0CC8
label_7649a4:
    if (ctx->pc == 0x7649A4u) {
        ctx->pc = 0x7649A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7649A0u;
        // 0x7649a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7649A8u;
        goto label_7649a8;
    }
    ctx->pc = 0x7649A0u;
    SET_GPR_U32(ctx, 31, 0x7649A8u);
    ctx->pc = 0x7649A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7649A0u;
    // 0x7649a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x7649A0u, 0x7649A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7649A8u;
label_7649a8:
    // 0x7649a8: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x7649a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_7649ac:
    // 0x7649ac: 0x31b7c  dsll32      $v1, $v1, 13
    ctx->pc = 0x7649acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
label_7649b0:
    // 0x7649b0: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x7649b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
label_7649b4:
    // 0x7649b4: 0xfc430020  sd          $v1, 0x20($v0)
    ctx->pc = 0x7649b4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 3));
label_7649b8:
    // 0x7649b8: 0x3c051100  lui         $a1, 0x1100
    ctx->pc = 0x7649b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4352 << 16));
label_7649bc:
    // 0x7649bc: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x7649bcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
label_7649c0:
    // 0x7649c0: 0x24530020  addiu       $s3, $v0, 0x20
    ctx->pc = 0x7649c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_7649c4:
    // 0x7649c4: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x7649c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
label_7649c8:
    // 0x7649c8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7649c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_7649cc:
    // 0x7649cc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x7649ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_7649d0:
    // 0x7649d0: 0x3c0d0005  lui         $t5, 0x5
    ctx->pc = 0x7649d0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)5 << 16));
label_7649d4:
    // 0x7649d4: 0x35ad1001  ori         $t5, $t5, 0x1001
    ctx->pc = 0x7649d4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)4097);
label_7649d8:
    // 0x7649d8: 0xfe630008  sd          $v1, 0x8($s3)
    ctx->pc = 0x7649d8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 3));
label_7649dc:
    // 0x7649dc: 0x240e0047  addiu       $t6, $zero, 0x47
    ctx->pc = 0x7649dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_7649e0:
    // 0x7649e0: 0x240a0020  addiu       $t2, $zero, 0x20
    ctx->pc = 0x7649e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_7649e4:
    // 0x7649e4: 0x240b0014  addiu       $t3, $zero, 0x14
    ctx->pc = 0x7649e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7649e8:
    // 0x7649e8: 0x240c0008  addiu       $t4, $zero, 0x8
    ctx->pc = 0x7649e8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7649ec:
    // 0x7649ec: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x7649ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_7649f0:
    // 0x7649f0: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x7649f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_7649f4:
    // 0x7649f4: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x7649f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_7649f8:
    // 0x7649f8: 0x24070044  addiu       $a3, $zero, 0x44
    ctx->pc = 0x7649f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_7649fc:
    // 0x7649fc: 0x24090042  addiu       $t1, $zero, 0x42
    ctx->pc = 0x7649fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_764a00:
    // 0x764a00: 0xfc440038  sd          $a0, 0x38($v0)
    ctx->pc = 0x764a00u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 4));
label_764a04:
    // 0x764a04: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x764a04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
label_764a08:
    // 0x764a08: 0xfc470050  sd          $a3, 0x50($v0)
    ctx->pc = 0x764a08u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 80), GPR_U64(ctx, 7));
label_764a0c:
    // 0x764a0c: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x764a0cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
label_764a10:
    // 0x764a10: 0xfc490058  sd          $t1, 0x58($v0)
    ctx->pc = 0x764a10u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 88), GPR_U64(ctx, 9));
label_764a14:
    // 0x764a14: 0x24c6b890  addiu       $a2, $a2, -0x4770
    ctx->pc = 0x764a14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949008));
label_764a18:
    // 0x764a18: 0xfc430040  sd          $v1, 0x40($v0)
    ctx->pc = 0x764a18u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 3));
label_764a1c:
    // 0x764a1c: 0x2508b8e0  addiu       $t0, $t0, -0x4720
    ctx->pc = 0x764a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294949088));
label_764a20:
    // 0x764a20: 0xfc450048  sd          $a1, 0x48($v0)
    ctx->pc = 0x764a20u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 5));
label_764a24:
    // 0x764a24: 0x245100b0  addiu       $s1, $v0, 0xB0
    ctx->pc = 0x764a24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
label_764a28:
    // 0x764a28: 0xfc4a0060  sd          $t2, 0x60($v0)
    ctx->pc = 0x764a28u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 96), GPR_U64(ctx, 10));
label_764a2c:
    // 0x764a2c: 0x2333823  subu        $a3, $s1, $s3
    ctx->pc = 0x764a2cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_764a30:
    // 0x764a30: 0xfc4b0068  sd          $t3, 0x68($v0)
    ctx->pc = 0x764a30u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 104), GPR_U64(ctx, 11));
label_764a34:
    // 0x764a34: 0x73903  sra         $a3, $a3, 4
    ctx->pc = 0x764a34u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 4));
label_764a38:
    // 0x764a38: 0xfc4c0088  sd          $t4, 0x88($v0)
    ctx->pc = 0x764a38u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 136), GPR_U64(ctx, 12));
label_764a3c:
    // 0x764a3c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x764a3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_764a40:
    // 0x764a40: 0xfc4d0090  sd          $t5, 0x90($v0)
    ctx->pc = 0x764a40u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 144), GPR_U64(ctx, 13));
label_764a44:
    // 0x764a44: 0x34e78000  ori         $a3, $a3, 0x8000
    ctx->pc = 0x764a44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)32768);
label_764a48:
    // 0x764a48: 0xfc4e0098  sd          $t6, 0x98($v0)
    ctx->pc = 0x764a48u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 152), GPR_U64(ctx, 14));
label_764a4c:
    // 0x764a4c: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x764a4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_764a50:
    // 0x764a50: 0xfc400030  sd          $zero, 0x30($v0)
    ctx->pc = 0x764a50u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 0));
label_764a54:
    // 0x764a54: 0x24520010  addiu       $s2, $v0, 0x10
    ctx->pc = 0x764a54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_764a58:
    // 0x764a58: 0xfc4d0070  sd          $t5, 0x70($v0)
    ctx->pc = 0x764a58u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 112), GPR_U64(ctx, 13));
label_764a5c:
    // 0x764a5c: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x764a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_764a60:
    // 0x764a60: 0xfc4e0078  sd          $t6, 0x78($v0)
    ctx->pc = 0x764a60u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 120), GPR_U64(ctx, 14));
label_764a64:
    // 0x764a64: 0xfc400080  sd          $zero, 0x80($v0)
    ctx->pc = 0x764a64u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 128), GPR_U64(ctx, 0));
label_764a68:
    // 0x764a68: 0x9203002c  lbu         $v1, 0x2C($s0)
    ctx->pc = 0x764a68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
label_764a6c:
    // 0x764a6c: 0x8205002d  lb          $a1, 0x2D($s0)
    ctx->pc = 0x764a6cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
label_764a70:
    // 0x764a70: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x764a70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_764a74:
    // 0x764a74: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x764a74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_764a78:
    // 0x764a78: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x764a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_764a7c:
    // 0x764a7c: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x764a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_764a80:
    // 0x764a80: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x764a80u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_764a84:
    // 0x764a84: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x764a84u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
label_764a88:
    // 0x764a88: 0xa4470020  sh          $a3, 0x20($v0)
    ctx->pc = 0x764a88u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 7));
label_764a8c:
    // 0x764a8c: 0xc83025  or          $a2, $a2, $t0
    ctx->pc = 0x764a8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
label_764a90:
    // 0x764a90: 0xfc4900a8  sd          $t1, 0xA8($v0)
    ctx->pc = 0x764a90u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 168), GPR_U64(ctx, 9));
label_764a94:
    // 0x764a94: 0xc1f07f4  jal         func_7C1FD0
label_764a98:
    if (ctx->pc == 0x764A98u) {
        ctx->pc = 0x764A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764A94u;
        // 0x764a98: 0xfc4600a0  sd          $a2, 0xA0($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 160), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764A9Cu;
        goto label_764a9c;
    }
    ctx->pc = 0x764A94u;
    SET_GPR_U32(ctx, 31, 0x764A9Cu);
    ctx->pc = 0x764A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764A94u;
    // 0x764a98: 0xfc4600a0  sd          $a2, 0xA0($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 160), GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD0u, 0x764A94u, 0x764A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764A9Cu;
label_764a9c:
    // 0x764a9c: 0xc1f07f6  jal         func_7C1FD8
label_764aa0:
    if (ctx->pc == 0x764AA0u) {
        ctx->pc = 0x764AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764A9Cu;
        // 0x764aa0: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764AA4u;
        goto label_764aa4;
    }
    ctx->pc = 0x764A9Cu;
    SET_GPR_U32(ctx, 31, 0x764AA4u);
    ctx->pc = 0x764AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764A9Cu;
    // 0x764aa0: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x764A9Cu, 0x764AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764AA4u;
label_764aa4:
    // 0x764aa4: 0xdbb30000  lqc2        $vf19, 0x0($sp)
    ctx->pc = 0x764aa4u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_764aa8:
    // 0x764aa8: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x764aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_764aac:
    // 0x764aac: 0xd8540000  lqc2        $vf20, 0x0($v0)
    ctx->pc = 0x764aacu;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764ab0:
    // 0x764ab0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x764ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_764ab4:
    // 0x764ab4: 0xc1f06a8  jal         func_7C1AA0
label_764ab8:
    if (ctx->pc == 0x764AB8u) {
        ctx->pc = 0x764AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764AB4u;
        // 0x764ab8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764ABCu;
        goto label_764abc;
    }
    ctx->pc = 0x764AB4u;
    SET_GPR_U32(ctx, 31, 0x764ABCu);
    ctx->pc = 0x764AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764AB4u;
    // 0x764ab8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x764AB4u, 0x764ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764ABCu;
label_764abc:
    // 0x764abc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x764abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_764ac0:
    // 0x764ac0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x764ac0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_764ac4:
    // 0x764ac4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x764ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_764ac8:
    // 0x764ac8: 0xc1f0674  jal         func_7C19D0
label_764acc:
    if (ctx->pc == 0x764ACCu) {
        ctx->pc = 0x764ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764AC8u;
        // 0x764acc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764AD0u;
        goto label_764ad0;
    }
    ctx->pc = 0x764AC8u;
    SET_GPR_U32(ctx, 31, 0x764AD0u);
    ctx->pc = 0x764ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764AC8u;
    // 0x764acc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x764AC8u, 0x764AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764AD0u;
label_764ad0:
    // 0x764ad0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x764ad0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_764ad4:
    // 0x764ad4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x764ad4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_764ad8:
    // 0x764ad8: 0xc1f07e6  jal         func_7C1F98
label_764adc:
    if (ctx->pc == 0x764ADCu) {
        ctx->pc = 0x764ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764AD8u;
        // 0x764adc: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x764AE0u;
        goto label_764ae0;
    }
    ctx->pc = 0x764AD8u;
    SET_GPR_U32(ctx, 31, 0x764AE0u);
    ctx->pc = 0x764ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764AD8u;
    // 0x764adc: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1F98u, 0x764AD8u, 0x764AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764AE0u;
label_764ae0:
    // 0x764ae0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x764ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_764ae4:
    // 0x764ae4: 0xc1f0636  jal         func_7C18D8
label_764ae8:
    if (ctx->pc == 0x764AE8u) {
        ctx->pc = 0x764AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764AE4u;
        // 0x764ae8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764AECu;
        goto label_764aec;
    }
    ctx->pc = 0x764AE4u;
    SET_GPR_U32(ctx, 31, 0x764AECu);
    ctx->pc = 0x764AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764AE4u;
    // 0x764ae8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x764AE4u, 0x764AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764AECu;
label_764aec:
    // 0x764aec: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x764aecu;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_764af0:
    // 0x764af0: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x764af0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_764af4:
    // 0x764af4: 0x3402c00b  ori         $v0, $zero, 0xC00B
    ctx->pc = 0x764af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49163);
label_764af8:
    // 0x764af8: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x764af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_764afc:
    // 0x764afc: 0x24040512  addiu       $a0, $zero, 0x512
    ctx->pc = 0x764afcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_764b00:
    // 0x764b00: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x764b00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_764b04:
    // 0x764b04: 0xfe620000  sd          $v0, 0x0($s3)
    ctx->pc = 0x764b04u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 2));
label_764b08:
    // 0x764b08: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x764b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764b0c:
    // 0x764b0c: 0xfe640008  sd          $a0, 0x8($s3)
    ctx->pc = 0x764b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 4));
label_764b10:
    // 0x764b10: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x764b10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_764b14:
    // 0x764b14: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764b14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764b18:
    // 0x764b18: 0xe4740004  swc1        $f20, 0x4($v1)
    ctx->pc = 0x764b18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_764b1c:
    // 0x764b1c: 0xd87b0000  lqc2        $vf27, 0x0($v1)
    ctx->pc = 0x764b1cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_764b20:
    // 0x764b20: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x764b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_764b24:
    // 0x764b24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x764b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_764b28:
    // 0x764b28: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764b2c:
    // 0x764b2c: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x764b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_764b30:
    // 0x764b30: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764b30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764b34:
    // 0x764b34: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x764b34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764b38:
    // 0x764b38: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x764b38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_764b3c:
    // 0x764b3c: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x764b3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_764b40:
    // 0x764b40: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x764b40u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764b44:
    // 0x764b44: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x764b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_764b48:
    // 0x764b48: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764b4c:
    // 0x764b4c: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x764b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_764b50:
    // 0x764b50: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x764b50u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_764b54:
    // 0x764b54: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x764b54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_764b58:
    // 0x764b58: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x764b58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_764b5c:
    // 0x764b5c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x764b5cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_764b60:
    // 0x764b60: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x764b60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_764b64:
    // 0x764b64: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x764b64u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_764b68:
    // 0x764b68: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x764b68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_764b6c:
    // 0x764b6c: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x764b6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764b70:
    // 0x764b70: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x764b70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764b74:
    // 0x764b74: 0xe4430008  swc1        $f3, 0x8($v0)
    ctx->pc = 0x764b74u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_764b78:
    // 0x764b78: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x764b78u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764b7c:
    // 0x764b7c: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x764b7cu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_764b80:
    // 0x764b80: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x764b80u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_764b84:
    // 0x764b84: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x764b84u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_764b88:
    // 0x764b88: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x764b88u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_764b8c:
    // 0x764b8c: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x764b8cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_764b90:
    // 0x764b90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x764b90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_764b94:
    // 0x764b94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x764b94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_764b98:
    // 0x764b98: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764b9c:
    // 0x764b9c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764b9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764ba0:
    // 0x764ba0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x764ba0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764ba4:
    // 0x764ba4: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x764ba4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764ba8:
    // 0x764ba8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x764ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_764bac:
    // 0x764bac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x764bacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_764bb0:
    // 0x764bb0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764bb4:
    // 0x764bb4: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x764bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_764bb8:
    // 0x764bb8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764bb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764bbc:
    // 0x764bbc: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x764bbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764bc0:
    // 0x764bc0: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x764bc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_764bc4:
    // 0x764bc4: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x764bc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_764bc8:
    // 0x764bc8: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x764bc8u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764bcc:
    // 0x764bcc: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x764bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_764bd0:
    // 0x764bd0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764bd4:
    // 0x764bd4: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x764bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_764bd8:
    // 0x764bd8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x764bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_764bdc:
    // 0x764bdc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x764bdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_764be0:
    // 0x764be0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x764be0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_764be4:
    // 0x764be4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x764be4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_764be8:
    // 0x764be8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x764be8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_764bec:
    // 0x764bec: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x764becu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_764bf0:
    // 0x764bf0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764bf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764bf4:
    // 0x764bf4: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x764bf4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764bf8:
    // 0x764bf8: 0xe4430008  swc1        $f3, 0x8($v0)
    ctx->pc = 0x764bf8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_764bfc:
    // 0x764bfc: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x764bfcu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764c00:
    // 0x764c00: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x764c00u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_764c04:
    // 0x764c04: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x764c04u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_764c08:
    // 0x764c08: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x764c08u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_764c0c:
    // 0x764c0c: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x764c0cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_764c10:
    // 0x764c10: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x764c10u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_764c14:
    // 0x764c14: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x764c14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_764c18:
    // 0x764c18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x764c18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_764c1c:
    // 0x764c1c: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764c20:
    // 0x764c20: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x764c20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_764c24:
    // 0x764c24: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x764c24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764c28:
    // 0x764c28: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x764c28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764c2c:
    // 0x764c2c: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x764c2cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764c30:
    // 0x764c30: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x764c30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_764c34:
    // 0x764c34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x764c34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_764c38:
    // 0x764c38: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764c3c:
    // 0x764c3c: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x764c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_764c40:
    // 0x764c40: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764c40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764c44:
    // 0x764c44: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x764c44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764c48:
    // 0x764c48: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x764c48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_764c4c:
    // 0x764c4c: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x764c4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_764c50:
    // 0x764c50: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x764c50u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764c54:
    // 0x764c54: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x764c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_764c58:
    // 0x764c58: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764c5c:
    // 0x764c5c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x764c5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_764c60:
    // 0x764c60: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x764c60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_764c64:
    // 0x764c64: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x764c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_764c68:
    // 0x764c68: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x764c68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_764c6c:
    // 0x764c6c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x764c6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_764c70:
    // 0x764c70: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x764c70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_764c74:
    // 0x764c74: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764c74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764c78:
    // 0x764c78: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x764c78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764c7c:
    // 0x764c7c: 0xe4420008  swc1        $f2, 0x8($v0)
    ctx->pc = 0x764c7cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_764c80:
    // 0x764c80: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x764c80u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764c84:
    // 0x764c84: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x764c84u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_764c88:
    // 0x764c88: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x764c88u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_764c8c:
    // 0x764c8c: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x764c8cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_764c90:
    // 0x764c90: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x764c90u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_764c94:
    // 0x764c94: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x764c94u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_764c98:
    // 0x764c98: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x764c98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_764c9c:
    // 0x764c9c: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764ca0:
    // 0x764ca0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764ca0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764ca4:
    // 0x764ca4: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x764ca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764ca8:
    // 0x764ca8: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x764ca8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764cac:
    // 0x764cac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x764cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_764cb0:
    // 0x764cb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x764cb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_764cb4:
    // 0x764cb4: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764cb8:
    // 0x764cb8: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x764cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_764cbc:
    // 0x764cbc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x764cbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764cc0:
    // 0x764cc0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x764cc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764cc4:
    // 0x764cc4: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x764cc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_764cc8:
    // 0x764cc8: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x764cc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_764ccc:
    // 0x764ccc: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x764cccu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764cd0:
    // 0x764cd0: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x764cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_764cd4:
    // 0x764cd4: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x764cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_764cd8:
    // 0x764cd8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x764cd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_764cdc:
    // 0x764cdc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x764cdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_764ce0:
    // 0x764ce0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x764ce0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_764ce4:
    // 0x764ce4: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x764ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_764ce8:
    // 0x764ce8: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x764ce8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_764cec:
    // 0x764cec: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x764cecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_764cf0:
    // 0x764cf0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x764cf0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_764cf4:
    // 0x764cf4: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x764cf4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_764cf8:
    // 0x764cf8: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x764cf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_764cfc:
    // 0x764cfc: 0xe4430008  swc1        $f3, 0x8($v0)
    ctx->pc = 0x764cfcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_764d00:
    // 0x764d00: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x764d00u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_764d04:
    // 0x764d04: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x764d04u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_764d08:
    // 0x764d08: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x764d08u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_764d0c:
    // 0x764d0c: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x764d0cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_764d10:
    // 0x764d10: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x764d10u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_764d14:
    // 0x764d14: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x764d14u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_764d18:
    // 0x764d18: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x764d18u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_764d1c:
    // 0x764d1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x764d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_764d20:
    // 0x764d20: 0x8c42f3c8  lw          $v0, -0xC38($v0)
    ctx->pc = 0x764d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964168)));
label_764d24:
    // 0x764d24: 0x40f809  jalr        $v0
label_764d28:
    if (ctx->pc == 0x764D28u) {
        ctx->pc = 0x764D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764D24u;
        // 0x764d28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764D2Cu;
        goto label_764d2c;
    }
    ctx->pc = 0x764D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x764D2Cu);
        ctx->pc = 0x764D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764D24u;
        // 0x764d28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x764D24u, 0x764D2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x764D2Cu;
label_764d2c:
    // 0x764d2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x764d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_764d30:
    // 0x764d30: 0x48421000  cfc2.ni     $v0, $vi2
    ctx->pc = 0x764d30u;
    SET_GPR_U32(ctx, 2, ctx->vu0_vpu_stat);
label_764d34:
    // 0x764d34: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x764d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_764d38:
    // 0x764d38: 0xc1f06ce  jal         func_7C1B38
label_764d3c:
    if (ctx->pc == 0x764D3Cu) {
        ctx->pc = 0x764D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764D38u;
        // 0x764d3c: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764D40u;
        goto label_764d40;
    }
    ctx->pc = 0x764D38u;
    SET_GPR_U32(ctx, 31, 0x764D40u);
    ctx->pc = 0x764D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764D38u;
    // 0x764d3c: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x764D38u, 0x764D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764D40u;
label_764d40:
    // 0x764d40: 0xc1f07f6  jal         func_7C1FD8
label_764d44:
    if (ctx->pc == 0x764D44u) {
        ctx->pc = 0x764D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764D40u;
        // 0x764d44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764D48u;
        goto label_764d48;
    }
    ctx->pc = 0x764D40u;
    SET_GPR_U32(ctx, 31, 0x764D48u);
    ctx->pc = 0x764D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764D40u;
    // 0x764d44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x764D40u, 0x764D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764D48u;
label_764d48:
    // 0x764d48: 0x2121023  subu        $v0, $s0, $s2
    ctx->pc = 0x764d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_764d4c:
    // 0x764d4c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x764d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_764d50:
    // 0x764d50: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x764d50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_764d54:
    // 0x764d54: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x764d54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
label_764d58:
    // 0x764d58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x764d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_764d5c:
    // 0x764d5c: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x764d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_764d60:
    // 0x764d60: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x764d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_764d64:
    // 0x764d64: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x764d64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_764d68:
    // 0x764d68: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x764d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_764d6c:
    // 0x764d6c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x764d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_764d70:
    // 0x764d70: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x764d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_764d74:
    // 0x764d74: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x764d74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_764d78:
    // 0x764d78: 0xfe430000  sd          $v1, 0x0($s2)
    ctx->pc = 0x764d78u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 3));
label_764d7c:
    // 0x764d7c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x764d7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_764d80:
    // 0x764d80: 0xac30f3b0  sw          $s0, -0xC50($at)
    ctx->pc = 0x764d80u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294964144), GPR_U32(ctx, 16));
label_764d84:
    // 0x764d84: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x764d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_764d88:
    // 0x764d88: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x764d88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_764d8c:
    // 0x764d8c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x764d8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_764d90:
    // 0x764d90: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x764d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_764d94:
    // 0x764d94: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x764d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_764d98:
    // 0x764d98: 0x3e00008  jr          $ra
label_764d9c:
    if (ctx->pc == 0x764D9Cu) {
        ctx->pc = 0x764D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764D98u;
        // 0x764d9c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x764DA0u;
        goto label_fallthrough_0x764d98;
    }
    ctx->pc = 0x764D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x764D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764D98u;
        // 0x764d9c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x764D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x764d98:
    ctx->pc = 0x764DA0u;
}
